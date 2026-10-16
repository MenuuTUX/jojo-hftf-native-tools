// sub_800E863C
int __fastcall sub_800E863C(int a1)
{
  int v1; // $t0
  int v2; // $a1
  int v3; // $a3
  int result; // $v0
  char v5; // $v0
  bool v6; // dc

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  v3 = *((_DWORD *)sub_800F0CB0 + 3 * *(unsigned __int8 *)(a1 + 256) + *(unsigned __int8 *)(a1 + 3));
  if ( *(_BYTE *)(v2 + 506) == 8 && (result = (unsigned int)*(unsigned __int8 *)(v2 + 518) - 5 < 2) != 0
    || (result = 240, *(unsigned __int8 *)(v2 + 78) == 240)
    || (*(_BYTE *)(a1 + 140) == 0 || *(_BYTE *)(v2 + 521) != 0)
    && (result = 1, (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x20100) )
  {
    *(_BYTE *)(a1 + 1) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 1;
    result = 1;
    if ( *(_BYTE *)(v2 + 6) != 2 || *(_BYTE *)(v2 + 356) != 1 )
    {
      v5 = *(_BYTE *)(v1 + 11);
      *(_BYTE *)(a1 + 11) = v5;
      v6 = v5 == 0;
      result = 65473;
      if ( v6 )
      {
        result = *(unsigned __int16 *)(v3 + 238) - 63;
        *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106) - result;
      }
      else
      {
        *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106) + *(_WORD *)(v3 + 238) - 63;
      }
    }
  }
  return result;
}

