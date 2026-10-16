// sub_8004D04C
int sub_8004D04C()
{
  int result; // $v0
  int v1; // $a0

  dword_8006351C += 4 * dword_80063518;
  --dword_80063520;
  if ( dword_80063530 + 1200 < VSync(-1) )
    dword_80063520 = -1;
  if ( dword_80063520 == 0 || (result = VSync(-1), dword_80063530 + 1200 < result) )
  {
    result = sub_8004D1C4(1);
    if ( dword_8006353C != nullptr )
    {
      v1 = 2;
      if ( dword_80063520 < 0 )
        v1 = 5;
      return dword_8006353C(v1, dword_80063528);
    }
  }
  return result;
}

