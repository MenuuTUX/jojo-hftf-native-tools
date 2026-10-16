// sub_800E0948
int __fastcall sub_800E0948(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BB7BC(a1);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    return sub_800268BC(a1, (int)off_800E7FFC);
  }
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_800268BC(a1, off_800E8000);
    }
  }
  else if ( *(_BYTE *)(v2 + 506) != 8 )
  {
    return sub_800AF7EC(a1);
  }
  return sub_80026A04(a1);
}

