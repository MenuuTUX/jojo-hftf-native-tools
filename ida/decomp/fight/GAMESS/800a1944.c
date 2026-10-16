// sub_800A1944
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A1944(int a1)
{
  int result; // $v0

  sub_800A2070();
  byte_800A36CD[0] = 0;
  result = *(unsigned __int16 *)(a1 + 2) + 1;
  *(_WORD *)(a1 + 2) = result;
  return result;
}

