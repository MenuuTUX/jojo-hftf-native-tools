// sub_800E42A4
int __fastcall sub_800E42A4(int a1)
{
  int v2; // $v1
  char v3; // $v0
  int result; // $v0
  char v5; // $v0
  int v6; // $v1
  char v7; // $a0
  int v8; // $v0
  int *v9; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 8) < 2u )
    {
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        v3 = *(_BYTE *)(a1 + 519);
        *(_BYTE *)(a1 + 8) = 1;
        *(_BYTE *)(a1 + 398) = v3;
        sub_80024104(a1, 304);
        return sub_800268BC(a1, off_800EE470);
      }
      return sub_800E5F04(a1);
    }
    if ( v2 == 2 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        v7 = *(_BYTE *)(a1 + 310);
        *(_BYTE *)(a1 + 8) = 3;
        *(_BYTE *)(a1 + 543) = 0;
        *(_BYTE *)(a1 + 402) = 0;
        v8 = sub_80025548(v7 + 2, 1, 0);
        if ( v8 != 0 )
        {
          *(_DWORD *)(v8 + 128) = a1;
          *(_DWORD *)(a1 + 128) = v8;
        }
        else
        {
          *(_BYTE *)(a1 + 402) = 1;
        }
        v9 = (int *)off_800EE4D0;
        goto LABEL_26;
      }
    }
    else
    {
      if ( v2 != 3 )
        return sub_800E5F04(a1);
      if ( *(_BYTE *)(a1 + 402) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 4;
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 184) = 0x80;
        sub_80024104(a1, 109);
        v9 = (int *)off_800EE4C4;
LABEL_26:
        sub_800268BC(a1, (int)v9);
      }
    }
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 398) == 0 )
  {
    v5 = 2;
    if ( (*(_WORD *)(a1 + 460) & 0x80) == 0 )
      goto LABEL_16;
  }
  v6 = *(unsigned __int8 *)(a1 + 398);
  if ( v6 == 1 && (*(_WORD *)(a1 + 460) & 0x10) == 0 || v6 == 2 && (*(_WORD *)(a1 + 460) & 0x20) == 0 )
  {
    v5 = *(_BYTE *)(a1 + 8) + 1;
LABEL_16:
    *(_BYTE *)(a1 + 8) = v5;
  }
  result = *(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) == 0 )
    return sub_80026A04(a1);
  return result;
}

