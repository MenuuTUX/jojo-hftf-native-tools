// sub_800F7104
int __fastcall sub_800F7104(int a1)
{
  int v2; // $v1
  int result; // $v0
  int *v4; // $a1
  __int16 v5; // $v0
  char v6; // $v0
  int v7; // $v1
  int v8; // $v0
  int *v9; // $a1
  char v10; // $v0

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
      *(_BYTE *)(a1 + 8) = 4;
      if ( v2 == 2 )
      {
        sub_80024104(a1, 264);
        v4 = (int *)off_800FFBA8[0];
      }
      else if ( v2 >= 3 )
      {
        result = 4;
        if ( v2 == 3 )
        {
          sub_80024104(a1, 268);
          v4 = (int *)off_800FFB9C[0];
        }
        else
        {
          if ( v2 != 4 )
            return result;
          sub_80024104(a1, 266);
          v4 = (int *)off_800FFBAC;
        }
      }
      else
      {
        sub_80024104(a1, 263);
        v4 = (int *)off_800FFBA4[0];
      }
      return sub_800268BC(a1, (int)v4);
    case 1:
      v5 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
        goto LABEL_26;
      *(_WORD *)(a1 + 12) = 28;
      *(_DWORD *)(a1 + 116) = 589824;
      v6 = *(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 124) = -34816;
      v7 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 8) = v6 + 1;
      if ( v7 != 0 )
        v8 = 0x10000;
      else
        v8 = -65536;
      *(_DWORD *)(a1 + 112) = v8;
      *(_DWORD *)(a1 + 120) = 0;
      v9 = (int *)off_800FFA80;
      goto LABEL_23;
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
      v9 = (int *)off_800FFADC;
      goto LABEL_23;
    case 4:
      v5 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
LABEL_26:
        *(_WORD *)(a1 + 12) = v5;
      }
      else
      {
        ++*(_BYTE *)(a1 + 8);
        v9 = (int *)off_800FFB94;
LABEL_23:
        sub_800268BC(a1, (int)v9);
      }
      return sub_80026A04(a1);
    default:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v10 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 8) = 0;
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 6) = v10 + 1;
      }
      return sub_80026A04(a1);
  }
}

