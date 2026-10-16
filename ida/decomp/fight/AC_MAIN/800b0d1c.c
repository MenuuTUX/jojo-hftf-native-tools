// sub_800B0D1C
int __fastcall sub_800B0D1C(_BYTE *a1)
{
  char v2; // $v0
  int v3; // $a0

  v2 = a1[502];
  v3 = (unsigned __int8)a1[513];
  a1[506] = 6;
  a1[6] = 0;
  a1[8] = 0;
  a1[7] = 0;
  a1[10] = 0;
  a1[9] = 0;
  a1[11] = v2;
  if ( v3 == 0 )
    return sub_800B4B58((int)a1, 1u, 4u);
  if ( sub_800AFCE8((int)a1) != 0 )
    return sub_800AFDF8((int)a1);
  return sub_800AF7EC((int)a1);
}

