// sub_800B09DC
int __fastcall sub_800B09DC(int a1)
{
  bool v2; // dc
  int result; // $v0
  __int16 v4; // [sp+10h] [-8h] BYREF
  _BYTE v5[6]; // [sp+12h] [-6h] BYREF

  v2 = sub_800B0A20((_WORD *)a1, &v4, v5) == 0;
  result = 1;
  if ( v2 )
    return 0;
  *(_BYTE *)(a1 + 519) = v5[0];
  return result;
}

