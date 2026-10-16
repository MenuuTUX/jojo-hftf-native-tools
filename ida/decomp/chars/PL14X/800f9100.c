// sub_800F9100
int __fastcall sub_800F9100(_BYTE *a1)
{
  char v1; // $v1

  v1 = a1[502];
  a1[506] = 4;
  a1[7] = 4;
  a1[9] = 0;
  a1[8] = 0;
  a1[11] = v1;
  return sub_800268BC((int)a1, off_800FE440);
}

