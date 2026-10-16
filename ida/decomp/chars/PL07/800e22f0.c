// sub_800E22F0
int __fastcall sub_800E22F0(_BYTE *a1)
{
  int v2; // $v1
  int v3; // $v0
  int v4; // $v0

  if ( a1[7] == 0 )
  {
    sub_800BB2A4((int)a1, 20);
    sub_800268BC((int)a1, off_800E8A98);
    ++a1[7];
  }
  v2 = (char)a1[77];
  if ( v2 == 1 )
  {
    v3 = sub_80025548(a1[310] + 4, 0, 1);
    if ( v3 != 0 )
      *(_DWORD *)(v3 + 128) = a1;
    v4 = sub_80025548(a1[310] + 4, 0, 2);
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 128) = a1;
    v2 = (char)a1[77];
  }
  if ( v2 == -1 )
    return sub_800C1F38((int)a1);
  else
    return sub_80026A04((int)a1);
}

