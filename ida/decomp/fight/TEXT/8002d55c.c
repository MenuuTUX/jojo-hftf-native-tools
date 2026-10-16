// sub_8002D55C
int __fastcall sub_8002D55C(int a1)
{
  int v1; // $v0
  int result; // $v0

  *(_WORD *)(a1 + 106) = 188;
  *(_WORD *)(a1 + 110) = 184;
  *(_BYTE *)(a1 + 237) = 0x80;
  *(_BYTE *)(a1 + 192) = -32;
  *(_BYTE *)(a1 + 196) = 48;
  *(_BYTE *)(a1 + 200) = 48;
  *(_WORD *)(a1 + 178) = 96;
  *(_WORD *)(a1 + 186) = 16;
  v1 = *(unsigned __int8 *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 238) = 1;
  *(_BYTE *)(a1 + 236) = 0;
  *(_WORD *)(a1 + 176) = 0;
  *(_WORD *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 240) = 0;
  *(_WORD *)(a1 + 248) = 0;
  *(_WORD *)(a1 + 242) = 0;
  *(_WORD *)(a1 + 250) = 0;
  *(_WORD *)(a1 + 208) = 63;
  *(_WORD *)(a1 + 206) = 63;
  result = v1 + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

