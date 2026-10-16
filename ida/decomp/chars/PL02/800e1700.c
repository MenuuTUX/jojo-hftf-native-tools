// sub_800E1700
int __fastcall sub_800E1700(_BYTE *a1)
{
  int v2; // $v0
  int v3; // $v0
  int result; // $v0
  int v5; // $v0

  if ( a1[8] == 0 )
  {
    a1[8] = 1;
    sub_80024104((int)a1, 267);
    v2 = sub_80025548(a1[310] + 4, 0, 7);
    if ( v2 != 0 )
      *(_DWORD *)(v2 + 128) = a1;
    v3 = sub_80025548(a1[310] + 4, 0, 20);
    if ( v3 != 0 )
      *(_DWORD *)(v3 + 128) = a1;
    sub_80024104((int)a1, 289);
    sub_800268BC((int)a1, (int)off_800EA5B4);
  }
  sub_80026A04((int)a1);
  result = -1;
  if ( (char)a1[77] == -1 )
  {
    v5 = (unsigned __int8)a1[6];
    a1[7] = 0;
    a1[8] = 0;
    result = v5 + 1;
    a1[6] = result;
  }
  return result;
}

