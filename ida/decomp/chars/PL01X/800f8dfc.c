// sub_800F8DFC
int __fastcall sub_800F8DFC(int a1)
{
  int result; // $v0
  char v3; // $a0
  int v4; // $v1
  int v5; // $v1
  char v6; // $v0
  int v7; // $v1
  int v8; // $v1
  __int16 v9; // $v0
  char v10; // $v0

  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      return sub_800268BC(a1, (int)off_80103408);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 276);
        sub_80024104(a1, 293);
        v3 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 12) = 0;
        *(_WORD *)(a1 + 14) = 2;
        v4 = sub_80025548(v3 + 2, 0, 0);
        if ( v4 != 0 )
        {
          *(_BYTE *)(v4 + 4) = 28;
          *(_DWORD *)(v4 + 128) = a1;
          *(_WORD *)(v4 + 12) = 60;
          *(_BYTE *)(v4 + 136) = 0;
          *(_BYTE *)(v4 + 137) = *(_BYTE *)(a1 + 12);
        }
        v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
        if ( v5 != 0 )
        {
          *(_BYTE *)(v5 + 4) = 28;
          *(_WORD *)(v5 + 12) = 60;
          *(_DWORD *)(v5 + 128) = a1;
          *(_BYTE *)(v5 + 136) = 3;
          *(_BYTE *)(v5 + 137) = *(_BYTE *)(a1 + 12);
        }
      }
      goto LABEL_21;
    case 2:
      if ( *(_WORD *)(a1 + 12) == 3 )
      {
        *(_DWORD *)(a1 + 116) = -145408;
        v6 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 124) = -32768;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        sub_800B4AD0(a1, 0xBu);
      }
      else if ( *(_WORD *)(a1 + 14) != 0 )
      {
        --*(_WORD *)(a1 + 14);
      }
      else
      {
        sub_80024104(a1, 293);
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
        if ( v7 != 0 )
        {
          *(_BYTE *)(v7 + 4) = 28;
          *(_WORD *)(v7 + 12) = 60;
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 136) = -1;
          *(_BYTE *)(v7 + 137) = *(_BYTE *)(a1 + 12);
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
        if ( v8 != 0 )
        {
          *(_BYTE *)(v8 + 4) = 65;
          *(_WORD *)(v8 + 12) = 60;
          *(_DWORD *)(v8 + 128) = a1;
          *(_BYTE *)(v8 + 136) = -1;
          *(_BYTE *)(v8 + 137) = *(_BYTE *)(a1 + 12);
        }
        v9 = *(_WORD *)(a1 + 12);
        *(_WORD *)(a1 + 14) = 2;
        *(_WORD *)(a1 + 12) = v9 + 1;
      }
      goto LABEL_21;
    case 3:
      sub_800B428C((_DWORD *)a1);
      if ( !sub_800B2738(a1) )
        goto LABEL_21;
      v10 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v10 + 1;
      result = sub_800B4AD0(a1, 0x10u);
      break;
    case 4:
      if ( *(char *)(a1 + 77) == -1 )
        result = sub_800C1F38(a1);
      else
LABEL_21:
        result = sub_80026A04(a1);
      break;
    default:
      return result;
  }
  return result;
}

