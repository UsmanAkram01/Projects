package main;

import entity.Player1;
import entity.Player2;
import java.awt.Color;
import java.awt.Dimension;
import java.awt.Font;
import java.awt.Graphics;
import java.awt.Graphics2D;
import java.awt.image.BufferedImage;
import java.io.IOException;
import javax.imageio.ImageIO;
import javax.swing.JPanel;

public class GamePanel extends JPanel implements Runnable {

    //Screen Settings
    public final int originalTileSize = 16;
    public final int scale = 3;
    public final int tileSize = originalTileSize * scale; // This is equal to 48px
    public final int maxScreenCol = 21;
    public final int maxScreenRow = 16;
    public final int screenWidth = tileSize * maxScreenCol; // Approx 1024px
    public final int screenHeight = tileSize * maxScreenRow; // 768px
    private boolean gameOver = false;
    private String winner = "";

    public int groundLevelY = screenHeight / 3; // Where the ground is

    //FPS
    int FPS = 60;

    KeyHandler keyH = new KeyHandler();
    Thread gameThread;//Requires Runnable
    public CollisionChecker cChecker = new CollisionChecker(this);
    Player1 player1;
    Player2 player2;
    BattleManager battleManager;
    BufferedImage background;

    public GamePanel() {//Constructor of this Class
        this.setPreferredSize(new Dimension(screenWidth, screenHeight));
        this.setBackground(Color.BLACK);
        this.setDoubleBuffered(true); //Better Rendering Performance
        this.addKeyListener(keyH);
        this.setFocusable(true);

        player1 = new Player1(this, keyH);
        player2 = new Player2(this, keyH);
        battleManager = new BattleManager(player1, player2);

        try {
            background = ImageIO.read(getClass().getResource("/res/Misc/Background.png"));

        } catch (IOException e) {
            e.printStackTrace();
        }

    }

    public void startGameThread() {

        gameThread = new Thread(this);//Passing the GP class to this 
        gameThread.start();
    }

    @Override
    public void run() {//Required to use Runnable

        double drawInterval = 1000000000 / FPS;
        double delta = 0;
        long lastTime = System.nanoTime();
        long currentTime;
        while (gameThread != null && !gameOver) {

            currentTime = System.nanoTime();

            delta += (currentTime - lastTime) / drawInterval;
            lastTime = currentTime;

            if (delta > 1) {
                //1. Update: Updates info like char position
                update();

                //2. Draw: Draw screen with the updated info
                repaint();//Calling the paint component method
                delta--;
            }

        }
    }

    public void update() {

        player1.update();
        player2.update();
        battleManager.update();

        if (player1.getHealth() <= 0) {
            gameOver = true;
            winner = "Player 2 Wins!";
        } else if (player2.getHealth() <= 0) {
            gameOver = true;
            winner = "Player 1 Wins!";
        }

    }

    public void paintComponent(Graphics g) {//Inbuilt method

        super.paintComponent(g);//This first calls the original JPanel, filling the screen then draws the Custom Settings    
        Graphics2D g2 = (Graphics2D) g;//Changes to Graphics 2D

        if (background != null) {
            g.drawImage(background, 0, 0, screenWidth, screenHeight, null);
        }

        player1.draw(g2);
        player2.draw(g2);

        if (gameOver) {
            g.setColor(Color.BLACK);
            g.setFont(new Font("Arial", Font.BOLD, 40));
            g.drawString(winner, getWidth() / 2 - 150, getHeight() / 2);
        }

        g2.dispose();
    }

}
