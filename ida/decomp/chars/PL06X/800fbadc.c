// sub_800FBADC
int __fastcall sub_800FBADC(int a1)
{
  if ( *(_BYTE *)(a1 + 6) != 0 )
    return sub_800FD7F8();
  else
    return off_800FF3D0[*(unsigned __int8 *)(a1 + 3)]();
}

