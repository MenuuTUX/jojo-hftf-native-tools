// sub_800DF504
int __fastcall sub_800DF504(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_800BB2A4(a1, 6);
    sub_800268BC(a1, off_800E9FA0);
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 2);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
  }
  else
  {
    sub_800BB2A4(a1, 0);
    return sub_800268BC(a1, off_800E9FEC);
  }
  return result;
}

