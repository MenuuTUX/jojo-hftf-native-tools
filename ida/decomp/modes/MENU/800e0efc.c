// sub_800E0EFC
void __fastcall sub_800E0EFC(int a1)
{
  if ( *(_WORD *)(a1 + 2) != 0 )
  {
    if ( sub_80027FF4() != 0 )
    {
      *(_BYTE *)(a1 + 33) = 0;
      sub_80024DC4();
      sub_80011334(0, 1u);
    }
  }
  else
  {
    *(_WORD *)(a1 + 2) = 1;
    byte_8006D1E0 = 0;
  }
  if ( *(_BYTE *)(a1 + 33) != 0 )
    sub_800E09C4(a1);
}

