// sub_800FCF54
int __fastcall sub_800FCF54(int a1)
{
  int v2; // $s1
  int v3; // $v0
  char v4; // $v1
  int v5; // $a0
  int v6; // $v0
  int result; // $v0
  char v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(char *)(a1 + 325);
  v4 = *(_BYTE *)(a1 + 325);
  v5 = *(_DWORD *)(v2 + 372);
  if ( v3 != 0 )
    *(_BYTE *)(a1 + 325) = v4 - 1;
  if ( *(unsigned __int8 *)(v2 + 506) != *(char *)(a1 + 136) )
  {
    v6 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 256) = 0;
LABEL_14:
    result = v6 + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v5 + 355) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(v2 + 6) == 1 )
    {
      *(_WORD *)(a1 + 6) = 1;
      return result;
    }
    v6 = *(unsigned __int8 *)(a1 + 5);
    goto LABEL_14;
  }
  result = *(char *)(a1 + 325);
  if ( *(_BYTE *)(a1 + 325) == 0 )
  {
    result = (unsigned __int8)sub_800FDB34(a1);
    if ( result == 0 )
    {
      v8 = *(_BYTE *)(a1 + 319);
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
      *(_BYTE *)(v2 + 319) = v8;
      *(_BYTE *)(v2 + 318) = *(_BYTE *)(a1 + 318);
      result = *(char *)(a1 + 77);
      if ( result > 0 )
      {
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 77) + 40);
        *(_BYTE *)(a1 + 77) = 0;
        return sub_80029714((unsigned __int8 *)v2, 0xBu, 8);
      }
    }
  }
  return result;
}

