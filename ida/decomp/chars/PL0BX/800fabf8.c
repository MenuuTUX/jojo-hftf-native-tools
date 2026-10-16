// sub_800FABF8
int __fastcall sub_800FABF8(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  int result; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1
  int *v8; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_WORD *)(a1 + 14) + 1;
  *(_WORD *)(a1 + 14) = v3;
  *(_BYTE *)(a1 + 1) = (v3 & 1) == 0;
  if ( sub_800C36F4(a1) )
  {
    *(_BYTE *)a1 = 1;
    *(_BYTE *)(a1 + 1) = 1;
    return sub_800C3EF8(a1);
  }
  if ( sub_800B0160(a1) )
  {
    *(_BYTE *)a1 = 1;
    *(_BYTE *)(a1 + 1) = 1;
    return sub_800C2CFC(a1);
  }
  v5 = *(unsigned __int8 *)(a1 + 7);
  if ( v5 == 1 )
  {
LABEL_16:
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    if ( v6 << 16 == 0 )
      ++*(_BYTE *)(a1 + 7);
LABEL_22:
    result = -1;
    if ( *(char *)(v2 + 77) != -1 )
      return sub_80026A04(a1);
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    result = 20;
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 12) = 20;
    *(_BYTE *)a1 = 1;
    goto LABEL_16;
  }
  if ( v5 == 2 )
  {
    v7 = *(unsigned __int8 *)(a1 + 535);
    *(_BYTE *)(a1 + 7) = 3;
    if ( v7 != 0 )
      v8 = (int *)off_800FE5BC;
    else
      v8 = (int *)off_800FE564[0];
    sub_800268BC(v2, (int)v8);
    goto LABEL_22;
  }
  result = -1;
  if ( v5 == 3 && *(char *)(v2 + 77) == -1 )
  {
    *(_BYTE *)a1 = 1;
    *(_BYTE *)(a1 + 1) = 1;
    return sub_800C1F38(a1);
  }
  return result;
}

