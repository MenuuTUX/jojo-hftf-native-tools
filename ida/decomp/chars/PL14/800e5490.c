// sub_800E5490
int __fastcall sub_800E5490(int a1)
{
  int v2; // $s1
  int v3; // $s0
  int v4; // $v0
  int v5; // $a0
  char v6; // $v0
  __int16 v7; // $v0
  char v8; // $v0
  int v9; // $a0
  __int16 v10; // $v0
  char v11; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  if ( *(_BYTE *)(a1 + 6) != 2 )
  {
    v4 = sub_800E64C4();
    v5 = a1;
    if ( v4 == 0 && (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
    {
      if ( byte_80066CA2 != 0 )
        goto LABEL_24;
      if ( *(_BYTE *)(a1 + 7) == 0 )
      {
        sub_80026A04(a1);
        if ( *(char *)(a1 + 77) == -1 )
        {
          v6 = *(_BYTE *)(a1 + 7);
          *(_WORD *)(a1 + 12) = 16;
          *(_BYTE *)(a1 + 7) = v6 + 1;
        }
        goto LABEL_24;
      }
      v7 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      if ( v7 != -1 )
      {
        if ( v7 == 8 )
        {
          *(_BYTE *)(a1 + 176) = -125;
          *(_BYTE *)(a1 + 184) = 0x80;
        }
        goto LABEL_24;
      }
      v5 = a1;
    }
    ++*(_BYTE *)(v5 + 5);
    sub_80025A50(v5, 2u);
    goto LABEL_24;
  }
  v8 = *(_BYTE *)(a1 + 8);
  v9 = *(_DWORD *)(v2 + 380);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = v8 + 1;
    sub_80024104(v9, 108);
    *(_BYTE *)(v2 + 543) = 1;
    *(_WORD *)(a1 + 12) = 90;
    *(_BYTE *)(v3 + 346) = 1;
    sub_800268BC(a1, (int)off_800E8DF0[0]);
    goto LABEL_24;
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 543) == 2 )
    *(_WORD *)(a1 + 12) = 8;
  v10 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v10;
  if ( v10 != -1
    && (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100
    && (*(_BYTE *)(v2 + 506) != 8 || *(_BYTE *)(v2 + 518) != 6) )
  {
LABEL_24:
    JUMPOUT(0x800E56B4);
  }
  if ( *(_BYTE *)(v3 + 5) != 2 )
  {
    *(_BYTE *)(v3 + 516) = 1;
    v11 = *(_BYTE *)(a1 + 11);
    *(_BYTE *)(v3 + 7) = 22;
    *(_BYTE *)(v3 + 6) = 1;
    *(_BYTE *)(v3 + 8) = 0;
    *(_BYTE *)(v3 + 329) = 2;
    *(_BYTE *)(v3 + 330) = 5;
    *(_WORD *)(v3 + 345) = 1;
    *(_BYTE *)(v3 + 325) = 0;
    *(_BYTE *)(v3 + 331) = 0;
    *(_BYTE *)(v3 + 355) = 0;
    *(_BYTE *)(v3 + 262) = v11;
  }
  return sub_800E56A8();
}

