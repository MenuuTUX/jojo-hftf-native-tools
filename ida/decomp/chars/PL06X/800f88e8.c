// sub_800F88E8
int __fastcall sub_800F88E8(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = *(unsigned __int8 *)(a1 + 543);
  if ( *(_BYTE *)(a1 + 543) != 0 )
    return sub_800C1F38(a1);
  return result;
}

