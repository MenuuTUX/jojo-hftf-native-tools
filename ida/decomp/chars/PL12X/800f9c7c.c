// sub_800F9C7C
int __fastcall sub_800F9C7C(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  char v5; // $v0
  char v6; // $a0
  char v7; // $v0
  int v8; // $v0

  v2 = (unsigned __int8)a1[8];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    a1[8] = v4;
    v5 = a1[519];
    a1[543] = 0;
    a1[263] = 8;
    a1[398] = v5 + 4;
    sub_800268BC((int)a1, (int)off_80103C74);
  }
  if ( a1[8] == 1 )
  {
    if ( (char)a1[77] == -1 )
    {
      sub_80024104((int)a1, 281);
      sub_800BC074((int)a1, -41, 15);
      sub_800BB530((int)a1, 1u);
      sub_80024104((int)a1, 305);
      v6 = a1[310];
      v7 = a1[8];
      a1[402] = 0;
      a1[8] = v7 + 1;
      v8 = sub_80025548(v6 + 2, 0, 6);
      if ( v8 != 0 )
      {
        *(_DWORD *)(v8 + 128) = a1;
        *(_BYTE *)(v8 + 138) = a1[398];
      }
      else
      {
        a1[402] = 1;
      }
    }
  }
  else if ( a1[402] != 0 )
  {
    sub_800C1F38((int)a1);
  }
  return sub_80026A04((int)a1);
}

