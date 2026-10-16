// sub_800FDAC8
int __fastcall sub_800FDAC8(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $a2
  int v5; // $a0
  int result; // $v0
  int v7; // $v1
  int v8; // $v0
  int v9; // $v1
  __int16 v10; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v3 + 380);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  v5 = *(unsigned __int8 *)(v3 + 5);
  if ( v5 == 1 && *(_BYTE *)(v3 + 6) != 0 || v5 == 2 || *(_BYTE *)(v4 + 5) == 2 )
  {
    sub_80025A50(a1, 2u);
    *(_BYTE *)(a1 + 1) = 0;
    sub_800268BC(a1, (int)off_801034CC);
    *(_WORD *)(a1 + 5) = 2;
    *(_BYTE *)(a1 + 354) = 0;
    return 2;
  }
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 120);
      if ( v9 != 0 )
      {
        v8 = -524288;
        if ( *(_BYTE *)(a1 + 140) == 0 )
          v8 = 0x80000;
        goto LABEL_17;
      }
      *(_BYTE *)(a1 + 5) = 2;
      sub_80025A50(a1, 2u);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 139) != 0 )
      {
        v7 = *(char *)(a1 + 140);
        --*(_BYTE *)(a1 + 139);
        v8 = *(_DWORD *)(a1 + 120);
        if ( v7 != 0 )
          v9 = 0x80000;
        else
          v9 = -524288;
LABEL_17:
        *(_DWORD *)(a1 + 120) = v9 + v8;
        goto LABEL_18;
      }
      *(_BYTE *)(a1 + 7) = 1;
      sub_800268BC(a1, off_80103480);
    }
  }
LABEL_18:
  sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v10 = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 122) + 82;
  else
    v10 = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 122) - 82;
  *(_WORD *)(a1 + 106) = v10;
  result = *(unsigned __int16 *)(v2 + 110);
  *(_WORD *)(a1 + 110) = result;
  return result;
}

