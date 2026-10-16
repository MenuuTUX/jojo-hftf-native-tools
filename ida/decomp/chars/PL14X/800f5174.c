// sub_800F5174
int __fastcall sub_800F5174(int a1)
{
  int result; // $v0
  bool v3; // dc

  if ( *(_BYTE *)(a1 + 513) != 0 )
    return sub_800F570C();
  v3 = sub_800F8394(a1) != 0;
  result = 1;
  if ( !v3 )
  {
    if ( *(_BYTE *)(a1 + 508) == 1 && *(_WORD *)(a1 + 110) == 35 )
      return sub_800F5360(a1);
    else
      return ((int (__fastcall *)(int))off_800FDEC4[*(unsigned __int8 *)(a1 + 519)])(a1);
  }
  return result;
}

