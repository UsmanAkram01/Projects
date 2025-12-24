package main;
import javax.swing.JFrame;

public class Main {
    public static void main(String [] args){
    JFrame window = new JFrame("Battle Nexus");
    window.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
    window.setResizable(false);
    
    
    GamePanel gamePanel = new GamePanel();
    window.add(gamePanel);
    
    window.pack();//Windows rezises to fit acc to the Prefered size in GamePanel
    
    window.setLocationRelativeTo(null);
    window.setVisible(true);
    
    gamePanel.startGameThread();
    
    }
}
