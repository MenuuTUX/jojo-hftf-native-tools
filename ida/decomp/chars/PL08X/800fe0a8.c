// sub_800FE0A8
int __fastcall sub_800FE0A8(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int v4; // $a2
  __int16 v5; // $v0
  int v6; // $a1
  int v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1
  __int16 v10; // $v0
  __int16 v11; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 4);
  v4 = *(_DWORD *)(v2 + 368);
  *(_WORD *)(a1 + 238) = 111;
  *(_WORD *)(a1 + 240) = 4;
  *(_BYTE *)(a1 + 50) = 43;
  *(_BYTE *)(a1 + 184) = 0x80;
  v5 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 30) = v5 + 1;
  if ( v3 != 0 )
  {
    v6 = v4;
    v7 = v2;
    v8 = *(_WORD *)(v4 + 110) + 45;
  }
  else
  {
    v6 = v2;
    v7 = v4;
    v8 = *(_WORD *)(v2 + 110) + 72;
  }
  *(_WORD *)(a1 + 110) = v8;
  v9 = (*(unsigned __int16 *)(v7 + 106) - *(unsigned __int16 *)(v6 + 106) + 16) << 16;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v6 + 11);
  if ( v9 >> 16 >= 0 )
  {
    v11 = *(_WORD *)(v6 + 106);
    if ( v9 >> 16 < 33 )
    {
      *(_WORD *)(a1 + 114) = 0;
    }
    else
    {
      *(_WORD *)(a1 + 114) = -20;
      v11 += 108;
    }
  }
  else
  {
    v10 = *(_WORD *)(v6 + 106);
    *(_WORD *)(a1 + 114) = 20;
    v11 = v10 - 108;
  }
  *(_WORD *)(a1 + 106) = v11;
  sub_800268BC(a1, (int)off_80102C7C);
  return sub_800258F0(a1, 1u);
}

