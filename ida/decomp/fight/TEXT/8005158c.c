// sub_8005158C
int __fastcall sub_8005158C(unsigned __int8 a1)
{
  int result; // $v0

  if ( dword_800636A8 == 4 )
  {
    *(_DWORD *)dword_80099058 = a1 << 8;
    return 0;
  }
  if ( dword_800636A8 >= 5 )
  {
    result = 0;
    if ( dword_800636A8 != 5 )
      return result;
    *(_DWORD *)dword_80099058 += a1;
    return 0;
  }
  result = 0;
  if ( dword_800636A8 == 3 )
  {
    dword_8009906C = a1;
    return 0;
  }
  return result;
}

