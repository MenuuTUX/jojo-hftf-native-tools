// sub_800F6590
int __fastcall sub_800F6590(int a1)
{
  int result; // $v0

  if ( *(char *)(*(_DWORD *)(a1 + 368) + 77) == -1 )
    sub_800AF7EC(a1);
  else
    sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return result;
}

