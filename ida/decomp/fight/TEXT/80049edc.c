// sub_80049EDC
int sub_80049EDC()
{
  int result; // $v0
  bool v1; // dc

  result = sub_8004A3A4(0);
  if ( result == 1 )
  {
    v1 = GsGetWorkBase() <= 0;
    result = 1;
    if ( !v1 )
      return 2;
  }
  return result;
}

