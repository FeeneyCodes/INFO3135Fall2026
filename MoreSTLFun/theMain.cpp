// 
#include <vector>
#include <list>
#include <map>
#include <string>
#include <iostream>
#include <algorithm>
#include "cSong.h"

bool isSongA_LT_B(cSong A, cSong B)
{
	if (A.name < B.name)
	{
		return true;
	}
	return false;
}

bool pfSongNameAscending(cSong A, cSong B)
{
	if (A.name < B.name)
	{
		return true;
	}
	return false;
}

bool pfSongArtistDescending(cSong A, cSong B)
{
	if (B.artist < A.artist)
	{
		return true;
	}
	return false;
}

void IfItsTAyTaySetYear(cSong &A)
{
	if (A.artist == "Tay-Tay")
	{
		A.releaseDateYear = 1985;
	}
	else
	{
		A.releaseDateDay = 2026;
	}
	return;
}


bool IsItLizzo(const cSong& theSong) {
	if (theSong.artist == "Lizzo")
	{
		return true;
	}
	return false;
}

int main()
{
	std::vector<cSong> vecSongs;

	cSong a;	a.artist = "Tay-Tay"; a.name = "Shake it off";
	cSong b;	b.artist = "Lizzo"; b.name = "About damn time";
	cSong d;	d.artist = "Lizzo"; d.name = "Juice";
	cSong c;	c.artist = "Dua Lipa"; c.name = "IDGAF";
	cSong e;	e.artist = "Lizzo"; e.name = "Good as Hell";

	vecSongs.push_back(a);
	vecSongs.push_back(b);
	vecSongs.push_back(c);
	vecSongs.push_back(d);
	vecSongs.push_back(e);

	//if ( pfSongNameAscending(a, b) )

	std::sort(vecSongs.begin(), vecSongs.end(), pfSongNameAscending);
	std::sort(vecSongs.begin(), vecSongs.end(), pfSongArtistDescending);

	// This is functon class (like predicate function)
	// called a "functor"
	class cSongArtistNameAscending
	{
	public:
		// Binary predicate, then:
		//	- return bool
		//  - Takes 2 of the class you are comparing
		//  - MUST have name "operator()"
		// Less than HAS to be this name
		bool operator()(cSong A, cSong B)
		{
			if (B.artist < A.artist)
			{
				return true;
			}
			return false;
		}
	};

	cSongArtistNameAscending myFunctor; 
	std::sort(vecSongs.begin(), vecSongs.end(), myFunctor);

	//for ( std::vector<cSong>::iterator 

	class cFindLizzo {
	public:
		bool operator()(cSong &theSong) {
			if (theSong.artist == "Lizzo")
			{
				return true;
			}
			return false;
		}
	};

	// find() requires "operator==()" to work

	std::vector<cSong>::iterator it1 =
		std::find_if(vecSongs.begin(), vecSongs.end(), cFindLizzo());

	if (it1 == vecSongs.end())
	{
		// Didn't find it.. HOw sad
	}

	// Scooth this past the one it found
	it1++;

	std::vector<cSong>::iterator it2 =
		std::find_if(it1, vecSongs.end(), IsItLizzo);

	// Creating an instance when I call it. 
	// (it's dissapear right after the call)
	std::sort(vecSongs.begin(), vecSongs.end(), cSongArtistNameAscending() );




	std::sort(vecSongs.begin(), vecSongs.end(), 
		[](cSong A, cSong B)
		{
			if (A.name < B.name)
			{
				return true;
			}
			return false;
		}
	);


	//std::vector<std::string> vecNum;
	//vecNum.push_back("330");	// and so
	//// ...
	//std::sort(vecNum.begin(), vecNum.end());

	std::for_each(vecSongs.begin(), vecSongs.end(), IfItsTAyTaySetYear);


	class cCountLizzoSongs
	{
	public:
		int numSongs = 0;
		// The 
		void operator()(cSong theSong)
		{
			if (theSong.artist == "Lizzo")
			{
				numSongs++;
				std::cout << "Found a song!" << theSong.name << std::endl;
			}
		}
	};

	cCountLizzoSongs counter;
	std::for_each(vecSongs.begin(), vecSongs.end(), counter);



	for (int index = 0; index < vecSongs.size(); index++)
	{
		std::cout << vecSongs[index].name << std::endl;
	}
	for ( std::vector<cSong>::iterator itS = vecSongs.begin();
		  itS != vecSongs.end(); itS++ )
	{
		std::cout << itS->name << std::endl;
	}	
	
	//std::vector<cSong> vecSongs;
	for (cSong s : vecSongs)
	{
		std::cout << s.name << std::endl;
		s.name = "Hey there";
	}
	
	std::list<cSong> myList;
	myList.insert(myList.begin(), a);
	myList.insert(myList.begin(), b);
	myList.insert(myList.begin(), c);

//	myList.sort(

	for (std::list<cSong>::iterator itS = myList.begin();
		itS != myList.end(); itS++)
	{
		std::cout << itS->name << std::endl;
	}


	std::map<int, cSong> mapSongs;
	mapSongs[163828] = a;
	mapSongs[171782] = b;
	mapSongs[432828] = c;

	for (std::map<int, cSong>::iterator itS = mapSongs.begin();
		itS != mapSongs.end(); itS++)
	{
		std::cout << itS->second.name << std::endl;
	}


	//std::sort(mapSongs.begin(), mapSongs.end(), pfSongNameAscending);

	std::map<cSong, std::string> mapSongs3;

	std::map<std::string, cSong> mapSongs2;
	mapSongs2["Taylor Swift"] = a;
	mapSongs2["It's Lizzo"] = b;
	mapSongs2["Dua"] = c;

	for (std::map<std::string, cSong>::iterator itS = mapSongs2.begin();
		itS != mapSongs2.end(); itS++)
	{
		std::cout << itS->second.name << std::endl;
	}


	return 0;
}