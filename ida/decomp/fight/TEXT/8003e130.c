// SsSetMVol
int __fastcall SsSetMVol(__int16 a1, __int16 a2)
{
  int v3; // [sp+10h] [-28h] BYREF
  __int16 v4; // [sp+14h] [-24h]
  __int16 v5; // [sp+16h] [-22h]

  v3 = 3;
  v4 = 129 * a1;
  v5 = 129 * a2;
  return SpuSetCommonAttr(&v3);
}

