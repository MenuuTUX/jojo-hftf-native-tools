// sub_800E9244
int __fastcall sub_800E9244(int a1)
{
  _BYTE *v1; // $a1
  __int16 v2; // $v1
  int result; // $v0
  __int16 v4; // $v1
  __int16 v5; // $v1
  __int16 v6; // $v1

  v1 = *(_BYTE **)(a1 + 128);
  v2 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 != 0 )
  {
    if ( v2 >= 32 && (v2 & 1) != 0 )
    {
      v4 = 175;
      if ( v1[2] != 0 )
        v4 = 199;
      *(_WORD *)(a1 + 16) = 239;
      *(_WORD *)(a1 + 30) = v4;
      *(_WORD *)(a1 + 240) = 94;
      *(_WORD *)(a1 + 238) = 94;
      *(_BYTE *)(a1 + 11) = v1[11];
      *(_WORD *)(a1 + 106) = dword_800EA81C[2 * (unsigned __int8)v1[11]];
      v5 = HIWORD(dword_800EA81C[2 * (unsigned __int8)v1[11]]);
      *(_BYTE *)(a1 + 176) = -125;
      *(_WORD *)(a1 + 110) = v5;
      return 131;
    }
    else
    {
      v6 = 264;
      if ( v1[310] != 0 )
        v6 = 312;
      *(_WORD *)(a1 + 16) = 4;
      *(_WORD *)(a1 + 30) = v6;
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      *(_BYTE *)(a1 + 11) = (v1[11] & 1) == 0;
      *(_WORD *)(a1 + 106) = *(_WORD *)((char *)dword_800EA81C + ((8 * (unsigned __int8)v1[11]) | 4));
      result = *(unsigned __int16 *)((char *)dword_800EA81C + ((8 * (unsigned __int8)v1[11]) | 4) + 2);
      *(_BYTE *)(a1 + 176) = 0;
      *(_WORD *)(a1 + 110) = result;
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

