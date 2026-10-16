// sub_8005330C
int __fastcall sub_8005330C(unsigned __int8 a1)
{
  int result; // $v0
  _DWORD *v2; // $v1
  int v3; // $v0

  if ( dword_800636A8 == 4 )
  {
    v2 = (_DWORD *)dword_80099058;
    v3 = a1;
    goto LABEL_10;
  }
  if ( dword_800636A8 >= 5 )
  {
    result = 0;
    if ( dword_800636A8 != 5 )
      return result;
    v2 = (_DWORD *)dword_8009905C;
    v3 = a1;
LABEL_10:
    *v2 = v3;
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

