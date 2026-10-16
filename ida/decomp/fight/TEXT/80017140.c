// sub_80017140
int sub_80017140()
{
  int result; // $v0

  DsReadyCallback(nullptr);
  DsSyncCallback(nullptr);
  byte_80079231 = 1;
  do
  {
    sub_800494B4();
    while ( GsGetWorkBase() != 0 )
      sub_80049E4C();
    DsSyncCallback(sub_80017CC8);
    byte_80079231 = 0;
    byte_8007923A = 0;
    while ( sub_800495E0(9u, 0, 0, -1) == 0 )
      ;
    if ( byte_8007923A == 0 )
    {
      while ( 1 )
        ;
    }
  }
  while ( byte_80079231 != 0 );
  byte_80079230 = 0;
  byte_80079248 = 0;
  byte_80079286 = 0;
  byte_80079285 = 0;
  byte_80079284 = 0;
  byte_80079247 = 0;
  byte_80079246 = 0;
  byte_80079244 = 0;
  byte_80079245 = 0;
  byte_80079239 = 0;
  do
    result = sub_800495E0(0xEu, (int)&byte_80079232, 0, -1);
  while ( result == 0 );
  return result;
}

