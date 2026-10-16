// sub_800F5768
int __fastcall sub_800F5768(_BYTE *a1)
{
  char v2; // $a0
  int v3; // $v0

  if ( a1[7] != 0 && a1[77] != 0 )
  {
    v2 = a1[310];
    a1[77] = 0;
    a1[7] = 0;
    v3 = sub_80025548(v2 + 2, 0, 8);
    if ( v3 != 0 )
    {
      *(_BYTE *)(v3 + 4) = 0;
      *(_DWORD *)(v3 + 128) = a1;
    }
  }
  if ( (char)a1[77] == -1 )
    return sub_800AF7EC((int)a1);
  else
    return sub_80026A04((int)a1);
}

