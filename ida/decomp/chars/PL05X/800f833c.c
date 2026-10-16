// sub_800F833C
int __fastcall sub_800F833C(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( !sub_800B2738(a1) )
    {
      result = sub_800B09DC(a1);
      if ( result == 0 )
        return result;
      return sub_800B0BF4(a1);
    }
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 526) = 5;
    *(_BYTE *)(a1 + 527) = 5;
    if ( sub_800B1698(a1) != 0 )
      return sub_800B1E38(a1);
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0ABC(a1);
    if ( sub_800B3348(a1) )
      return sub_800C0AF4(a1);
    if ( sub_800B1094(a1) )
      return sub_800B10C0(a1);
    return sub_800B2744(a1);
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800B2738(a1) )
    return sub_800B2744(a1);
  if ( sub_800B09DC(a1) != 0 )
    return sub_800B0BF4(a1);
  if ( *(_BYTE *)(a1 + 539) == 2 )
  {
    *(_BYTE *)(a1 + 539) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = -16384;
  }
  result = -1;
  if ( *(int *)(a1 + 116) <= 0 && *(char *)(a1 + 77) == -1 )
  {
    ++*(_BYTE *)(a1 + 7);
    return sub_800B4660(a1);
  }
  return result;
}

