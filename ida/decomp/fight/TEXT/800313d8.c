// sub_800313D8
int __fastcall sub_800313D8(int a1, int a2)
{
  int result; // $v0

  ((void (__fastcall *)(int))off_8005B9B4[*(char *)(a2 + 1)])(a1);
  result = 1;
  if ( *(_BYTE *)(a2 + 1) == 1 )
    return sub_80031C0C();
  return result;
}

