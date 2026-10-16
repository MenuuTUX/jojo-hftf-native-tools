// sub_800250F8
int __fastcall sub_800250F8(char a1)
{
  int *v1; // $a0
  int v2; // $v1
  _WORD *v3; // $a2
  int *v4; // $a1

  if ( a1 == 3 )
    v1 = dword_8006CE30;
  else
    v1 = dword_80078244;
  v2 = 0;
  v3 = v1 + 4;
  v4 = v1;
  do
  {
    *(_WORD *)v4 = v2;
    *v3++ = v2++;
    v4 = (int *)((char *)v4 + 2);
  }
  while ( v2 < 8 );
  *((_BYTE *)v1 + 33) = 2;
  *((_BYTE *)v1 + 39) = 3;
  *((_BYTE *)v1 + 40) = 100;
  *((_BYTE *)v1 + 32) = 1;
  *((_BYTE *)v1 + 34) = 1;
  *(_WORD *)((char *)v1 + 35) = 1;
  *(_WORD *)((char *)v1 + 37) = 1;
  *((_BYTE *)v1 + 41) = 127;
  *((_WORD *)v1 + 26) = 0;
  *((_WORD *)v1 + 25) = 0;
  *((_WORD *)v1 + 24) = 0;
  *((_WORD *)v1 + 23) = 0;
  *((_BYTE *)v1 + 42) = 0;
  return 127;
}

