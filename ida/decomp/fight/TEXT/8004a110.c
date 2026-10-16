// sub_8004A110
int (__fastcall *__fastcall sub_8004A110(unsigned __int8 a1))(_DWORD)
{
  int (__fastcall *result)(_DWORD); // $v0

  result = dword_80098D80;
  if ( dword_80098D80 != nullptr )
    return (int (__fastcall *)(_DWORD))dword_80098D80(a1);
  return result;
}

