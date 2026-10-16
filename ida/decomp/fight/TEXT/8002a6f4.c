// sub_8002A6F4
int __fastcall sub_8002A6F4(int a1, int a2)
{
  int v2; // $v1
  BOOL v3; // $v0
  int v4; // $a2
  int result; // $v0

  if ( a2 == dword_80066D60 )
  {
    v2 = dword_800549DC[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
    v3 = v2 < dword_80066CE8;
  }
  else
  {
    v2 = dword_800549E0[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
    v3 = dword_80066CE8 < v2;
  }
  if ( !v3 )
    dword_80066CE8 = v2;
  v4 = (a1 - a2) >> 1;
  if ( word_8005AFE4 != 0 )
    v4 = (a1 - a2) >> 4;
  result = dword_80066CE8 + v4;
  dword_80066CE8 += v4;
  return result;
}

