.386
.model flat, stdcall
.stack 4096
ExitProcess PROTO, dwExitCode:DWORD

include Irvine32.inc

.data
    ; Game strings
    gameTitle db 'Tic Tac Toe Game!', 0
    init00 db "Player 1: X, Player 2: O", 0
    init01 db "Enter # to quit", 0
    
    boardRef db 'Board positions:', 13, 10, '0,1,2', 13, 10, '3,4,5', 13, 10, '6,7,8', 0
    
    promptPos db 'Enter position (0-8): ', 0
    promptSym db 'Enter symbol (X/O): ', 0
    
    errorPos db 'Invalid position! Use 0-8.', 0   
    errorOccupied db 'Position already taken!', 0
    
    winnerMsg db 'Winner: ', 0
    drawMsg db 'Game drawn!', 0
    
    ; Game board (9 positions)
    board db 9 dup('_')
    
    ; Variables
    position db ?
    currentPlayer db 'X'  ; Start with player X

.code

main proc
    ; Display instructions
    mov edx, offset gameTitle
    call WriteString
    call Crlf
    
    mov edx, offset init00
    call WriteString
    call Crlf
    
    mov edx, offset init01
    call WriteString
    call Crlf
    
    mov edx, offset boardRef
    call WriteString
    call Crlf
    call Crlf

game_loop:
    ; Display current player
    mov edx, offset promptSym
    call WriteString
    
    mov al, currentPlayer
    call WriteChar
    call Crlf
    
    ; Get position
get_position:
    mov edx, offset promptPos
    call WriteString
    
    call ReadChar
    mov position, al
    call WriteChar  ; Echo the character
    call Crlf
    
    ; Check if quit
    cmp position, '#'
    je exit_game
    
    ; Validate position (0-8)
    cmp position, '0'
    jb bad_position
    cmp position, '8'
    ja bad_position
    jmp check_occupied
    
bad_position:
    mov edx, offset errorPos
    call WriteString
    call Crlf
    jmp get_position

check_occupied:
    ; Check if position is available
    mov esi, offset board
    mov al, position
    sub al, '0'  ; Convert to number
    movzx eax, al
    add esi, eax
    
    mov al, [esi]
    cmp al, '_'
    je position_available
    
    ; Position occupied
    mov edx, offset errorOccupied
    call WriteString
    call Crlf
    jmp get_position

position_available:
    ; Place the current player's symbol
    mov al, currentPlayer
    mov [esi], al
    
    call Crlf
    call displayBoard
    call Crlf
    
    ; Check for winner
    call checkWinner
    cmp al, 1
    je game_won
    
    ; Check for draw
    call checkDraw
    cmp al, 1
    je game_drawn
    
    ; Switch players for next turn
    cmp currentPlayer, 'X'
    jne set_to_x
    mov currentPlayer, 'O'
    jmp continue_game
    
set_to_x:
    mov currentPlayer, 'X'
    
continue_game:
    jmp game_loop

game_won:
    mov edx, offset winnerMsg
    call WriteString
    
    mov al, currentPlayer  ; Winner is the one who just played
    call WriteChar
    call Crlf
    jmp exit_game

game_drawn:
    mov edx, offset drawMsg
    call WriteString
    call Crlf

exit_game:
    call WaitMsg
    INVOKE ExitProcess, 0
main endp

; Display the game board
displayBoard proc
    mov ecx, 3
    mov esi, offset board
    
display_rows:
    push ecx
    mov ecx, 3
    
display_cols:
    mov al, [esi]
    call WriteChar
    
    ; Print comma if not last in row
    cmp ecx, 1
    je no_comma
    mov al, ','
    call WriteChar
    
no_comma:
    inc esi
    loop display_cols
    
    call Crlf
    pop ecx
    loop display_rows
    ret
displayBoard endp

; Check for winner - returns 1 in AL if winner found
checkWinner proc
    ; Check rows
    mov esi, offset board
    
    ; Row 1
    mov al, [esi]
    cmp al, '_'
    je check_row2
    cmp al, [esi+1]
    jne check_row2
    cmp al, [esi+2]
    jne check_row2
    mov al, 1
    ret

check_row2:
    ; Row 2
    mov esi, offset board
    add esi, 3
    mov al, [esi]
    cmp al, '_'
    je check_row3
    cmp al, [esi+1]
    jne check_row3
    cmp al, [esi+2]
    jne check_row3
    mov al, 1
    ret

check_row3:
    ; Row 3
    mov esi, offset board
    add esi, 6
    mov al, [esi]
    cmp al, '_'
    je check_col1
    cmp al, [esi+1]
    jne check_col1
    cmp al, [esi+2]
    jne check_col1
    mov al, 1
    ret

check_col1:
    ; Column 1
    mov esi, offset board
    mov al, [esi]
    cmp al, '_'
    je check_col2
    cmp al, [esi+3]
    jne check_col2
    cmp al, [esi+6]
    jne check_col2
    mov al, 1
    ret

check_col2:
    ; Column 2
    mov esi, offset board
    mov al, [esi+1]
    cmp al, '_'
    je check_col3
    cmp al, [esi+4]
    jne check_col3
    cmp al, [esi+7]
    jne check_col3
    mov al, 1
    ret

check_col3:
    ; Column 3
    mov esi, offset board
    mov al, [esi+2]
    cmp al, '_'
    je check_diag1
    cmp al, [esi+5]
    jne check_diag1
    cmp al, [esi+8]
    jne check_diag1
    mov al, 1
    ret

check_diag1:
    ; Diagonal 1
    mov esi, offset board
    mov al, [esi]
    cmp al, '_'
    je check_diag2
    cmp al, [esi+4]
    jne check_diag2
    cmp al, [esi+8]
    jne check_diag2
    mov al, 1
    ret

check_diag2:
    ; Diagonal 2
    mov esi, offset board
    mov al, [esi+2]
    cmp al, '_'
    je no_win
    cmp al, [esi+4]
    jne no_win
    cmp al, [esi+6]
    jne no_win
    mov al, 1
    ret

no_win:
    mov al, 0
    ret
checkWinner endp

; Check for draw - returns 1 in AL if all positions filled
checkDraw proc
    mov ecx, 9
    mov esi, offset board
    
check_empty:
    mov al, [esi]
    cmp al, '_'
    je not_draw
    inc esi
    loop check_empty
    
    mov al, 1  ; Draw
    ret
    
not_draw:
    mov al, 0  ; Not draw
    ret
checkDraw endp

end main