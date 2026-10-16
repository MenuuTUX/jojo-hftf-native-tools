// sub_800DF208
int __fastcall sub_800DF208(int a1)
{
  int *v2; // $a1

  dword_800E8B24 = sub_800BC20C(0x1100u);
  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_800BB2A4(a1, 4);
    v2 = (int *)off_800E4D8C;
  }
  else
  {
    sub_800BB2A4(a1, 0);
    v2 = (int *)off_800E4D80;
  }
  return sub_800268BC(a1, (int)v2);
}

