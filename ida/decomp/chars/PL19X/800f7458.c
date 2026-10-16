// sub_800F7458
int __fastcall sub_800F7458(_BYTE *a1)
{
  int v2; // $v0
  int v3; // $s0
  int v4; // $v0
  int result; // $v0
  char v6; // $v0

  if ( a1[8] != 0 )
  {
    if ( (char)a1[77] == -1 )
    {
      v6 = a1[6];
      a1[7] = 0;
      a1[8] = 0;
      a1[6] = v6 + 1;
    }
    return sub_80026A04((int)a1);
  }
  else
  {
    a1[8] = 1;
    sub_80024104((int)a1, 278);
    sub_800268BC((int)a1, off_800F97F0);
    v2 = sub_80025548(a1[310] + 4, 0, 10);
    v3 = 0;
    if ( v2 != 0 )
    {
      *(_DWORD *)(v2 + 128) = a1;
      *(_BYTE *)(v2 + 4) = 0;
    }
    do
    {
      v4 = sub_80025548(a1[310] + 4, 0, 10);
      if ( v4 != 0 )
      {
        *(_DWORD *)(v4 + 128) = a1;
        *(_BYTE *)(v4 + 4) = 1;
      }
      result = ++v3 < 4;
    }
    while ( v3 < 4 );
  }
  return result;
}

