// sub_800F4A08
int __fastcall sub_800F4A08(int a1)
{
  int *v2; // $a1

  dword_800FE324 = sub_800BC20C(0x1100u);
  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_800BB2A4(a1, 4);
    v2 = (int *)off_800FA58C;
  }
  else
  {
    sub_800BB2A4(a1, 0);
    v2 = (int *)off_800FA580;
  }
  return sub_800268BC(a1, (int)v2);
}

