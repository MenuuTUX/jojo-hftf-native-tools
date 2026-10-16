// sub_800F7F18
int __fastcall sub_800F7F18(int a1)
{
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(*(_DWORD *)(a1 + 368) + 106);
    if ( *(_BYTE *)(a1 + 598) != 0 )
      --*(_BYTE *)(a1 + 598);
    else
      ++*(_BYTE *)(a1 + 8);
    sub_800BB648((_DWORD *)a1);
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800FB684(a1);
  if ( *(_BYTE *)(a1 + 77) != 0 )
    sub_800BB2A4(a1, 75);
  return sub_80026A04(a1);
}

