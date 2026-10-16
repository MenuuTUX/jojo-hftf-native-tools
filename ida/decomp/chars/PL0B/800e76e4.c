// sub_800E76E4
int __fastcall sub_800E76E4(_BYTE *a1)
{
  char v1; // $v0

  if ( (char)a1[77] == -1 )
  {
    v1 = a1[5];
    a1[1] = 0;
    a1[5] = v1 + 1;
  }
  return sub_80026A04((int)a1);
}

