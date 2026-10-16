// sub_800F9FE0
int __fastcall sub_800F9FE0(int a1)
{
  int v2; // $v1
  int v3; // $v1
  unsigned __int8 v4; // $a2
  char v5; // $v0
  int v6; // $v0
  int result; // $v0
  int v8; // $v1
  int v9; // $v0
  unsigned __int8 v10; // $a2
  int v11; // $v0
  int v12; // $v1
  char v13; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 77) != 0 )
      return sub_80026A04(a1);
    v8 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = 2;
    if ( v8 != 0 )
      v9 = 0x10000;
    else
      v9 = -65536;
    *(_DWORD *)(a1 + 112) = v9;
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 8) < 2u )
    {
      *(_DWORD *)(a1 + 108) = 2293760;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v3 = *(unsigned __int8 *)(a1 + 519);
      *(_BYTE *)(a1 + 8) = 1;
      v4 = *((_BYTE *)&dword_800FFC30 + v3);
      v5 = *((_BYTE *)&dword_800FFC34 + v3);
      *(_BYTE *)(a1 + 399) = 0;
      *(_BYTE *)(a1 + 400) = v5;
      *(_BYTE *)(a1 + 398) = v4;
      *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800FFC14 + v4);
      v6 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 14) = 0;
      sub_800268BC(a1, (int)*(&off_80102B74 + v6 + 10));
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 70);
      sub_800BB30C(a1);
      sub_800FCAF0(a1, 8, *(unsigned __int8 *)(a1 + 519));
      return (int)sub_80024104(a1, 277);
    }
    result = 3;
    if ( v2 != 2 )
    {
      if ( v2 == 3 )
      {
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
      }
      return result;
    }
  }
  sub_80026A04(a1);
  v10 = *(_BYTE *)(a1 + 398);
  v11 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
  v12 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v12;
  *(_DWORD *)(a1 + 104) = v11;
  if ( v12 << 16 == 0 )
  {
    v13 = *((_BYTE *)dword_800FFC28 + v10) + *(_WORD *)(a1 + 14);
    *(_WORD *)(a1 + 14) = 1 - *(_WORD *)(a1 + 14);
    *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800FFC14 + v10);
    sub_800BB2A4(a1, v13 + 73);
  }
  LOBYTE(result) = *(_BYTE *)(a1 + 400) - 1;
  *(_BYTE *)(a1 + 400) = result;
  result = (unsigned __int8)result;
  if ( (_BYTE)result == 0 )
  {
    ++*(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 398) = -1;
    return sub_800268BC(a1, (int)*(&off_80102B74 + *(unsigned __int8 *)(a1 + 519) + 13));
  }
  return result;
}

