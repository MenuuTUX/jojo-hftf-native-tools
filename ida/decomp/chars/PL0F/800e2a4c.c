// sub_800E2A4C
int __fastcall sub_800E2A4C(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) += v2;
  v3 = *(unsigned __int8 *)(a1 + 313);
  *(_DWORD *)(a1 + 112) = v2 + *(_DWORD *)(a1 + 120);
  if ( v3 != 0 )
    ++*(_BYTE *)(a1 + 7);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  result = *(__int16 *)(a1 + 114);
  if ( *(_WORD *)(a1 + 114) == 0 )
    return sub_800AF7EC(a1);
  return result;
}

