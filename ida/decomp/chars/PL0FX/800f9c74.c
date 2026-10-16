// sub_800F9C74
int __fastcall sub_800F9C74(int a1)
{
  int v2; // $s1
  char v3; // $v0
  int v4; // $v0
  int result; // $v0
  int v6; // $v0
  bool v7; // dc
  char v8; // $v1
  int v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = 6;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_12;
  v3 = 6;
  if ( byte_80066CAD[1] != 0 )
    goto LABEL_12;
  v3 = 6;
  if ( BYTE1(dword_80066CA8) != 0 )
    goto LABEL_12;
  if ( *(_BYTE *)(v2 + 506) == 8 )
  {
    v3 = 6;
    if ( *(_BYTE *)(v2 + 518) == 1 )
      goto LABEL_12;
  }
  v4 = *(unsigned __int8 *)(a1 + 325) - 1;
  if ( *(_BYTE *)(a1 + 325) == 0 || (*(_BYTE *)(a1 + 325) = v4, (result = v4 << 24) == 0) )
  {
    if ( byte_80066CA2 == 0 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
    }
    if ( *(_BYTE *)(a1 + 313) != 0 )
    {
      v3 = 5;
      if ( *(_BYTE *)(a1 + 313) != 3 )
      {
LABEL_12:
        *(_BYTE *)(a1 + 8) = v3;
        *(_WORD *)(a1 + 12) = 35;
        return 35;
      }
      *(_BYTE *)(a1 + 8) = 6;
      *(_DWORD *)(a1 + 124) = -24576;
      v6 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 116) = 0;
      *(_WORD *)(a1 + 12) = 35;
      *(_DWORD *)(a1 + 112) = v6 / -2;
    }
    else
    {
      v7 = sub_800FA2C0(a1) == 0;
      result = 30;
      if ( v7 )
        return result;
      v8 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 238) = 30;
      *(_WORD *)(a1 + 240) = 30;
      *(_BYTE *)(a1 + 139) = -1;
      v9 = -*(_DWORD *)(a1 + 112);
      *(_BYTE *)(a1 + 8) = v8 + 1;
      *(_DWORD *)(a1 + 112) = v9 / 2;
      LOBYTE(v9) = *(_BYTE *)(v2 + 50);
      *(_WORD *)(a1 + 14) = 20;
      *(_BYTE *)(a1 + 50) = v9 + 8;
    }
    return sub_800268BC(a1, off_800FE450);
  }
  return result;
}

