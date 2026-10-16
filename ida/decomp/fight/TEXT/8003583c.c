// sub_8003583C
int __fastcall sub_8003583C(int a1)
{
  int v2; // $v1
  char *v3; // $a1
  char v4; // $v0
  int v5; // $v0
  bool v6; // dc
  int result; // $v0

  byte_80095A50[0] = aAbcdefghijklmn[*(char *)(a1 + 11)];
  byte_80095A51 = aAbcdefghijklmn[*(char *)(a1 + 12)];
  byte_80095A52 = aAbcdefghijklmn[*(char *)(a1 + 13)];
  byte_80095A53 = aAbcdefghijklmn[*(char *)(a1 + 14)];
  byte_80095A50[*(char *)(a1 + 15)] = 0;
  word_80095A48 = *(_WORD *)(a1 + 6);
  sub_80012048((int)&word_80095A48, byte_80095A50);
  word_80095A48 = *(_WORD *)(a1 + 6) + 8 * *(char *)(a1 + 15);
  if ( *(char *)(a1 + 16) >= 8 )
  {
    v2 = *(char *)(a1 + *(char *)(a1 + 15) + 11);
    byte_80095A50[0] = aAbcdefghijklmn[v2];
    v3 = &byte_80095A51;
    if ( v2 >= 41 )
    {
      v4 = 68;
      if ( v2 == 41 )
        v4 = 83;
      byte_80095A51 = v4;
      v3 = &byte_80095A52;
      word_80095A4C = 1;
    }
    *v3 = 0;
    sub_80012048((int)&word_80095A48, byte_80095A50);
  }
  v5 = *(unsigned __int8 *)(a1 + 16) - 1;
  *(_BYTE *)(a1 + 16) = v5;
  v6 = v5 << 24 != 0;
  result = 28;
  if ( !v6 )
    *(_BYTE *)(a1 + 16) = 28;
  return result;
}

