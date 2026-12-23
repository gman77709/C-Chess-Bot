/*
    while(*pMoves == ' '){
        pMoves ++;
    }

    if(*pMoves == '\0'){
        break;
    }

    int from = (pMoves[1] - '1') * 8 + pMoves[0] - 'a'; // this is the sq formula. it uses ascii values to find the rank and file. eg. 'e' - 'a' = rank 4
    int to = (pMoves[3] - '1') * 8 + pMoves[2] - 'a';

    pMoves += 4;
        
    if(*pMoves != '\0' && *pMoves != ' '){
        pMoves++;
    }
*/  

// while loop to parse moves ^^