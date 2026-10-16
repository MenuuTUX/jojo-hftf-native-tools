// sub_800DF428
int __fastcall sub_800DF428(int a1)
{
  int v2; // $s0
  int v3; // $v0
  int v4; // $a2
  int v5; // $a0
  int v6; // $v1
  int v7; // $a1
  int v8; // $v1
  char v9; // $v0
  int v10; // $v1
  int v11; // $v0
  char v12; // $a1
  int v13; // $s0
  int *v14; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(unsigned __int8 *)(a1 + 508);
  v4 = *(_DWORD *)(a1 + 384);
  *(_BYTE *)(a1 + 399) = 1;
  if ( v3 != 0 )
  {
    if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
    {
      sub_80024104(a1, 272);
      *(_BYTE *)(a1 + 396) = 1;
      sub_800BB2A4(a1, 4);
      sub_800BB30C(a1);
      v14 = (int *)off_800EAEB0;
    }
    else if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
    {
      *(_BYTE *)(a1 + 396) = 0;
      sub_800BB2A4(a1, 4);
      sub_800BB30C(a1);
      v14 = (int *)off_800EAE8C;
    }
    else
    {
      *(_BYTE *)(a1 + 396) = 0;
      *(_BYTE *)(a1 + 399) = 0;
      sub_800E1FA4(a1, 0, 1);
      v14 = (int *)off_800EAE90;
    }
    return sub_800268BC(a1, (int)v14);
  }
  if ( *(_BYTE *)(v2 + 507) == 0 )
    goto LABEL_10;
  v5 = v4;
  if ( *(_BYTE *)(v2 + 507) != 1 )
  {
    v6 = *(__int16 *)(a1 + 106);
    v7 = v6 - *(__int16 *)(v2 + 106);
    if ( v7 < 0 )
      v7 = *(__int16 *)(v2 + 106) - v6;
    v8 = v6 - *(__int16 *)(v4 + 106);
    if ( v8 < 0 )
      v8 = -v8;
    if ( v7 >= v8 )
    {
      if ( v8 >= v7 )
      {
        v9 = sub_80025BF8();
        v5 = v2;
        if ( (v9 & 1) == 0 )
          v5 = *(_DWORD *)(a1 + 384);
      }
      else
      {
        v5 = v2;
        if ( *(unsigned __int8 *)(a1 + 11) != *(unsigned __int8 *)(v4 + 11) )
          v5 = v4;
      }
      goto LABEL_16;
    }
    v5 = v4;
    if ( *(unsigned __int8 *)(a1 + 11) != *(unsigned __int8 *)(v2 + 11) )
LABEL_10:
      v5 = v2;
  }
LABEL_16:
  v10 = *(__int16 *)(v5 + 106);
  v11 = *(__int16 *)(a1 + 106) - v10;
  if ( v11 < 0 )
    v11 = v10 - *(__int16 *)(a1 + 106);
  v12 = 2;
  if ( v11 < 57 )
  {
    v13 = 3;
  }
  else
  {
    v12 = 1;
    v13 = 4;
  }
  sub_800BB2A4(a1, v12);
  sub_800BB30C(a1);
  v14 = (int *)(&off_800EAE74)[v13];
  return sub_800268BC(a1, (int)v14);
}

