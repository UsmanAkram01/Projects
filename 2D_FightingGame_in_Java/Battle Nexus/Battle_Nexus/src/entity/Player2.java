package entity;

import java.awt.Graphics2D;
import java.awt.image.BufferedImage;
import java.io.IOException;
import javax.imageio.ImageIO;
import main.GamePanel;
import main.KeyHandler;

public class Player2 extends Entity {

    GamePanel gp;
    KeyHandler keyH;

    public Player2(GamePanel gp, KeyHandler keyH) {
        this.gp = gp;
        this.keyH = keyH;
        setDefaultValues();
        getPlayerImage();
    }

    @Override
    public void setDefaultValues() {
        setX(800);
        setY(gp.screenHeight / 3);
        setSpeed(4);
        setDirection("down");
        setWidth(160);
        setHeight(320);
    }

    @Override
    public void getPlayerImage() {
        try {
            P2_Standing = ImageIO.read(getClass().getResourceAsStream("/res/player/P2_Standing.png"));
            P2_Walking = ImageIO.read(getClass().getResourceAsStream("/res/player/P2_Walking.png"));
            P2_Attacking = ImageIO.read(getClass().getResourceAsStream("/res/player/P2_Attacking.png"));
        } catch (IOException e) {
            e.printStackTrace();
        }
    }

    @Override
    public void update() {
        // Start attack on single tap
        if (keyH.lPressed && !isAttacking()) {
            setAttacking(true);
            setAttackCounter(15); // attack duration
            setHasHit(false);
            keyH.lPressed = false; // prevent repeat on hold
        }

        if (isAttacking()) {
            setAttackCounter(getAttackCounter() - 1);
            setDirection("attacking");

            if (getAttackCounter() <= 0) {
                setAttacking(false);
                setDirection("down");
                setSpriteNum(1);
            }
            return; // Don't allow movement while attacking
        }

        boolean moved = false;

        if (keyH.leftPressed) {
            setX(getX() - getSpeed());
            setDirection("left");
            moved = true;
        } else if (keyH.rightPressed) {
            setX(getX() + getSpeed());
            setDirection("right");
            moved = true;
        }

        if (keyH.downPressed) {
            setDirection("down");
            moved = true;
        }

        if (moved) {
            setSpriteCounter(getSpriteCounter() + 1);
            if (getSpriteCounter() > 12) {
                if (getSpriteNum() == 1) {
                    setSpriteNum(2);
                } else {
                    setSpriteNum(1);
                }
                setSpriteCounter(0);
            }
        } else {
            setSpriteNum(1);
        }
    }

    @Override
    public void draw(Graphics2D g2) {
        BufferedImage image = null;

        switch (getDirection()) {
            case "right":
            case "left":
                if (getSpriteNum() == 1) {
                    image = P2_Standing;
                } else {
                    image = P2_Walking;
                }
                break;
            case "up":
            case "down":
                image = P2_Standing;
                break;
            case "attacking":
                image = P2_Attacking;
                break;
        }

        g2.drawImage(image, getX(), getY(), getWidth(), getHeight(), null);
        // Draw health bar above player
        int barWidth = 160;
        int barHeight = 15;
        int healthBarX = getX();
        int healthBarY = getY() - 20;

        float healthRatio = (float) health / maxHealth;
        int filledBarWidth = (int) (barWidth * healthRatio);

// Red background
        g2.setColor(java.awt.Color.RED);
        g2.fillRect(healthBarX, healthBarY, barWidth, barHeight);

// Green foreground (current health)
        g2.setColor(java.awt.Color.GREEN);
        g2.fillRect(healthBarX, healthBarY, filledBarWidth, barHeight);

// black border
        g2.setColor(java.awt.Color.BLACK);
        g2.drawRect(healthBarX, healthBarY, barWidth, barHeight);

    }
}
