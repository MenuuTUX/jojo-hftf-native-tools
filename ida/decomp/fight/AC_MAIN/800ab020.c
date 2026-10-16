// sub_800AB020
int __fastcall sub_800AB020(int a1, _WORD *a2)
{
  int v2; // $v1
  int result; // $v0

  *(_WORD *)(a1 + 258) = ((__int16)(a2[2] - a2[1]) >> 1) + a2[1];
  v2 = (unsigned __int16)a2[3];
  result = (((unsigned __int16)a2[4] - v2) << 16 >> 17) + v2;
  *(_WORD *)(a1 + 260) = ((__int16)(a2[4] - v2) >> 1) + v2;
  return result;
}

