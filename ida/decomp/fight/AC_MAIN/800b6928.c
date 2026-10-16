// sub_800B6928
int __fastcall sub_800B6928(_BYTE *a1, int a2)
{
  int v3; // $v1

  sub_800B7260((int)a1, a2);
  if ( a1[506] != 2 )
  {
    v3 = (unsigned __int8)a1[507];
    a1[528] = 1;
    if ( v3 == 0 )
    {
      sub_800AF7EC((int)a1);
      return 1;
    }
    sub_800C1F38((int)a1);
  }
  return 1;
}

