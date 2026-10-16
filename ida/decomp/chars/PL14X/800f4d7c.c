// sub_800F4D7C
int __fastcall sub_800F4D7C(int a1)
{
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800F5014();
  }
  else
  {
    if ( *(_BYTE *)(a1 + 508) == 1 && *(_WORD *)(a1 + 110) == 35 )
      return ((int (__fastcall *)(int))off_800FDE88[*(unsigned __int8 *)(a1 + 519)])(a1);
    ((void (__fastcall *)(int))off_800FDE94[*(unsigned __int8 *)(a1 + 519)])(a1);
  }
  return sub_800BB30C(a1);
}

