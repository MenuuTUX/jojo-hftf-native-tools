// sub_800F6914
int __fastcall sub_800F6914(int a1)
{
  ++*(_BYTE *)(a1 + 7);
  if ( byte_80066CC4 != 0 )
  {
    sub_800268BC(a1, (int)off_80100408);
  }
  else
  {
    *(_BYTE *)(a1 + 516) = 0;
    sub_800268BC(a1, off_8010041C);
    sub_800BB30C(a1);
  }
  sub_800BB2A4(a1, 28);
  return sub_800F7688(a1, 110, 10, 4);
}

