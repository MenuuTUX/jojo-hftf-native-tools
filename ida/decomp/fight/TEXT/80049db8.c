// sub_80049DB8
int __fastcall sub_80049DB8(_BYTE *a1)
{
  int v2; // $v1
  _BYTE *v3; // $a0
  int *v4; // $s0
  char *v5; // $a1
  int result; // $v0

  sub_8004A43C(0);
  v2 = 4;
  if ( dword_80098BC0 != 1 )
    v2 = dword_80098BB0 == 1;
  if ( v2 == 4 )
  {
    v3 = a1;
    v4 = &dword_80098BC0;
    v5 = byte_80098BC5;
  }
  else
  {
    result = 0;
    if ( v2 != 1 )
      return result;
    v3 = a1;
    v4 = &dword_80098BB0;
    v5 = byte_80098BB5;
  }
  *v4 = 0;
  sub_8004B26C(v3, v5);
  return *((unsigned __int8 *)v4 + 4);
}

