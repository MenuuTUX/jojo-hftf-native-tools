// sub_8002D220
int *__fastcall sub_8002D220(char a1, char a2)
{
  int *v2; // $s0
  int v3; // $v1

  v2 = dword_80066298;
  v3 = 4;
  while ( 1 )
  {
    --v3;
    if ( *(_BYTE *)v2 == 0 )
      break;
    v2 += 64;
    if ( v3 == 0 )
      return nullptr;
  }
  *((_BYTE *)v2 + 2) = a1;
  *((_BYTE *)v2 + 3) = a2;
  *(_WORD *)v2 = 1;
  *((_BYTE *)v2 + 5) = 0;
  *((_BYTE *)v2 + 6) = 0;
  *((_BYTE *)v2 + 29) = 0;
  *((_WORD *)v2 + 15) = 0;
  *((_BYTE *)v2 + 237) = 0;
  *((_BYTE *)v2 + 238) = 1;
  sub_800258F0((int)v2, 0);
  return v2;
}

