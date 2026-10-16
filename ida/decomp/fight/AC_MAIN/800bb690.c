// sub_800BB690
int __fastcall sub_800BB690(int a1)
{
  __int16 v1; // $v1
  int result; // $v0
  int v3; // $a2
  int v4; // $v0
  __int16 v5; // $v1
  int v6; // $v0

  v1 = HIWORD(dword_80066CE8);
  result = *(unsigned __int8 *)(a1 + 597);
  *(_BYTE *)(a1 + 596) = 0;
  if ( result == 0 )
  {
    v3 = *(__int16 *)(a1 + 106);
    if ( v1 + 352 >= v3 )
    {
      result = v3 < v1 + 32;
      v5 = v1 + 32;
      if ( result != 0 )
      {
        v6 = *(unsigned __int8 *)(a1 + 596);
        *(_WORD *)(a1 + 106) = v5;
        result = v6 | 2;
        *(_BYTE *)(a1 + 596) = result;
      }
    }
    else
    {
      v4 = *(unsigned __int8 *)(a1 + 596);
      *(_WORD *)(a1 + 106) = v1 + 352;
      result = v4 | 1;
      *(_BYTE *)(a1 + 596) = result;
    }
  }
  return result;
}

