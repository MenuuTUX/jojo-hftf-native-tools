// sub_80041C7C
int __fastcall sub_80041C7C(__int16 a1, _WORD *a2, _WORD *a3)
{
  int v3; // $v1
  int v4; // $v1

  v3 = dword_80097478[(unsigned __int8)a1];
  word_80098554 = a1;
  v4 = v3 + 176 * ((a1 & 0xFF00) >> 8);
  *a2 = *(_WORD *)(v4 + 88);
  *a3 = *(_WORD *)(v4 + 90);
  return word_80098554;
}

