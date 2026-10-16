// sub_800FD010
int __fastcall sub_800FD010(_BYTE *a1)
{
  int *v2; // $s0
  int v3; // $s2
  _BYTE *v4; // $s1
  int result; // $v0
  _BYTE *v6; // $v1
  char v7; // $v0
  char *v8; // $s0
  char v9; // $v0
  char v10; // $v0
  char v11; // $v1

  v2 = &dword_800FFD1C;
  v3 = 0;
  v4 = a1 + 396;
  a1[406] = 0;
  a1[407] = 0;
  a1[408] = 0;
  do
  {
    result = sub_80025548(a1[310] + 2, 0, 0);
    v6 = (_BYTE *)result;
    ++v3;
    if ( result == 0 )
      break;
    *(_DWORD *)(result + 128) = a1;
    v7 = *(_BYTE *)v2;
    v8 = (char *)v2 + 1;
    v6[3] = v7;
    v9 = *v8++;
    v6[4] = v9;
    v10 = *v8;
    v2 = (int *)(v8 + 1);
    v6[11] = v10;
    v11 = v4[11] + 1;
    ++v4[10];
    result = v3 < 8;
    v4[11] = v11;
  }
  while ( v3 < 8 );
  return result;
}

