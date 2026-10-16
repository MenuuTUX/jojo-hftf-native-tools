// sub_800F626C
int __fastcall sub_800F626C(unsigned __int8 *a1)
{
  int v2; // $v1
  int v3; // $a1
  int v4; // $v1

  if ( a1[8] != 0 )
  {
    if ( a1[8] != 1 )
      goto LABEL_14;
  }
  else
  {
    sub_80024104((int)a1, 267);
    v2 = a1[519];
    ++a1[8];
    if ( v2 == 1 )
    {
      v3 = off_800FD234;
    }
    else if ( v2 >= 2 )
    {
      v3 = off_800FD238;
    }
    else
    {
      v3 = off_800FD230;
    }
    sub_800268BC((int)a1, v3);
  }
  if ( a1[77] != 0 )
  {
    ++a1[8];
    sub_80024104((int)a1, 292);
    sub_80029714(a1, 0xBu, 8);
    v4 = sub_80025548(a1[310] + 2, 0, 6);
    if ( v4 != 0 )
    {
      a1[402] = 1;
      *(_DWORD *)(v4 + 128) = a1;
      *(_BYTE *)(v4 + 4) = a1[519];
    }
  }
  sub_80026A04((int)a1);
LABEL_14:
  if ( (char)a1[77] == -1 )
    sub_800AF7EC((int)a1);
  return sub_80026A04((int)a1);
}

