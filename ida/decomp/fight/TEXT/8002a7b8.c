// sub_8002A7B8
BOOL __fastcall sub_8002A7B8(int a1)
{
  int v1; // $a1
  int v2; // $v1
  BOOL result; // $v0

  v1 = (a1 - 12582912) >> 1;
  if ( word_8005AFE4 != 0 )
    v1 = (a1 - 12582912) >> 4;
  v2 = dword_800549E0[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
  dword_80066CE8 += v1;
  result = dword_80066CE8 < v2;
  if ( dword_80066CE8 >= v2 )
    dword_80066CE8 = v2;
  return result;
}

