// sub_800E3C34
int __fastcall sub_800E3C34(int a1)
{
  if ( *(_BYTE *)(a1 + 77) != 1 )
    return sub_80026A04(a1);
  ++*(_BYTE *)(a1 + 7);
  sub_800C7194(a1, 0, 0);
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    *(_DWORD *)(a1 + 112) = 491520;
    *(_DWORD *)(a1 + 120) = -30720;
    return -30720;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -491520;
    *(_DWORD *)(a1 + 120) = 30720;
    return 30720;
  }
}

