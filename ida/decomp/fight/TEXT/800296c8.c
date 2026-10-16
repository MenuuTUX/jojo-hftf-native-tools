// sub_800296C8
int __fastcall sub_800296C8(unsigned __int8 a1, unsigned __int8 a2, __int16 a3)
{
  int result; // $v0

  if ( a3 != 0 )
    return sub_80011160(a1, *((_BYTE *)dword_8005AF84 + 2 * a2), *((_BYTE *)dword_8005AF84 + 2 * a2 + 1), a3);
  return result;
}

