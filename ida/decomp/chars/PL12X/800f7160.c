// sub_800F7160
int __fastcall sub_800F7160(int a1)
{
  int v2; // $v1
  __int16 v4; // $v0
  char v5; // $v0
  int v6; // $v1
  int v7; // $v0
  int *v8; // $a1
  char v9; // $v0

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 12) = 40;
      v2 = *(unsigned __int8 *)(a1 + 555);
      ++*(_BYTE *)(a1 + 8);
      if ( v2 == 0 )
      {
        sub_80024104(a1, 267);
        return sub_80026A04(a1);
      }
      sub_80024104(a1, dword_800FFFDC[v2 - 1]);
      return sub_800268BC(
               a1,
               (int)(&off_80100674)[*(unsigned __int16 *)((char *)dword_800FFFDC
                                                        + ((4 * (*(unsigned __int8 *)(a1 + 555) - 1)) | 2))]);
    case 1:
      v4 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
        goto LABEL_17;
      *(_WORD *)(a1 + 12) = 28;
      *(_DWORD *)(a1 + 116) = 589824;
      v5 = *(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 124) = -34816;
      v6 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 8) = v5 + 1;
      if ( v6 != 0 )
        v7 = 0x10000;
      else
        v7 = -65536;
      *(_DWORD *)(a1 + 112) = v7;
      *(_DWORD *)(a1 + 120) = 0;
      v8 = (int *)off_801005A8;
      goto LABEL_14;
    case 2:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        ++*(_BYTE *)(a1 + 8);
      return sub_80026A04(a1);
    case 3:
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) >= 35 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 8) = -1;
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 516) = 1;
      *(_BYTE *)(a1 + 597) = 0;
      v8 = (int *)off_80100604;
      goto LABEL_14;
    case 4:
      v4 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
LABEL_17:
        *(_WORD *)(a1 + 12) = v4;
      }
      else
      {
        ++*(_BYTE *)(a1 + 8);
        v8 = (int *)off_801006BC;
LABEL_14:
        sub_800268BC(a1, (int)v8);
      }
      return sub_80026A04(a1);
    default:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v9 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 8) = 0;
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 6) = v9 + 1;
      }
      return sub_80026A04(a1);
  }
}

