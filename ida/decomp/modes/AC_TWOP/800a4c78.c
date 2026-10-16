// sub_800A4C78
int __fastcall sub_800A4C78(int a1, int a2)
{
  int v2; // $v0
  int v3; // $a1
  bool v4; // dc
  int result; // $v0

  v2 = *(unsigned __int8 *)(a2 + 2);
  v3 = *((unsigned __int8 *)&dword_800A5728 + (unsigned __int8)byte_80066CA5[1]);
  v4 = v2 + 1 != 2 * v3;
  result = 1;
  if ( !v4 )
  {
    byte_80066CAC = 1;
    if ( byte_80066CA5[1] != 0 )
    {
      byte_800D08E5[2] = v3 - 1;
      byte_800D08A1[2] = v3 - 1;
      return (int)dword_800D0880;
    }
  }
  return result;
}

