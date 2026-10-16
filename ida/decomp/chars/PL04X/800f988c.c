// sub_800F988C
int __fastcall sub_800F988C(int a1)
{
  ++*(_BYTE *)(a1 + 7);
  if ( byte_80066CC4 != 0 )
  {
    sub_800268BC(a1, off_80100754);
    sub_800BB2A4(a1, 33);
  }
  else
  {
    *(_BYTE *)(a1 + 516) = 0;
    sub_800268BC(a1, (int)off_8010085C);
    sub_800BB2A4(a1, 32);
    sub_800BB30C(a1);
  }
  return sub_800F7688(a1, 104, 0x12u, 0);
}

