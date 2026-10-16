// sub_800B7568
int __fastcall sub_800B7568(int a1, int a2)
{
  sub_800B7260(a1, a2);
  if ( (sub_80025BF8() & 0x1F) >= *(char *)(dword_800DAD08 + 1) )
    sub_800B89D8(a1, a2);
  return 0;
}

