import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);
		int T = sc.nextInt();
		
		
		while(T-->0){
		    int k = sc.nextInt();
		    
		    boolean validsec = true;
		    
		    for(int i=0; i<k; i++){
		        String s = sc.next();
		        
		        boolean lower = true;
		        boolean upper = true;
		        
		        
		        for(int j=0; j<s.length(); j++){
		            char ch = s.charAt(j);
		            
		            if(ch >= 'a' && ch <= 'm'){
		                upper = false;
		            }
		            
		            else if(ch >= 'N' && ch <= 'Z'){
		                lower = false;
		            }
		            else{
		                lower = false;
		                upper = false;
		            }
		        }
		        
		        if(!lower && !upper){
		            validsec = false;
		        }
		    }
		    
		    System.out.println(validsec ? "YES" : "NO");
		}

	}
}
