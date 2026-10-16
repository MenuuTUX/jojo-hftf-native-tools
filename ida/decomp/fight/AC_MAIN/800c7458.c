// sub_800C7458
BOOL __fastcall sub_800C7458(int a1, char a2, __int16 a3)
{
  unsigned __int16 v6; // $s0
  int v7; // $s1
  int v8; // $v0
  int v9; // $v1
  char v10; // $v0
  BOOL result; // $v0
  unsigned int v12; // $s1
  unsigned __int16 v13; // $s0
  int v14; // $s4
  int v15; // $v0
  int v16; // $v1
  char v17; // $v0

  if ( (unsigned __int16)word_80089FF0 < 0x71u )
  {
    v12 = 12;
    if ( (a2 & 2) == 0 )
      v12 = 8;
    v13 = 0;
    v14 = a3;
    do
    {
      v15 = sub_80025548(6u, 14, 0);
      v16 = v15;
      if ( v15 != 0 )
      {
        *(_BYTE *)(v15 + 4) = v13;
        v17 = *(_BYTE *)(a1 + 11);
        *(_BYTE *)(v16 + 24) = a2;
        *(_WORD *)(v16 + 14) = a3;
        *(_BYTE *)(v16 + 11) = v17;
        if ( v14 != 0 )
          *(_BYTE *)(v16 + 10) = 1;
      }
      result = ++v13 < v12;
    }
    while ( v13 < v12 );
  }
  else
  {
    v6 = 0;
    v7 = a3;
    do
    {
      v8 = sub_80025548(6u, 2, 6);
      v9 = v8;
      if ( v8 != 0 )
      {
        *(_BYTE *)(v8 + 4) = v6;
        v10 = *(_BYTE *)(a1 + 11);
        *(_BYTE *)(v9 + 24) = a2;
        *(_WORD *)(v9 + 14) = a3;
        *(_BYTE *)(v9 + 11) = v10;
        if ( v7 != 0 )
          *(_BYTE *)(v9 + 10) = 1;
      }
      result = ++v6 < 8u;
    }
    while ( v6 < 8u );
  }
  return result;
}

