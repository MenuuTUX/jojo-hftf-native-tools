// sub_800FA438
char *__fastcall sub_800FA438(int a1)
{
  int v2; // $a2
  int v3; // $v0
  int v4; // $v0
  char v5; // $v1
  int v6; // $v0
  int v7; // $a0
  int v8; // $v0
  int v9; // $v1
  int *v10; // $a1
  char *result; // $v0
  char v12; // $v0

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 288);
      *(_BYTE *)(a1 + 398) = *(_BYTE *)(a1 + 519);
      sub_800BB2A4(a1, 60);
      sub_800BB30C(a1);
      sub_800268BC(a1, off_80104458);
      *(_WORD *)(a1 + 12) = *((char *)&dword_800FF340 + *(unsigned __int8 *)(a1 + 398));
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( *(_BYTE *)(a1 + 77) == 0 )
      {
        v2 = *(unsigned __int8 *)(a1 + 398);
        *(_DWORD *)(a1 + 124) = -26624;
        v3 = *(unsigned __int8 *)(a1 + 398);
        *(_DWORD *)(a1 + 120) = 0;
        v4 = *(_DWORD *)((char *)dword_800F48B4 + ((8 * v3) | 4));
        v5 = *(_BYTE *)(a1 + 8) + 1;
        *(_DWORD *)(a1 + 112) = dword_800F48B4[2 * v2];
        *(_BYTE *)(a1 + 8) = v5;
        *(_DWORD *)(a1 + 116) = v4;
        sub_800C7194(a1, 1u, 0);
      }
      goto LABEL_13;
    case 2:
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v6 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      else
        v6 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = v6;
      v7 = *(_DWORD *)(a1 + 116);
      v8 = v7 + *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 108) += v7;
      *(_DWORD *)(a1 + 116) = v8;
      if ( v8 <= 0 )
      {
        v9 = *(unsigned __int8 *)(a1 + 507);
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 124) = -49152;
        if ( v9 != 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          v10 = (int *)off_80104420;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 4;
          v10 = (int *)off_8010443C;
        }
        sub_800268BC(a1, (int)v10);
      }
LABEL_13:
      result = (char *)sub_80026A04(a1);
      break;
    case 3:
      sub_800B42F4((_DWORD *)a1);
      sub_80026A04(a1);
      result = (char *)sub_800B2738(a1);
      if ( result != nullptr )
        result = (char *)sub_800C33D4(a1);
      break;
    case 4:
      sub_800B42F4((_DWORD *)a1);
      sub_80026A04(a1);
      result = (char *)sub_800B2738(a1);
      if ( result != nullptr )
      {
        v12 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 256) = 0;
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 8) = v12 + 1;
        result = sub_80024104(a1, 109);
      }
      break;
    default:
      result = (char *)sub_800FBFE4(a1);
      break;
  }
  return result;
}

