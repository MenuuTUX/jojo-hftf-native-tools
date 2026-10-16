// _spu_Fw1ts
BOOL spu_Fw1ts()
{
  BOOL result; // $v0
  int i; // [sp+0h] [-8h]
  int v2; // [sp+4h] [-4h]

  v2 = 13;
  for ( i = 0; ; ++i )
  {
    result = i < 60;
    if ( i >= 60 )
      break;
    v2 *= 13;
  }
  return result;
}

