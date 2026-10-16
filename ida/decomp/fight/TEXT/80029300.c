// sub_80029300
int __fastcall sub_80029300(unsigned __int8 a1)
{
  unsigned __int8 *v1; // $s0
  int result; // $v0
  unsigned __int16 *v3; // $s1

  v1 = (unsigned __int8 *)dword_80073B40[a1];
  result = -2147090432;
  if ( v1 != nullptr )
  {
    v3 = (unsigned __int16 *)&dword_8005AA4C + a1;
    do
    {
      result = *v1;
      if ( *v1 != 0 )
        result = ((int (__fastcall *)(unsigned __int8 *))*(&off_8005AA8C + *v3 + v1[2]))(v1);
      v1 = *((unsigned __int8 **)v1 + 23);
    }
    while ( v1 != nullptr );
  }
  return result;
}

