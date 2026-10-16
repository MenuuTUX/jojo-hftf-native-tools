// sub_800E035C
int __fastcall sub_800E035C(unsigned __int8 *a1)
{
  int v2; // $v0

  if ( a1[8] != 0 )
  {
    if ( a1[8] != 1 )
      goto LABEL_9;
  }
  else
  {
    a1[8] = 1;
    sub_80024104((int)a1, 263);
    sub_800268BC((int)a1, off_800E7770);
  }
  if ( a1[77] != 0 )
  {
    ++a1[8];
    sub_80024104((int)a1, 292);
    sub_80029714(a1, 0xDu, 8);
    v2 = sub_80025548(a1[310] + 2, 0, 3);
    if ( v2 != 0 )
    {
      *(_DWORD *)(v2 + 128) = a1;
      *(_BYTE *)(v2 + 4) = a1[519] + 1;
    }
  }
  sub_80026A04((int)a1);
LABEL_9:
  if ( (char)a1[77] == -1 )
    sub_800AF7EC((int)a1);
  return sub_80026A04((int)a1);
}

