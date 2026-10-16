// sub_800A7524
int *__fastcall sub_800A7524(int a1)
{
  if ( *(_BYTE *)(a1 + 4) != 0 )
    JUMPOUT(0x800A7560);
  if ( *(unsigned __int8 *)(a1 + 224) - 2 >= 96 )
    JUMPOUT(0x800A7588);
  return sub_800A7550();
}

