// sub_800E692C
int __fastcall sub_800E692C(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int result; // $v0
  int v5; // $v1

  v2 = *(unsigned __int16 *)(a1 + 12);
  v3 = *(_DWORD *)(a1 + 264);
  *(_WORD *)(a1 + 12) = --v2;
  if ( v2 << 16 != 0 )
  {
    result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    v5 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) = result;
    *(_DWORD *)(a1 + 108) = v5;
  }
  else
  {
    ++*(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 120) = *(_WORD *)(a1 + 106) - *(_WORD *)(v3 + 106);
    *(_WORD *)(a1 + 124) = *(_WORD *)(a1 + 110) - *(_WORD *)(v3 + 110);
    return sub_800268BC(a1, *((_DWORD *)&off_800EE7A4 + *(__int16 *)(a1 + 14) + 1));
  }
  return result;
}

