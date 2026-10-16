// sub_800F4E1C
int __fastcall sub_800F4E1C(int a1)
{
  int v2; // $v1

  sub_800BB2A4(a1, 2);
  v2 = -917504;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = 917504;
  *(_DWORD *)(a1 + 112) = v2;
  *(_DWORD *)(a1 + 116) = 393216;
  sub_80024104(a1, 273);
  return sub_800268BC(a1, (int)off_800F7544);
}

