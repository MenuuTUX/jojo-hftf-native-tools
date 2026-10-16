// sub_800DF678
int __fastcall sub_800DF678(int a1)
{
  int v2; // $s0
  int v3; // $a2
  int v4; // $a0
  int v5; // $v1
  int v6; // $a1
  int v7; // $v1
  char v8; // $v0
  int v9; // $v1
  int v10; // $v0
  int *v11; // $a1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(_DWORD *)(a1 + 384);
  if ( *(_BYTE *)(a1 + 508) == 0 )
  {
    if ( *(_BYTE *)(v2 + 507) == 1 )
      goto LABEL_14;
    if ( *(unsigned __int8 *)(v2 + 507) >= 2u || (v4 = *(_DWORD *)(a1 + 380), *(_BYTE *)(v2 + 507) != 0) )
    {
      v5 = *(__int16 *)(a1 + 106);
      v6 = v5 - *(__int16 *)(v2 + 106);
      if ( v6 < 0 )
        v6 = *(__int16 *)(v2 + 106) - v5;
      v7 = v5 - *(__int16 *)(v3 + 106);
      if ( v7 < 0 )
        v7 = -v7;
      if ( v6 < v7 )
      {
        v4 = v3;
        if ( *(unsigned __int8 *)(a1 + 11) != *(unsigned __int8 *)(v2 + 11) )
          v4 = v2;
        goto LABEL_17;
      }
      if ( v7 >= v6 )
      {
        v8 = sub_80025BF8();
        v4 = v2;
        if ( (v8 & 1) == 0 )
          v4 = *(_DWORD *)(a1 + 384);
        goto LABEL_17;
      }
      v4 = v2;
      if ( *(unsigned __int8 *)(a1 + 11) != *(unsigned __int8 *)(v3 + 11) )
LABEL_14:
        v4 = v3;
    }
LABEL_17:
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
    {
      sub_800BB2A4(a1, 1);
      sub_800BB30C(a1);
      v11 = (int *)off_800E9F84;
    }
    else
    {
      v9 = *(__int16 *)(v4 + 106);
      v10 = *(__int16 *)(a1 + 106) - v9;
      if ( v10 < 0 )
        v10 = v9 - *(__int16 *)(a1 + 106);
      if ( v10 >= 41 )
      {
        sub_800E26A4(a1, 0, 1);
        sub_800BB2A4(a1, 66);
        v11 = (int *)off_800E9FE4;
      }
      else
      {
        sub_800E26A4(a1, 0, 0);
        v11 = (int *)off_800E9FF0;
      }
    }
    return sub_800268BC(a1, (int)v11);
  }
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0 )
  {
    sub_800E26A4(a1, 0, 2);
    v11 = (int *)off_800E9FE8;
    return sub_800268BC(a1, (int)v11);
  }
  *(_BYTE *)(a1 + 519) = 0;
  sub_800BB2A4(a1, 6);
  sub_800BB30C(a1);
  sub_800268BC(a1, off_800E9FA0);
  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 2);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

