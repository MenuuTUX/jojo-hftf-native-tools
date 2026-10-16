// sub_800E0830
int __fastcall sub_800E0830(unsigned __int8 *a1)
{
  int v2; // $v1
  __int16 v3; // $a1
  int v4; // $v0

  if ( a1[8] != 0 )
  {
    if ( a1[8] != 1 )
      goto LABEL_11;
  }
  else
  {
    v2 = a1[398];
    a1[8] = 1;
    v3 = 263;
    if ( v2 == 2 )
    {
      a1[398] = 3;
      v3 = 266;
    }
    sub_80024104((int)a1, v3);
    sub_800268BC((int)a1, off_800E7990);
  }
  if ( a1[77] != 0 )
  {
    ++a1[8];
    sub_80024104((int)a1, 292);
    sub_80029714(a1, 0xBu, 8);
    v4 = sub_80025548(a1[310] + 2, 0, 3);
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 128) = a1;
      *(_BYTE *)(v4 + 4) = a1[519] + 1;
      *(_BYTE *)(v4 + 140) = a1[519];
    }
  }
  sub_80026A04((int)a1);
LABEL_11:
  if ( (char)a1[77] == -1 )
    sub_800AF7EC((int)a1);
  return sub_80026A04((int)a1);
}

