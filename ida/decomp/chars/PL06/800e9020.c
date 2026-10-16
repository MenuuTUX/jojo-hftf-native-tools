// sub_800E9020
int __fastcall sub_800E9020(int a1)
{
  int v2; // $s0
  int v3; // $v1
  int v4; // $s2
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 128);
  v4 = *(_DWORD *)(v3 + 380);
  if ( *(_BYTE *)(v3 + 1) != 0 && *(unsigned __int8 *)(v2 + 5) < 2u && *(_BYTE *)(*(_DWORD *)(v3 + 372) + 355) == 0 )
  {
    if ( *(_BYTE *)(v3 + 517) != 0 && *(_BYTE *)(v3 + 506) != 12
      || (result = 256, (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100) && (result = 1, *(_BYTE *)(v2 + 1) != 0) )
    {
      *(_BYTE *)(a1 + 1) = 1;
      if ( *(_BYTE *)(v2 + 325) == 0 )
        sub_80026A04(a1);
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
      result = *(unsigned __int8 *)(v4 + 50) + 2;
      *(_BYTE *)(a1 + 50) = result;
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

