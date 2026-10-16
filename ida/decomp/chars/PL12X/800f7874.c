// sub_800F7874
int __fastcall sub_800F7874(int a1)
{
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  return (*(&off_801000CC + *(unsigned __int8 *)(a1 + 518)))();
}

