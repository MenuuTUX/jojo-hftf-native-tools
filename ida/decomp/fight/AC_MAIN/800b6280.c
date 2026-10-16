// sub_800B6280
int __fastcall sub_800B6280(_BYTE *a1, int a2)
{
  int *v3; // $s0
  int v4; // $v1

  v3 = &dword_800DAD10[40 * (char)a1[310]];
  sub_800B7260((int)a1, a2);
  *((_WORD *)v3 + 47) = *(unsigned __int8 *)(dword_800DAD08 + 1);
  if ( a1[506] != 2 )
  {
    v4 = (unsigned __int8)a1[507];
    a1[528] = 1;
    if ( v4 == 0 )
    {
      sub_800AF7EC((int)a1);
      return 1;
    }
    sub_800C1F38((int)a1);
  }
  return 1;
}

