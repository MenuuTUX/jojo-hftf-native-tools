// sub_800F4AF0
int __fastcall sub_800F4AF0(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
    v1 = off_800FCCC0;
  else
    v1 = off_800FCCB4;
  return v1[*(unsigned __int8 *)(a1 + 519)]();
}

