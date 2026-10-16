// sub_80015CBC
int __fastcall sub_80015CBC(int a1)
{
  if ( *(_WORD *)(a1 + 2) == 0 )
  {
    *(_WORD *)(a1 + 2) = 1;
    byte_80079204 = 0;
  }
  if ( *(_WORD *)(a1 + 2) == 1 )
  {
    sub_80016260(a1);
  }
  else if ( sub_80027FF4() != 0 )
  {
    byte_80079200 = 1;
    sub_80024E14();
    return ((int (*)(void))unk_800A2030)();
  }
  return sub_80029300(0xDu);
}

