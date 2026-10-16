// sub_800E544C
int __fastcall sub_800E544C(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 354) = 0;
    return sub_800C1F38(a1);
  }
  return result;
}

