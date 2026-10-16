// sub_800113F0
int __fastcall sub_800113F0(int a1)
{
  int v2; // $a0
  int *v3; // $v1
  int v4; // $a0
  int *v5; // $v0
  int v6; // $a0
  int *v7; // $v0
  int v8; // $a0
  int *v9; // $v0
  int v10; // $a0
  _WORD *v11; // $v0
  int v12; // $a0
  int *v13; // $v0
  int v14; // $a0
  int *v15; // $v0
  int v16; // $a0
  int *v17; // $v0
  int v18; // $a0
  __int16 *v19; // $v0
  int v20; // $a0
  __int16 *v21; // $v0
  int v22; // $a0
  char *v23; // $v0
  int v24; // $a0
  __int16 *v25; // $v0

  sub_800116F8(a1);
  v2 = 49;
  v3 = dword_80073E98;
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
    *((_BYTE *)v3 + 1) = 0;
    *(_BYTE *)v3 = 0;
    --v2;
    v3 -= 2;
  }
  while ( v2 > 0 );
  v4 = 29;
  v5 = dword_80073F88;
  do
  {
    *((_WORD *)v5 + 3) = 0;
    *((_WORD *)v5 + 2) = 0;
    *((_BYTE *)v5 + 3) = 0;
    *((_BYTE *)v5 + 2) = 0;
    *((_BYTE *)v5 + 1) = 0;
    *(_BYTE *)v5 = 0;
    --v4;
    v5 -= 2;
  }
  while ( v4 > 0 );
  v6 = 2;
  v7 = dword_80073FA0;
  do
  {
    *((_WORD *)v7 + 3) = 0;
    *((_WORD *)v7 + 2) = 0;
    *((_BYTE *)v7 + 3) = 0;
    *((_BYTE *)v7 + 2) = 0;
    *((_BYTE *)v7 + 1) = 0;
    *(_BYTE *)v7 = 0;
    --v6;
    v7 -= 2;
  }
  while ( v6 > 0 );
  v8 = 2;
  v9 = dword_80073FC0;
  do
  {
    *((_WORD *)v9 + 3) = 0;
    *((_WORD *)v9 + 2) = 0;
    *((_BYTE *)v9 + 3) = 0;
    *((_BYTE *)v9 + 2) = 0;
    *((_BYTE *)v9 + 1) = 0;
    *(_BYTE *)v9 = 0;
    --v8;
    v9 -= 2;
  }
  while ( v8 > 0 );
  v10 = 197;
  v11 = &algn_80074208[2];
  do
  {
    *v11 = 0;
    --v10;
    --v11;
  }
  while ( v10 > 0 );
  v12 = 110;
  v13 = &dword_800742EC;
  do
  {
    *(_WORD *)v13 = 0;
    --v12;
    v13 = (int *)((char *)v13 - 2);
  }
  while ( v12 > 0 );
  v14 = 2;
  v15 = dword_800742F4;
  do
  {
    *(_WORD *)v15 = 0;
    --v14;
    v15 = (int *)((char *)v15 - 2);
  }
  while ( v14 > 0 );
  v16 = 102;
  v17 = &dword_800743CC;
  do
  {
    *(_WORD *)v17 = 0;
    --v16;
    v17 = (int *)((char *)v17 - 2);
  }
  while ( v16 > 0 );
  v18 = 396;
  v19 = &word_800743D6;
  do
  {
    *((_BYTE *)v19 - 3) = 3;
    *((_BYTE *)v19 + 1) = 116;
    *((_BYTE *)v19 - 2) = 0x80;
    *((_BYTE *)v19 - 1) = 0x80;
    *(_BYTE *)v19 = 0x80;
    --v18;
    v19 += 8;
  }
  while ( v18 != 0 );
  v20 = 222;
  v21 = &word_80075CA2;
  do
  {
    *((_BYTE *)v21 - 15) = 4;
    *((_BYTE *)v21 - 11) = 100;
    *((_BYTE *)v21 - 14) = 0x80;
    *((_BYTE *)v21 - 13) = 0x80;
    *((_BYTE *)v21 - 12) = 0x80;
    *(v21 - 1) = 8;
    *v21 = 16;
    --v20;
    v21 += 10;
  }
  while ( v20 != 0 );
  v22 = 6;
  v23 = (char *)&dword_80076DF0[1] + 2;
  do
  {
    *(v23 - 3) = 3;
    v23[1] = 124;
    *(v23 - 2) = 0x80;
    *(v23 - 1) = 0x80;
    *v23 = 0x80;
    --v22;
    v23 += 16;
  }
  while ( v22 != 0 );
  v24 = 206;
  v25 = &word_80076E62;
  do
  {
    *((_BYTE *)v25 - 15) = 4;
    *((_BYTE *)v25 - 11) = 100;
    *((_BYTE *)v25 - 14) = 0x80;
    *((_BYTE *)v25 - 13) = 0x80;
    *((_BYTE *)v25 - 12) = 0x80;
    *(v25 - 1) = 12;
    *v25 = 16;
    --v24;
    v25 += 10;
  }
  while ( v24 != 0 );
  *(_BYTE *)(a1 + 63) = 0;
  *(_BYTE *)(a1 + 62) = 0;
  *(_BYTE *)(a1 + 61) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  sub_800399F0(a1, 0, 1, 31, nullptr);
  return sub_800399F0(a1 + 12, 0, 1, 31, nullptr);
}

