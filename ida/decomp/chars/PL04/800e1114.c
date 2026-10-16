// sub_800E1114
int __fastcall sub_800E1114(int a1)
{
  ++*(_BYTE *)(a1 + 7);
  if ( byte_80066CC4 != 0 )
  {
    sub_800268BC(a1, (int)off_800EAC08);
  }
  else
  {
    *(_BYTE *)(a1 + 516) = 0;
    sub_800268BC(a1, off_800EAC1C);
    sub_800BB30C(a1);
  }
  sub_800BB2A4(a1, 28);
  return sub_800E1E88(a1, 110, 10, 4);
}

