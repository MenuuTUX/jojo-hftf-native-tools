// sub_800A5734
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A5734(int a1)
{
  int v1; // $v0
  int result; // $v0
  int v3; // $v0
  bool v4; // dc

  if ( *(_WORD *)(a1 + 6) != 0 )
  {
    v4 = sub_80027FF4() == 0;
    result = 1;
    if ( !v4 )
    {
      loc_800A7FE8 = 1;
      sub_80024E14();
      return ((int (*)(void))dword_800A2030[0])();
    }
  }
  else
  {
    v1 = *(unsigned __int16 *)(a1 + 16) - 1;
    *(_WORD *)(a1 + 16) = v1;
    result = v1 << 16;
    if ( result == 0 )
    {
      v3 = *(unsigned __int16 *)(a1 + 6);
      byte_8006D1E0 = 0;
      result = v3 + 1;
      *(_WORD *)(a1 + 6) = result;
    }
  }
  return result;
}

