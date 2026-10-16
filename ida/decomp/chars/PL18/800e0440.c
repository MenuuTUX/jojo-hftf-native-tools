// sub_800E0440
int __fastcall sub_800E0440(_BYTE *a1)
{
  if ( a1[8] == 0 )
  {
    a1[8] = 1;
    sub_80024104((int)a1, 266);
    a1[356] = 1;
    sub_800BB2A4((int)a1, 18);
    sub_800268BC((int)a1, off_800E4DB4);
    sub_800BC074((int)a1, -10, 48);
    sub_800BB530((int)a1, 1u);
  }
  if ( (char)a1[77] == -1 )
    sub_800AF7EC((int)a1);
  return sub_80026A04((int)a1);
}

