// sub_800F6514
int __fastcall sub_800F6514(int a1)
{
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( !sub_800B2738(a1) )
    {
      result = sub_800B09DC(a1);
      if ( result == 0 )
        return result;
      return sub_800B0BF4(a1);
    }
    return sub_800B2744(a1);
  }
  if ( sub_800B2738(a1) )
    return sub_800B2744(a1);
  if ( sub_800B09DC(a1) != 0 )
    return sub_800B0BF4(a1);
  result = -1;
  if ( *(__int16 *)(a1 + 118) < 0 && *(char *)(a1 + 77) == -1 )
  {
    ++*(_BYTE *)(a1 + 7);
    return sub_800B4660(a1);
  }
  return result;
}

