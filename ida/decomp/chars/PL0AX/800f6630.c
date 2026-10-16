// sub_800F6630
int __fastcall sub_800F6630(_BYTE *a1)
{
  char v2; // $a0
  int v3; // $v0
  int v4; // $v1
  int v5; // $v0
  int result; // $v0

  sub_80026A04((int)a1);
  if ( a1[77] == 1 )
  {
    v2 = a1[310];
    a1[77] = 0;
    v3 = sub_80025548(v2 + 4, 0, 2);
    v4 = v3;
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      v5 = (unsigned __int8)a1[507];
      if ( v5 != 1 )
        LOBYTE(v5) = 2;
      *(_BYTE *)(v4 + 4) = v5;
    }
  }
  result = -1;
  if ( (char)a1[77] == -1 )
  {
    ++a1[7];
    return sub_800268BC((int)a1, (int)off_800FF908);
  }
  return result;
}

