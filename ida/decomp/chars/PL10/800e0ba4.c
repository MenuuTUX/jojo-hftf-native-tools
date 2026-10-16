// sub_800E0BA4
int __fastcall sub_800E0BA4(_BYTE *a1)
{
  unsigned __int8 v2; // $a0
  int v3; // $v0

  if ( a1[8] != 0 )
  {
    if ( a1[8] != 1 )
      goto LABEL_9;
  }
  else
  {
    a1[8] = 1;
    a1[398] = 0;
    a1[400] = 0;
    sub_800268BC((int)a1, off_800E7A24);
  }
  if ( a1[77] != 0 )
  {
    v2 = a1[310] + 2;
    ++a1[8];
    v3 = sub_80025548(v2, 0, 7);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = a1[519];
    }
  }
  sub_80026A04((int)a1);
LABEL_9:
  if ( (char)a1[77] == -1 )
    sub_800AF7EC((int)a1);
  return sub_80026A04((int)a1);
}

