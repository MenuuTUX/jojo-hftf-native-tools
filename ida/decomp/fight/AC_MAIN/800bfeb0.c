// sub_800BFEB0
int __fastcall sub_800BFEB0(int a1)
{
  int v1; // $v1

  v1 = *(char *)(a1 + 311);
  *(_BYTE *)(a1 + 545) = 0;
  if ( v1 == 8 )
    return sub_800C0164(a1);
  else
    return sub_800BFEF0(a1);
}

