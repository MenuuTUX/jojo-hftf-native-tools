// sub_800E54F8
int __fastcall sub_800E54F8(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int v4; // $v0
  int v5; // $v1
  bool v6; // dc
  BOOL v7; // $v0
  unsigned __int8 v8; // kr00_1
  int v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int16 *)(a1 + 106) - HIWORD(dword_80066CE8);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
    || byte_80066CAD[1] != 0
    || BYTE1(dword_80066CA8) != 0
    || (v4 = v3 << 16, *(_BYTE *)(v2 + 506) == 8) && (v4 = v3 << 16, *(_BYTE *)(v2 + 518) == 1) )
  {
    *(_BYTE *)(a1 + 8) = 3;
    JUMPOUT(0x800E56B0);
  }
  v5 = v4 >> 16;
  v6 = v4 >> 16 >= 0;
  v7 = v4 >> 16 < 385;
  if ( !v6 )
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8);
    v7 = v5 < 385;
  }
  if ( !v7 )
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 384;
  if ( byte_80066CA2 == 0 )
  {
    sub_80026A04(a1);
    v8 = *(_BYTE *)(a1 + 9);
    *(_BYTE *)(a1 + 9) = v8 + 1;
    if ( v8 % 0x14u == 0 )
      sub_80024104(v2, 291);
    v9 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v9;
    if ( v9 << 16 == 0 )
    {
      if ( *(_BYTE *)(a1 + 3) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        *(_WORD *)(a1 + 12) = 35;
        sub_800268BC(a1, off_800E8D44);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 2;
      }
LABEL_21:
      JUMPOUT(0x800E56B8);
    }
  }
  if ( *(_BYTE *)(a1 + 313) == 0 )
    goto LABEL_21;
  *(_BYTE *)(a1 + 8) = 3;
  return sub_800E56A8();
}

