// sub_800CA184
int __fastcall sub_800CA184(int a1)
{
  int v2; // $a1
  int v3; // $a2
  int v4; // $a0
  unsigned __int8 *v5; // $s1
  int v6; // $v1
  int v7; // $v0
  int result; // $v0
  __int16 v9; // $v1
  __int16 v10; // $v0
  int v11; // $a0
  __int16 v12; // $v1
  char v13; // $v0

  v2 = *(unsigned __int8 *)(a1 + 4);
  v3 = *(__int16 *)(a1 + 12);
  v4 = *(_DWORD *)(a1 + 128);
  v5 = (unsigned __int8 *)&dword_800CC0D0[24 * v2] + 6 * (v3 >> 1);
  if ( v2 != 0 && v3 == 18 && *(_BYTE *)(v4 + 514) != 0 )
    *(_WORD *)(a1 + 12) = 4;
  v6 = v5[1];
  *(_WORD *)(a1 + 240) = v6;
  if ( v6 == 255 )
  {
    v7 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v7 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v9 = *(_WORD *)(v4 + 106) - *((_WORD *)v5 + 1);
    else
      v9 = *(_WORD *)(v4 + 106) + *((_WORD *)v5 + 1);
    *(_WORD *)(a1 + 106) = v9;
    v10 = *(_WORD *)(v4 + 110);
    v11 = *(unsigned __int8 *)(a1 + 4);
    *(_WORD *)(a1 + 110) = v10 + *((_WORD *)v5 + 2);
    if ( v11 != 0 )
    {
      v12 = *v5 - (sub_80025BF8() & 0xF);
      *(_WORD *)(a1 + 238) = v12;
      if ( v12 == 0 )
        *(_WORD *)(a1 + 238) = 1;
      *(_WORD *)(a1 + 180) = (sub_80025BF8() & 0x1F) - 16;
      *(_WORD *)(a1 + 182) = (sub_80025BF8() & 0x10) - 8;
      v13 = (sub_80025BF8() & 0x1F) - 112;
      *(_BYTE *)(a1 + 232) = v13;
      *(_BYTE *)(a1 + 228) = v13;
      *(_BYTE *)(a1 + 224) = v13;
    }
    else
    {
      *(_WORD *)(a1 + 238) = *v5;
    }
    result = *(unsigned __int16 *)(a1 + 12) + 1;
    *(_WORD *)(a1 + 12) = result;
  }
  return result;
}

