// sub_800B12D4
int __fastcall sub_800B12D4(_BYTE *a1)
{
  int v1; // $v1
  unsigned __int16 v2; // $a1

  v1 = (unsigned __int8)a1[513];
  a1[508] = 0;
  a1[506] = 3;
  a1[6] = 0;
  a1[8] = 0;
  a1[7] = 0;
  a1[10] = 0;
  a1[9] = 0;
  v2 = 7;
  if ( v1 == 0 )
    v2 = 5;
  return sub_800B4AD0((int)a1, v2);
}

