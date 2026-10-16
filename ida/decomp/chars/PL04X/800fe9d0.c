// sub_800FE9D0
int __fastcall sub_800FE9D0(int a1)
{
  unsigned __int16 v2; // $v0
  int v3; // $v0
  int result; // $v0
  int v5; // $a0
  int v6; // $v1
  int v7; // $a1
  int v8; // $v0

  v2 = *(_WORD *)(a1 + 238) + 4;
  *(_WORD *)(a1 + 238) = v2;
  if ( v2 < 0x5Eu )
  {
    v5 = *(_DWORD *)(a1 + 112);
    v6 = *(_DWORD *)(a1 + 108);
    v7 = *(_DWORD *)(a1 + 116);
    *(_WORD *)(a1 + 240) += 4;
    v8 = *(_DWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 108) = v6 + v7;
    result = v8 + v5;
    *(_DWORD *)(a1 + 104) = result;
  }
  else
  {
    *(_WORD *)(a1 + 12) = 37;
    v3 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 240) = 94;
    *(_WORD *)(a1 + 238) = 94;
    result = v3 + 1;
    *(_BYTE *)(a1 + 6) = result;
  }
  return result;
}

