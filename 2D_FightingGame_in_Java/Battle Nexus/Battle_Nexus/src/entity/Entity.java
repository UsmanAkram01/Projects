package entity;

import java.awt.Rectangle;
import java.awt.image.BufferedImage;

public abstract class Entity {

    private int x, y, width, height, speed;
    private String direction;

    protected BufferedImage P1_Standing, P1_Walking, P1_Attacking,
            P2_Standing, P2_Walking, P2_Attacking;

    private int spriteCounter = 0;
    private int spriteNum = 1;

    private boolean isAttacking = false;
    private int attackCounter = 0;

    protected Rectangle solidArea1, solidArea2;

    // Abstract methods
    public abstract void setDefaultValues();

    public abstract void getPlayerImage();

    public abstract void update();

    public abstract void draw(java.awt.Graphics2D g2);

    // Getters and Setters
    public int getX() {
        return x;
    }

    public void setX(int x) {
        this.x = x;
    }

    public int getY() {
        return y;
    }

    public void setY(int y) {
        this.y = y;
    }

    public int getWidth() {
        return width;
    }

    public void setWidth(int width) {
        this.width = width;
    }

    public int getHeight() {
        return height;
    }

    public void setHeight(int height) {
        this.height = height;
    }

    public int getSpeed() {
        return speed;
    }

    public void setSpeed(int speed) {
        this.speed = speed;
    }

    public String getDirection() {
        return direction;
    }

    public void setDirection(String direction) {
        this.direction = direction;
    }

    public int getSpriteCounter() {
        return spriteCounter;
    }

    public void setSpriteCounter(int spriteCounter) {
        this.spriteCounter = spriteCounter;
    }

    public int getSpriteNum() {
        return spriteNum;
    }

    public void setSpriteNum(int spriteNum) {
        this.spriteNum = spriteNum;
    }

    public boolean isAttacking() {
        return isAttacking;
    }

    public void setAttacking(boolean attacking) {
        isAttacking = attacking;
    }

    public int getAttackCounter() {
        return attackCounter;
    }

    public void setAttackCounter(int attackCounter) {
        this.attackCounter = attackCounter;
    }
    private boolean hasHit = false;

    public boolean hasHit() {
        return hasHit;
    }

    public void setHasHit(boolean hasHit) {
        this.hasHit = hasHit;
    }

    protected int maxHealth = 100;
    protected int health = 100;

    public int getHealth() {
        return health;
    }

    public void setHealth(int health) {
        this.health = Math.max(0, health);
    }

    public int getMaxHealth() {
        return maxHealth;
    }

}
