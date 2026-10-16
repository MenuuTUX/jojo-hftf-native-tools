// sub_800A2BF4
int __fastcall sub_800A2BF4(int a1)
{
  int v2; // $a0
  int *v3; // $v1
  int v4; // $a0
  __int16 *v5; // $v0

  ClearOTag((unsigned int *)(a1 + 44), 2);
  ClearOTag((unsigned int *)(a1 + 52), 2);
  v2 = 39;
  v3 = dword_800A3230;
  *(_WORD *)(a1 + 36) = 0;
  *(_WORD *)(a1 + 34) = 0;
  *(_WORD *)(a1 + 32) = 0;
  *(_WORD *)(a1 + 38) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_WORD *)(a1 + 28) = 0;
  *(_WORD *)(a1 + 24) = 0;
  *(_WORD *)(a1 + 26) = 510;
  do
  {
    *((_WORD *)v3 + 3) = 0;
    *((_WORD *)v3 + 2) = 0;
    *((_BYTE *)v3 + 3) = 0;
    *((_BYTE *)v3 + 2) = 0;
    *(_WORD *)v3 = 0;
    --v2;
    v3 -= 2;
  }
  while ( v2 > 0 );
  v4 = 80;
  v5 = &word_800A323E;
  do
  {
    *((_BYTE *)v5 - 3) = 3;
    *((_BYTE *)v5 + 1) = 124;
    *((_BYTE *)v5 - 2) = 0x80;
    *((_BYTE *)v5 - 1) = 0x80;
    *(_BYTE *)v5 = 0x80;
    --v4;
    v5 += 8;
  }
  while ( v4 != 0 );
  sub_800399F0(a1, 0, 1, 31, nullptr);
  return sub_800399F0(a1 + 12, 0, 1, 31, nullptr);
}

