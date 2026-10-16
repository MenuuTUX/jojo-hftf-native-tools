// sub_80017648
int sub_80017648()
{
  int result; // $v0

  ((void (__fastcall *)(char *))off_800599AC[(unsigned __int8)byte_80079235])(byte_80079208);
  result = GsGetWorkBase();
  if ( result == 0 )
  {
    DsSyncCallback(sub_80017C14);
    while ( sub_800495E0(0x11u, 0, 0, -1) == 0 )
      ;
    result = (unsigned __int8)byte_80079236;
    if ( byte_80079236 != 0 )
      return sub_80017B68((int)byte_80079208);
  }
  return result;
}

