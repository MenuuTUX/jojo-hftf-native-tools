// sub_800E17A8
int __fastcall sub_800E17A8(int a1)
{
  int result; // $v0

  sub_800E18D0();
  if ( *(__int16 *)byte_80066758 < 1800 )
    result = ((int)((unsigned __int64)(954437177LL * *(__int16 *)byte_80066758) >> 32) >> 2)
           - (*(__int16 *)byte_80066758 >> 15);
  else
    result = 100;
  *(_WORD *)(a1 + 222) = result;
  *(_WORD *)(a1 + 220) = result;
  return result;
}

