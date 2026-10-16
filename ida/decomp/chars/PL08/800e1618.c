// sub_800E1618
void __fastcall sub_800E1618(int a1)
{
  int v2; // $s1
  char v3; // $v0
  int v4; // $v0
  char v5; // $v0
  int v6; // $v1
  int v7; // $a0
  __int16 v8; // $a1
  int v9; // $v0
  int v10; // $v1
  char v11; // $v0

  v2 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 9) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 9);
      *(_BYTE *)(a1 + 1) = 0;
      *(_WORD *)(a1 + 12) = 16;
      *(_BYTE *)(a1 + 9) = v3 + 1;
      *(_BYTE *)(a1 + 406) = 0;
      sub_800268BC(a1, (int)off_800EA98C);
      sub_800E72F0(a1, 17, 0);
      sub_80024104(a1, 290);
      break;
    case 1:
      v4 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v4;
      if ( v4 << 16 == 0 )
      {
        v5 = *(_BYTE *)(a1 + 9);
        *(_BYTE *)(a1 + 1) = 1;
        goto LABEL_15;
      }
      break;
    case 2:
      sub_80026A04(a1);
      v6 = *(char *)(a1 + 77);
      if ( v6 == -1 )
      {
        v5 = *(_BYTE *)(a1 + 9);
        *(_WORD *)(a1 + 12) = 32;
        goto LABEL_15;
      }
      if ( v6 == 1 )
        ++*(_BYTE *)(v2 + 10);
      v7 = a1;
      if ( *(_BYTE *)(a1 + 77) != 2 )
        goto LABEL_19;
      v8 = 267;
      goto LABEL_18;
    case 3:
      v9 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v9;
      if ( v9 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 9);
        sub_800268BC(a1, (int)off_800EA994);
      }
      break;
    case 4:
      sub_80026A04(a1);
      v10 = *(char *)(a1 + 77);
      if ( v10 == -1 )
      {
        v5 = *(_BYTE *)(a1 + 9);
LABEL_15:
        *(_BYTE *)(a1 + 9) = v5 + 1;
      }
      else
      {
        v7 = a1;
        if ( v10 == 1 )
        {
          v8 = 209;
          ++*(_BYTE *)(v2 + 10);
LABEL_18:
          sub_80024104(v7, v8);
        }
LABEL_19:
        *(_BYTE *)(a1 + 77) = 0;
      }
      break;
    case 5:
      v11 = *(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 8) = 0;
      *(_BYTE *)(a1 + 6) = v11 + 1;
      break;
    default:
      return;
  }
}

