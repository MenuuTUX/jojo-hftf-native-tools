// sub_800F787C
int __fastcall sub_800F787C(int a1)
{
  int v2; // $v1
  int v3; // $s2
  int v4; // $s1
  int result; // $v0
  char v6; // $v0
  __int16 v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $a0
  int v12; // $v1
  char v13; // $v0
  __int16 v14; // $v0
  bool v15; // dc

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_DWORD *)(a1 + 380);
  *(_BYTE *)(a1 + 263) = 20;
  result = -2146500608;
  switch ( v2 )
  {
    case 0:
      sub_800268BC(a1, off_800FE288);
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 297);
      if ( *(_BYTE *)(v4 + 6) != 1 || *(unsigned __int8 *)(v4 + 5) >= 2u )
        *(_BYTE *)(a1 + 7) = 4;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        goto LABEL_22;
      v6 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 60;
      *(_BYTE *)(a1 + 7) = v6 + 1;
LABEL_7:
      v7 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      if ( v7 == -1 )
      {
        sub_800268BC(a1, off_800FE28C);
        ++*(_BYTE *)(a1 + 7);
        sub_8002B450(4, 2);
LABEL_18:
        if ( *(char *)(a1 + 77) == -1 )
        {
          sub_800BB708(v3);
          return sub_800C102C(a1);
        }
        else
        {
          return sub_80026A04(a1);
        }
      }
      else
      {
        if ( v7 == 30 )
          sub_80024104(a1, 294);
        v8 = *(__int16 *)(a1 + 12);
        result = 59;
        if ( v8 == 58 )
        {
          byte_8008EBD0 = 1;
          sub_80024104(a1, 293);
          v8 = *(__int16 *)(a1 + 12);
          result = 59;
        }
        if ( v8 == 59 )
        {
          v9 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 0, 0);
          if ( v9 != 0 )
          {
            *(_DWORD *)(v9 + 128) = a1;
            *(_BYTE *)(v9 + 4) = 0;
          }
          v10 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 0, 0);
          result = 1;
          if ( v10 != 0 )
          {
            *(_DWORD *)(v10 + 128) = a1;
            *(_BYTE *)(v10 + 4) = 1;
          }
        }
      }
      return result;
    case 2:
      goto LABEL_7;
    case 3:
      goto LABEL_18;
    case 4:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v13 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 20;
        *(_BYTE *)(a1 + 7) = v13 + 1;
LABEL_24:
        v14 = *(_WORD *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v14;
        v15 = v14 != -1;
        result = -2146435072;
        if ( !v15 )
        {
          sub_800268BC(a1, off_800FE28C);
          *(_BYTE *)(a1 + 7) = 3;
          return 3;
        }
      }
      else
      {
LABEL_22:
        sub_80026A04(a1);
        v11 = *(_DWORD *)(a1 + 112);
        result = *(_DWORD *)(a1 + 104) + v11;
        v12 = v11 + *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 104) = result;
        *(_DWORD *)(a1 + 112) = v12;
      }
      return result;
    case 5:
      goto LABEL_24;
    default:
      return result;
  }
}

