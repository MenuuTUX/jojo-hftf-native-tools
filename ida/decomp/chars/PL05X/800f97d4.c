// sub_800F97D4
char *__fastcall sub_800F97D4(int a1)
{
  int *v2; // $a1
  int v3; // $a2
  int v4; // $v0
  int v5; // $v0
  char v6; // $v1
  int v7; // $v0
  int v8; // $a0
  int v9; // $v0
  int v10; // $v1
  int *v11; // $a1
  char *result; // $v0
  char v13; // $v0

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 288);
      *(_BYTE *)(a1 + 398) = *(_BYTE *)(a1 + 519);
      sub_800BB2A4(a1, 48);
      sub_800BB30C(a1);
      if ( *(_BYTE *)(a1 + 507) != 0 || *(_BYTE *)(a1 + 515) != 0 )
        v2 = (int *)off_80104454;
      else
        v2 = (int *)off_8010441C;
      sub_800268BC(a1, (int)v2);
      *(_WORD *)(a1 + 12) = *((char *)&dword_800FF340 + *(unsigned __int8 *)(a1 + 398));
      goto LABEL_7;
    case 1:
LABEL_7:
      if ( *(_BYTE *)(a1 + 77) == 0 )
      {
        v3 = *(unsigned __int8 *)(a1 + 398);
        *(_DWORD *)(a1 + 124) = -26624;
        v4 = *(unsigned __int8 *)(a1 + 398);
        *(_DWORD *)(a1 + 120) = 0;
        v5 = *(_DWORD *)((char *)dword_800F48B4 + ((8 * v4) | 4));
        v6 = *(_BYTE *)(a1 + 8) + 1;
        *(_DWORD *)(a1 + 112) = dword_800F48B4[2 * v3];
        *(_BYTE *)(a1 + 8) = v6;
        *(_DWORD *)(a1 + 116) = v5;
        sub_800C7194(a1, 1u, 0);
      }
      goto LABEL_18;
    case 2:
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v7 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      else
        v7 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = v7;
      v8 = *(_DWORD *)(a1 + 116);
      v9 = v8 + *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 108) += v8;
      *(_DWORD *)(a1 + 116) = v9;
      if ( v9 <= 0 )
      {
        v10 = *(unsigned __int8 *)(a1 + 507);
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 124) = -49152;
        if ( v10 != 0 || *(_BYTE *)(a1 + 515) != 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          v11 = (int *)off_80104420;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 4;
          v11 = (int *)off_8010443C;
        }
        sub_800268BC(a1, (int)v11);
      }
LABEL_18:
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
        v13 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 256) = 0;
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 8) = v13 + 1;
        result = sub_80024104(a1, 109);
      }
      break;
    default:
      result = (char *)sub_800FBFE4(a1);
      break;
  }
  return result;
}

