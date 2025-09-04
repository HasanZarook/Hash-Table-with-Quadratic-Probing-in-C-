#include <iostream>
#include <string>
#include <fstream>
#include <cmath>

using namespace std;

class HT
{
private:
    int length;   // will increase with increase in inserted element
    int HTableSize;
    string *key_arr; // Will hold Names in an array of size 10
    int *collision_count; // Will store the number of collisions for each entry
    int *Probing_count; // Will store the number of probing for each entry
    int totalProbes;           // will count total number of probes for all inserted elements
    int numFailures;           // will update if unable to find any empty slot
    
    
    void updateProbes(int probes)
    {
        // Add the number of probes, for one insert operation to the tally.
        totalProbes = probes;
        length += 1;
    }



    int hFQuad1(string key)
    {
        int AsC=0;
        for (int j = 0; j < key.length(); ++j)
        {
            int co=int(key[j]);
            AsC+=co;
        }
        return AsC;

    }
    int hFQuad(string key, int i)
    {
        // complete
        return 0;
    }

public:
    HT(int Size) // bcz the words in wordlist are 85760 something
    {

        key_arr = new string[Size];
        collision_count = new int[Size];
        Probing_count = new int[Size];
        HTableSize = Size;
        for (int i = 0; i < Size; i++)
        {
            key_arr[i] = "";
            collision_count[i] = 0;
            Probing_count[i] = 0;
        }
    }
    void printStats()
    {
        cout << "Average probes/insert = " <<
             probeRate() << " = " <<
             totalProbes << "/" << length;
        cout <<", size = "<< length;
        cout <<", failures = " << numFailures << endl;
    }


    float probeRate()
    {
        if ( length == 0 ) return 0;
        return (float)totalProbes / (float)length;
    }



    int getSize() {
        return HTableSize;
    }
    int getInserts(){
        return length;
    }
    int getFailures(){
        return numFailures;
    }
    int getProbes()
    {
        return totalProbes;
    }




    int search(string dat)
    {
        // using quadratic probing for item searching returns -1 if not found and number of probes incase of found successfully.
        //open StstusL file to get data
        int hk=hFQuad1(dat);
        int i=0;
        int m=getSize();
        int X1= hk % m;
        if (key_arr[X1]==dat)
        {
            return Probing_count[X1];
        }
        else
        {
            int p_i;
            while(i<m && key_arr[X1]!="")
            {
                p_i=i*i;
                X1= (hk + (p_i)) % m;
                if (key_arr[X1] == dat)
                {
                    return Probing_count[X1];
                }
                ++i;
            }
            return -1;

        }
    }

    int qAdd(string ke)
    {
        int coll=0;
        int hk=hFQuad1(ke);
        int i=0;
        int m=getSize();
        int X1= hk % m;
        if(key_arr[X1]=="") // if finds place in HT
        {
            key_arr[X1]=ke;
            updateProbes(0);
            return coll;

        }
        else if(key_arr[X1]!="")
        {
            int p_i;
            while (i<m)
            {
                p_i=i*i;
                X1= (hk + (p_i)) % m;
                if (key_arr[X1]=="")
                {
                    key_arr[X1]=ke;
                    collision_count[X1]=coll;
                    Probing_count[X1]=p_i;
                    break;
                }
                ++coll;
                ++i;
            }
            updateProbes(p_i);
            return coll;
        }

        else
        {
            // so if it gets here, it didn't find an EMPTY slot
            numFailures += 1;
            cout << "Warning: qinsert(" << ke << ") found no EMPTY slot, so no insert was done." << endl;
            return -1;
        }

    }




};


int main()
{
	

    // declare hashtable
    HT htQ(86000);   //adjust size acording to load factor
    // read data from file

    ofstream fout;
    ifstream fin;

    fin.open("C:\\Users\\User\\Desktop\\semester 4\\Data structures and Algorithms\\dsa lab task\\engmix.txt");  // can change of file
    fout.open("C:\\Users\\User\\Desktop\\semester 4\\Data structures and Algorithms\\dsa lab task\\statusL.txt",ios::trunc);

    // Execute a loop If file successfully opened
    if(fin){
        while (!fin.eof()) {
            /// read wordlist
            // insert each word in hashtable
            // report the number of collisions for each word by writting it in another file (so you need two files one in reading mode i.e wordlist and other in write mode i.e status file, telling the collision per word containing <word, probe count> pairs)


            string word;
            fin>>word;
            int col=htQ.qAdd(word);
            fout<<word<<" "<<col<<" "<<htQ.getProbes()<<endl;
        }
        fin.close();
        fout.close();

    }
    // report total stats of the process
// checking search
    string word;
    cout<<"Enter the word to find";
    cin>>word;
    cout<<htQ.search(word)<<endl;


    // ask the user to find any particular word and report number of collisions to find that number. Is it the same as number of probes occurred at the time of insertion (you can check from the status file)

}
