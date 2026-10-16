// sub_800F9F8C
int __fastcall sub_800F9F8C(_BYTE *a1)
{
  char v2; // $v0
  char v3; // $a0
  char v4; // $v0
  int v5; // $v1

  if ( a1[8] != 0 )
  {
    if ( a1[8] != 1 )
    {
      if ( a1[402] != 0 )
        sub_800C1F38((int)a1);
      return sub_80026A04((int)a1);
    }
  }
  else
  {
    a1[8] = 1;
    v2 = a1[519];
    a1[543] = 0;
    a1[263] = 8;
    a1[398] = v2 + 4;
    sub_800268BC((int)a1, off_80103404);
  }
  if ( (char)a1[77] == -1 )
  {
    sub_80024104((int)a1, 281);
    sub_800BC074((int)a1, -41, 15);
    sub_800BB530((int)a1, 1u);
    sub_80024104((int)a1, 305);
    v3 = a1[310];
    v4 = a1[8];
    a1[402] = 0;
    a1[8] = v4 + 1;
    v5 = sub_80025548(v3 + 2, 0, 6);
    if ( v5 != 0 )
    {
      *(_DWORD *)(v5 + 128) = a1;
      *(_BYTE *)(v5 + 138) = a1[398];
    }
    else
    {
      a1[402] = 1;
    }
  }
  return sub_80026A04((int)a1);
}

