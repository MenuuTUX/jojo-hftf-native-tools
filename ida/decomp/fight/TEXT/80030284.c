// sub_80030284
int __fastcall sub_80030284(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 8) != 0 )
    sub_80030318(a1);
  if ( *(_BYTE *)(v2 + 9) != 0 )
  {
    *(_BYTE *)(a1 + 224) = 96;
    *(_BYTE *)(a1 + 228) = 32;
    *(_BYTE *)(a1 + 232) = 32;
  }
  else
  {
    sub_8003071C(a1);
  }
  return sub_800306D0(a1);
}

