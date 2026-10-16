// sub_800F7188
int __fastcall sub_800F7188(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v0
  char v6; // $v0

  v2 = (unsigned __int8)a1[8];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    a1[8] = v4;
    sub_800268BC((int)a1, (int)off_800FC6B4);
    v5 = sub_80025548(a1[310] + 4, 2, 1);
    if ( v5 != 0 )
      *(_DWORD *)(v5 + 128) = a1;
  }
  if ( (char)a1[77] == -1 )
  {
    v6 = a1[6];
    a1[7] = 0;
    a1[8] = 0;
    a1[6] = v6 + 1;
  }
  else if ( a1[77] != 0 )
  {
    sub_80024104((int)a1, 296);
    sub_800C7CE0(4, 0xFFFFFF, 12);
  }
  return sub_80026A04((int)a1);
}

