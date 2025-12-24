package main;

import entity.Player1;
import entity.Player2;

import java.awt.Rectangle;

public class BattleManager {

    Player1 p1;
    Player2 p2;

    public BattleManager(Player1 p1, Player2 p2) {
        this.p1 = p1;
        this.p2 = p2;
    }

    public void update() {
        checkAttack(p1, p2);
        checkAttack(p2, p1);
    }

    private void checkAttack(Player1 attacker, Player2 defender) {
        if (attacker.isAttacking() && !attacker.hasHit()) {
            Rectangle attackBox = new Rectangle(
                    attacker.getX() + attacker.getWidth() - 20,
                    attacker.getY() + 50,
                    40,
                    attacker.getHeight() - 100
            );

            Rectangle defenderBox = new Rectangle(
                    defender.getX(),
                    defender.getY(),
                    defender.getWidth(),
                    defender.getHeight()
            );

            if (attackBox.intersects(defenderBox)) {
                System.out.println("Player 1 hits Player 2!");
                defender.setHealth(defender.getHealth() - 10);
                attacker.setHasHit(true);
            }
        }
    }

    private void checkAttack(Player2 attacker, Player1 defender) {
        if (attacker.isAttacking() && !attacker.hasHit()) {
            Rectangle attackBox = new Rectangle(
                    attacker.getX() - 20,
                    attacker.getY() + 50,
                    40,
                    attacker.getHeight() - 100
            );

            Rectangle defenderBox = new Rectangle(
                    defender.getX(),
                    defender.getY(),
                    defender.getWidth(),
                    defender.getHeight()
            );

            if (attackBox.intersects(defenderBox)) {
                System.out.println("Player 2 hits Player 1!");
                defender.setHealth(defender.getHealth() - 10);
                attacker.setHasHit(true);
            }
        }
    }
}
