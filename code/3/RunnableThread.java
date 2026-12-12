class NewThread implements Runnable {
    Thread t;
    NewThread(){
        t=new Thread(this,"Runnable Thread");
        t.start();
    }
    @Override 
    public void  run(){
        for(int n=10;n>0;n--){
            System.out.println("child Thread : "+ n);
            try{
                Thread.sleep(500);
            }catch(InterruptedException e){
                System.out.println("child Thread Interrupted");
            }
        }
        System.out.println("Exiting child Thread");

    }
    
}

public class RunnableThread {

    public static void main(String[] args) {

        new NewThread();

    }
}
