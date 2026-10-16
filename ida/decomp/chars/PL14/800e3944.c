// sub_800E3944
int __fastcall sub_800E3944(_BYTE *a1)
{
  char v1; // $v1
  __int16 v2; // $a1

  v1 = a1[502];
  v2 = (unsigned __int8)a1[610];
  a1[506] = 4;
  a1[7] = 6;
  a1[9] = 0;
  a1[8] = 0;
  a1[611] = 0;
  a1[11] = v1;
  return sub_800B4AD0((int)a1, v2 + 8);
}

