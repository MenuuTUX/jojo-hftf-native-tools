// sub_8003532C
int __fastcall sub_8003532C(int a1, int a2)
{
  __int16 v3; // $a0
  __int16 v5; // $v0
  int v6; // $v1
  bool v7; // dc
  int v8; // $v1
  int v9; // $v1
  int v10; // $v1
  BOOL v11; // $v0
  int v12; // $a0
  char v13; // $v1
  char v14; // $v0
  char v15; // $v0
  char v17; // $v0

  v3 = *(_WORD *)(a1 + 34);
  if ( (v3 & 0xA050) != 0 )
    *(_BYTE *)(a2 + 16) = 28;
  if ( (v3 & 0xF) == 0 )
  {
    v5 = *(_WORD *)(a2 + 4) - 1;
    *(_WORD *)(a2 + 4) = v5;
    if ( v5 != 0 )
    {
      if ( v3 < 0 )
      {
        --*(_BYTE *)(a2 + *(char *)(a2 + 15) + 11);
        v6 = *(char *)(a2 + 15);
        v7 = v6 == 3;
        v8 = a2 + v6;
        if ( v7 )
        {
          if ( *(char *)(a2 + 14) < 41 )
            *(_BYTE *)(a2 + 14) = 42;
        }
        else if ( *(char *)(v8 + 11) < 0 )
        {
          *(_BYTE *)(v8 + 11) = 42;
        }
        goto LABEL_29;
      }
      if ( (v3 & 0x2000) != 0 )
      {
        ++*(_BYTE *)(a2 + *(char *)(a2 + 15) + 11);
        v9 = *(char *)(a2 + 15);
        v7 = v9 == 3;
        v10 = a2 + v9;
        if ( v7 )
        {
          if ( *(char *)(a2 + 14) >= 43 )
            *(_BYTE *)(a2 + 14) = 41;
          goto LABEL_29;
        }
        v11 = *(char *)(v10 + 11) < 43;
        goto LABEL_24;
      }
      if ( (v3 & 0x40) == 0 )
      {
        if ( (v3 & 0x10) != 0 && *(_BYTE *)(a2 + 15) != 0 )
          --*(_BYTE *)(a2 + 15);
        goto LABEL_29;
      }
      v12 = *(char *)(a2 + *(char *)(a2 + 15) + 11);
      v13 = *(_BYTE *)(a2 + 15);
      if ( v12 != 42 )
      {
        v14 = v13 + 1;
        if ( v12 == 41 )
        {
          v15 = v13 - 1;
          if ( *(_BYTE *)(a2 + 15) != 0 )
          {
            *(_BYTE *)(a2 + 15) = v15;
            *(_BYTE *)(a2 + v15 + 11) = 41;
          }
          goto LABEL_29;
        }
        *(_BYTE *)(a2 + 15) = v14;
        v10 = a2 + v14;
        if ( v14 == 3 )
        {
          *(_BYTE *)(a2 + 14) = 42;
LABEL_29:
          sub_800359E8(a2);
          return sub_8003583C(a2);
        }
        v11 = *(char *)(v10 + 11) < 41;
LABEL_24:
        if ( !v11 )
          *(_BYTE *)(v10 + 11) = 0;
        goto LABEL_29;
      }
    }
  }
  do
  {
    *(_BYTE *)(a2 + *(char *)(a2 + 15) + 11) = 42;
    v17 = *(_BYTE *)(a2 + 15) + 1;
    *(_BYTE *)(a2 + 15) = v17;
  }
  while ( v17 != 4 );
  sub_80035770(a2);
  sub_800359B4(a2);
  sub_80035614(a2);
  sub_8003565C(a2);
  sub_800359E8(a2);
  ++*(_BYTE *)(a1 + 31);
  *(_WORD *)(a2 + 4) = 120;
  return 120;
}

