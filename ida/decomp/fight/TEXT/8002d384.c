// sub_8002D384
int __fastcall sub_8002D384(int a1)
{
  int v1; // $v0
  __int16 v2; // $v1

  ++*(_BYTE *)(a1 + 5);
  v1 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 4) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  v2 = *((_WORD *)&dword_8005B04C + v1 - 1);
  *(_WORD *)(a1 + 110) = 200;
  *(_BYTE *)(a1 + 192) = -64;
  *(_BYTE *)(a1 + 196) = 32;
  *(_BYTE *)(a1 + 200) = 32;
  *(_WORD *)(a1 + 178) = 144;
  *(_BYTE *)(a1 + 236) = 0;
  *(_BYTE *)(a1 + 237) = 0;
  *(_BYTE *)(a1 + 238) = 1;
  *(_WORD *)(a1 + 176) = 0;
  *(_WORD *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 186) = 16;
  *(_WORD *)(a1 + 240) = 0;
  *(_WORD *)(a1 + 248) = 0;
  *(_WORD *)(a1 + 242) = 0;
  *(_WORD *)(a1 + 250) = 0;
  *(_WORD *)(a1 + 106) = v2;
  return 16;
}

