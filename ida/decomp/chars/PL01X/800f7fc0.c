// sub_800F7FC0
int __fastcall sub_800F7FC0(int a1)
{
  int v2; // $v0
  int result; // $v0

  if ( *(_BYTE *)(a1 + 397) == 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    result = sub_800B2738(a1);
    if ( result == 0 )
      return result;
    return sub_800C33D4(a1);
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = *(_DWORD *)(a1 + 104) + dword_800FF500[2 * *(unsigned __int8 *)(a1 + 398)];
  else
    v2 = *(_DWORD *)(a1 + 104) - dword_800FF500[2 * *(unsigned __int8 *)(a1 + 398)];
  *(_DWORD *)(a1 + 104) = v2;
  *(_DWORD *)(a1 + 108) += *(int *)((char *)dword_800FF500 + ((8 * *(unsigned __int8 *)(a1 + 398)) | 4));
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
  {
    *(_BYTE *)(a1 + 397) = 0;
    return sub_800C33D4(a1);
  }
  return result;
}

