// sub_800E16C0
int __fastcall sub_800E16C0(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $v1
  int v5; // $a0
  bool v6; // dc
  char v7; // $v0
  int result; // $v0

  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 1:
      *(_DWORD *)(a1 + 116) = 360448;
      v2 = *(unsigned __int8 *)(a1 + 502);
      *(_DWORD *)(a1 + 112) = 327680;
      *(_DWORD *)(a1 + 120) = -16384;
      *(_DWORD *)(a1 + 124) = -24576;
      if ( v2 == 0 )
      {
        *(_DWORD *)(a1 + 112) = -327680;
        *(_DWORD *)(a1 + 120) = 0x4000;
      }
      *(_BYTE *)(a1 + 7) += 2;
      goto LABEL_14;
    case 2:
      v3 = *(unsigned __int8 *)(a1 + 502);
      *(_DWORD *)(a1 + 116) = 360448;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 124) = -24576;
      if ( v3 == 0 )
      {
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
      }
      ++*(_BYTE *)(a1 + 7);
      goto LABEL_14;
    case 3:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        goto LABEL_14;
      ++*(_BYTE *)(a1 + 7);
LABEL_10:
      sub_800BB648((_DWORD *)a1);
      v4 = *(_DWORD *)(a1 + 116);
      v5 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 108) += v4;
      v6 = *(__int16 *)(a1 + 110) >= 36;
      *(_DWORD *)(a1 + 116) = v4 + v5;
      if ( !v6 )
      {
        v7 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 7) = v7 + 1;
        sub_800268BC(a1, off_800E8A84);
      }
LABEL_14:
      result = sub_80026A04(a1);
      break;
    case 4:
      goto LABEL_10;
    default:
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_14;
      result = sub_800C1F38(a1);
      break;
  }
  return result;
}

