// sub_800C3150
int __fastcall sub_800C3150(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_WORD *)(a1 + 12) != 0 && sub_800B0220(a1) != 0 && *(_BYTE *)(a1 + 507) != 2 )
  {
    *(_DWORD *)(v2 + 116) = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(v2 + 124) = *(_DWORD *)(a1 + 124);
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800B2738(a1) )
    return sub_800C33D4(a1);
  if ( sub_800C2DB4(a1) )
    return sub_800C2DE0(a1);
  if ( sub_800B0F10(a1) )
    return sub_800C3564(a1);
  if ( sub_800C36F4(a1) )
    return sub_800C428C(a1);
  if ( sub_800B3348(a1) )
    return sub_800C12CC(a1);
  result = *(__int16 *)(a1 + 118);
  if ( result < 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    return sub_800B4AD0(a1, 0xBu);
  }
  return result;
}

