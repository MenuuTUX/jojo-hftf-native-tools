// sub_800E20E8
int __fastcall sub_800E20E8(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int result; // $v0
  char v5; // $a0
  int v6; // $v0
  __int16 *v7; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 8);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  if ( v3 == 1 )
  {
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    v5 = *(_BYTE *)(a1 + 310);
    *(_BYTE *)(a1 + 8) = 2;
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 402) = 0;
    v6 = sub_80025548(v5 + 2, 1, 0);
    if ( v6 != 0 )
    {
      *(_DWORD *)(v6 + 128) = a1;
      *(_DWORD *)(v2 + 128) = v6;
    }
    else
    {
      *(_BYTE *)(a1 + 402) = 1;
    }
    v7 = off_800E70D8;
LABEL_16:
    sub_800268BC(a1, (int)v7);
    return sub_80026A04(a1);
  }
  if ( v3 < 2 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(v2 + 543) = 0;
    *(_BYTE *)(a1 + 398) = *(_BYTE *)(a1 + 519);
    sub_80024104(v2, 260);
    sub_80024104(v2, 293);
    return sub_800268BC(a1, (int)off_800E70D4);
  }
  if ( v3 == 2 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(v2 + 128) + 354) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      *(_BYTE *)(v2 + 543) = 1;
      v7 = (__int16 *)off_800E7104;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 402) == 0 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 8) = 4;
      *(_BYTE *)(v2 + 543) = 1;
      v7 = (__int16 *)off_800E70DC;
    }
    goto LABEL_16;
  }
  if ( v3 == 3 )
  {
    if ( *(_BYTE *)(a1 + 402) != 0 )
    {
      *(_BYTE *)(a1 + 402) = 0;
      *(_BYTE *)(v2 + 543) = 1;
LABEL_21:
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(v2 + 517) = 0;
      result = *(_DWORD *)(a1 + 304);
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(result + 32) = 0;
      return result;
    }
  }
  else if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 402) = 0;
    *(_BYTE *)(v2 + 543) = 1;
    goto LABEL_21;
  }
  return sub_80026A04(a1);
}

