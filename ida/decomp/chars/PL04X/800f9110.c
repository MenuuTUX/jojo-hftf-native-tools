// sub_800F9110
int __fastcall sub_800F9110(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 77) == 0 )
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  return result;
}

