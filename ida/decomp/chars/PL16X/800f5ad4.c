// sub_800F5AD4
int __fastcall sub_800F5AD4(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1
  char v10; // $v0
  char v11; // $v0

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v2 = *(__int16 *)(a1 + 110);
      ++*(_BYTE *)(a1 + 8);
      if ( v2 == 35 )
        return sub_800268BC(a1, (int)off_800FC430);
      *(_BYTE *)(a1 + 8) = 16;
      sub_800268BC(a1, off_800FC434);
      sub_80024104(a1, 278);
      v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
      if ( v4 != 0 )
      {
        *(_DWORD *)(v4 + 128) = a1;
        *(_BYTE *)(v4 + 4) = 0;
        *(_WORD *)(v4 + 12) = 0;
      }
      v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
      if ( v5 != 0 )
      {
        *(_BYTE *)(v5 + 4) = 1;
        *(_DWORD *)(v5 + 128) = a1;
        *(_WORD *)(v5 + 12) = 8;
      }
      v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
      result = 2;
      if ( v6 != 0 )
      {
        *(_BYTE *)(v6 + 4) = 2;
        *(_DWORD *)(v6 + 128) = a1;
        *(_WORD *)(v6 + 12) = 16;
        return 16;
      }
      return result;
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 278);
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 4) = 0;
          *(_WORD *)(v7 + 12) = 0;
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
        if ( v8 != 0 )
        {
          *(_BYTE *)(v8 + 4) = 1;
          *(_DWORD *)(v8 + 128) = a1;
          *(_WORD *)(v8 + 12) = 8;
        }
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
        if ( v9 != 0 )
        {
          *(_BYTE *)(v9 + 4) = 2;
          *(_DWORD *)(v9 + 128) = a1;
          *(_WORD *)(v9 + 12) = 16;
        }
      }
      goto LABEL_23;
    case 0x10:
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_DWORD *)(a1 + 116) = -145408;
        v10 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 124) = -32768;
        *(_BYTE *)(a1 + 8) = v10 + 1;
      }
      goto LABEL_23;
    case 0x11:
      sub_800B428C((_DWORD *)a1);
      if ( !sub_800B2738(a1) )
        goto LABEL_23;
      v11 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v11 + 1;
      result = sub_800B4AD0(a1, 0x10u);
      break;
    default:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
LABEL_23:
      result = sub_80026A04(a1);
      break;
  }
  return result;
}

