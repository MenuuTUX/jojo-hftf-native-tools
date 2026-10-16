// sub_8004A03C
int (__fastcall *__fastcall sub_8004A03C(unsigned __int8 a1, char *a2))(_DWORD, _DWORD)
{
  int v4; // $v1
  int *v5; // $v1
  char *v6; // $a0
  int (__fastcall *result)(_DWORD, _DWORD); // $v0

  v4 = a1;
  if ( a1 == 5 && (*a2 & 0x10) != 0 )
  {
    sub_80048E60(5, (int)a2);
    v4 = a1;
  }
  if ( v4 == 4 )
  {
    v5 = &dword_80098BC0;
    v6 = byte_80098BC5;
    goto LABEL_11;
  }
  if ( v4 >= 5 )
  {
    if ( v4 != 5 )
      goto LABEL_12;
  }
  else if ( v4 != 1 )
  {
LABEL_12:
    result = dword_80098D7C;
    if ( dword_80098D7C != nullptr )
      return (int (__fastcall *)(_DWORD, _DWORD))dword_80098D7C(a1, a2);
    return result;
  }
  v5 = &dword_80098BB0;
  v6 = byte_80098BB5;
LABEL_11:
  *v5 = 1;
  *((_BYTE *)v5 + 4) = a1;
  sub_8004B26C(v6, a2);
  goto LABEL_12;
}

