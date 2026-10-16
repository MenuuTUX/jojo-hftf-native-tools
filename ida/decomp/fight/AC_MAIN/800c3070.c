// sub_800C3070
int __fastcall sub_800C3070(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_WORD *)(a1 + 12) != 0 && sub_800B0220(a1) != 0 && *(_BYTE *)(a1 + 507) != 2 )
  {
    *(_DWORD *)(v2 + 116) = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(v2 + 124) = *(_DWORD *)(a1 + 124);
  }
  if ( sub_800B3348(a1) )
    return sub_800C12CC(a1);
  if ( sub_800B0F10(a1) )
    return sub_800C3564(a1);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_80026A04(a1);
  result = *(unsigned __int8 *)(a1 + 7) + 1;
  *(_BYTE *)(a1 + 7) = result;
  return result;
}

