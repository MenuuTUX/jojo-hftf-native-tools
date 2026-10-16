// sub_800FCB98
int __fastcall sub_800FCB98(int a1)
{
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    ++*(_BYTE *)(a1 + 5);
    sub_80025A50(a1, 2u);
    sub_80025A50(a1, 1u);
  }
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  return sub_80026A04(a1);
}

