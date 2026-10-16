// sub_800F8358
int __fastcall sub_800F8358(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 402) != 0 )
    sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  return result;
}

