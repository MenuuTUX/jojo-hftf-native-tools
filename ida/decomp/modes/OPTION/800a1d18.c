// sub_800A1D18
int __fastcall sub_800A1D18(unsigned __int16 *a1, int a2)
{
  int result; // $v0
  int v4; // $v0

  sub_800A2094(dword_8006CE30, a2, 0);
  result = 1;
  if ( a1[1] == 0 )
  {
    a1[1] = 1;
    JUMPOUT(0x800A1D68);
  }
  if ( a1[1] == 1 )
  {
    result = sub_800280B0();
    if ( result != 0 )
    {
      v4 = *a1;
      a1[1] = 0;
      result = v4 + 1;
      *a1 = result;
    }
  }
  return result;
}

