// sub_800E77D0
int __fastcall sub_800E77D0(int a1, char a2, __int16 a3)
{
  int result; // $v0

  if ( a2 != 0 )
    LOWORD(result) = HIWORD(dword_80066CE8) + a3;
  else
    LOWORD(result) = HIWORD(dword_80066CE8) - (a3 - 384);
  return (__int16)result;
}

