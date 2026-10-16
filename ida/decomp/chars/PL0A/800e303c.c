// sub_800E303C
int __fastcall sub_800E303C(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0
  unsigned __int16 v5; // $a0
  int v6; // $v1
  int v7; // $v1
  int v8; // $a0
  int v9; // $a2

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      v8 = a1;
      if ( *(_BYTE *)(a1 + 77) != 1 )
        goto LABEL_26;
      *(_BYTE *)(a1 + 77) = 0;
      v9 = 16;
    }
    else
    {
      v8 = a1;
      if ( *(_BYTE *)(a1 + 77) != 1 )
        goto LABEL_26;
      *(_BYTE *)(a1 + 77) = 0;
      v9 = 23;
    }
    sub_800E78D0(v8, 0, v9);
LABEL_26:
    if ( sub_800B2738(a1) )
      return sub_800C33D4(a1);
    else
      return sub_800B428C((_DWORD *)a1);
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_800B42F4((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        sub_8002B450(4, 3);
        *(_WORD *)(a1 + 114) = 4;
        sub_800C7374(a1, 0);
        *(_BYTE *)(a1 + 176) = -125;
        v4 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v4 + 1;
        sub_80024104(a1, 105);
        sub_800BB2A4(a1, 12);
        return sub_800268BC(a1, off_800ECFA8);
      }
    }
    else
    {
      v5 = *(_WORD *)(a1 + 238) + *(_WORD *)(a1 + 114);
      v6 = *(__int16 *)(a1 + 114);
      *(_WORD *)(a1 + 238) = v5;
      if ( v6 == 4 && v5 >= 0x53u )
        *(_WORD *)(a1 + 114) = -4;
      if ( *(__int16 *)(a1 + 114) == -4 && *(unsigned __int16 *)(a1 + 238) < 0x4Cu )
        *(_WORD *)(a1 + 114) = 4;
      if ( sub_800B46A4(a1) != 0 )
      {
        sub_800E7730(a1);
        *(_WORD *)(v2 + 110) = 35;
        *(_WORD *)(a1 + 110) = 35;
      }
      v7 = *(char *)(a1 + 77);
      result = -1;
      if ( v7 == 2 )
      {
        *(_WORD *)(a1 + 110) = 35;
        v7 = *(char *)(a1 + 77);
        result = -1;
      }
      if ( v7 == -1 )
      {
        sub_800E7730(a1);
        return sub_800C1F38(a1);
      }
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 8) + 1;
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      *(_BYTE *)(a1 + 8) = result;
      *(_DWORD *)(a1 + 116) = -1048576;
      *(_DWORD *)(a1 + 124) = -32768;
      return -32768;
    }
  }
  return result;
}

