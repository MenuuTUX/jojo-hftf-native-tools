// sub_800F7690
int __fastcall sub_800F7690(int a1)
{
  int result; // $v0
  int v3; // $v1
  int *v4; // $a1
  int v5; // $v0
  char v6; // $v0
  int v7; // $v0
  int v8; // $v0
  char v9; // $v0
  int v10; // $v1
  int v11; // $v0
  int v12; // $a0
  int v13; // $v1

  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      result = 4;
      if ( BYTE2(dword_80066CA8) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 4;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 1;
        return 1;
      }
      return result;
    case 1:
      *(_WORD *)(a1 + 12) = 120;
      v3 = *(unsigned __int8 *)(a1 + 529);
      ++*(_BYTE *)(a1 + 8);
      if ( v3 != 0 )
        goto LABEL_16;
      *(_BYTE *)(a1 + 356) = -1;
      v4 = (int *)off_800FE31C;
      return sub_800268BC(a1, (int)v4);
    case 2:
      sub_80026A04(a1);
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      result = v5 << 16;
      if ( result != 0 )
        return result;
      goto LABEL_30;
    case 3:
    case 7:
    case 9:
    case 0xC:
      return sub_80026A04(a1);
    case 4:
      if ( *(_BYTE *)(a1 + 517) != 0 )
        return sub_80026A04(a1);
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
      return result;
    case 5:
      if ( *(_BYTE *)(a1 + 529) != 0 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 200;
        *(_BYTE *)(a1 + 8) = v6 + 1;
LABEL_16:
        sub_800268BC(a1, (int)off_800FE668);
        *(_BYTE *)(a1 + 356) = 3;
        return (int)sub_80024104(a1, 269);
      }
      else if ( byte_80066CA3 != 0 )
      {
        *(_WORD *)(a1 + 12) = 90;
        *(_BYTE *)(a1 + 8) = 8;
        return sub_800B4AD0(a1, 0x1Au);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 10;
        return sub_800B4AD0(a1, 9u);
      }
    case 6:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 356) == 0 && *(_BYTE *)(a1 + 77) == 1 )
        *(_BYTE *)(a1 + 77) = 0;
      v7 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      result = v7 << 16;
      if ( result != 0 )
        return result;
      goto LABEL_30;
    case 8:
      v8 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      result = v8 << 16;
      if ( result != 0 )
        return result;
      goto LABEL_30;
    case 0xA:
      sub_80026A04(a1);
      result = 1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 597) = 1;
        v9 = *(_BYTE *)(a1 + 8);
        v10 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 516) = 0;
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 8) = v9 + 1;
        if ( v10 != 0 )
        {
          *(_DWORD *)(a1 + 112) = -622592;
          *(_DWORD *)(a1 + 120) = 12288;
          return 12288;
        }
        else
        {
          *(_DWORD *)(a1 + 112) = 622592;
          *(_DWORD *)(a1 + 120) = -12288;
          return -12288;
        }
      }
      return result;
    case 0xB:
      sub_80026A04(a1);
      v11 = *(_DWORD *)(a1 + 104);
      v12 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 112) = v12 + *(_DWORD *)(a1 + 120);
      v13 = *(char *)(a1 + 77);
      *(_DWORD *)(a1 + 104) = v11 + v12;
      result = -2147090432;
      if ( v13 != -1 )
        return result;
      if ( (unsigned int)(*(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) + 80) < 0x221 )
      {
        *(_BYTE *)(a1 + 8) = 10;
        v4 = (int *)off_800FE2D8;
        return sub_800268BC(a1, (int)v4);
      }
      else
      {
LABEL_30:
        ++*(_BYTE *)(a1 + 8);
        return (int)sub_800B28AC(a1);
      }
    default:
      return result;
  }
}

