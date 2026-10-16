// sub_800F4CAC
int __fastcall sub_800F4CAC(int a1)
{
  if ( *(_BYTE *)(a1 + 513) != 0 )
    return sub_800F5248();
  else
    return off_800FF1C8[*(unsigned __int8 *)(a1 + 519)]();
}

