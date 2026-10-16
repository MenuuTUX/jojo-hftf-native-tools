// sub_80022674
int __fastcall sub_80022674(_DWORD *a1, int a2)
{
  int result; // $v0
  int *v4; // $t1
  int v5; // $a3
  int v6; // $t0
  int *v7; // $t1
  int v8; // $a2
  int v9; // $v0
  int v10; // $a1
  int *v11; // $t1
  int v12; // $v1
  int v13; // $a0
  int v14; // $v0

  if ( (*(_DWORD *)(a2 + 244) & 0xFFFF0000) != 0 || (result = 4096, *(_BYTE *)(a2 + 248) != 0) )
  {
    v4 = &dword_8005A300[*(unsigned __int8 *)(a2 + 246)];
    v5 = *(__int16 *)v4;
    v6 = *((__int16 *)v4 + 1);
    v7 = &dword_8005A300[*(unsigned __int8 *)(a2 + 247)];
    v8 = *((__int16 *)v7 + 1);
    v9 = *(unsigned __int8 *)(a2 + 248);
    v10 = *(__int16 *)v7;
    v11 = &dword_8005A300[v9];
    v12 = *(__int16 *)v11;
    v13 = *((__int16 *)v11 + 1);
    v14 = (v8 * v6) >> 12;
    a1[28] = -v8;
    a1[24] = (v12 * v10) >> 12;
    a1[26] = (v13 * v10) >> 12;
    a1[29] = (v10 * v6) >> 12;
    a1[25] = (-v13 * v5 + v12 * v14) >> 12;
    result = (v12 * v5 + v13 * v14) >> 12;
    a1[27] = result;
  }
  else
  {
    a1[24] = 4096;
    a1[27] = 4096;
    a1[29] = 0;
    a1[28] = 0;
    a1[26] = 0;
    a1[25] = 0;
  }
  return result;
}

