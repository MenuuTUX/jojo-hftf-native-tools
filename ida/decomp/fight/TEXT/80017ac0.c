// sub_80017AC0
int __fastcall sub_80017AC0(int a1)
{
  int result; // $v0

  sub_800173E4(0);
  *(_WORD *)(a1 + 58) = 0;
  sub_80049E4C();
  DsSyncCallback(sub_80017CC8);
  do
    result = sub_800495E0(9u, 0, 0, -1);
  while ( result == 0 );
  *(_BYTE *)(a1 + 45) = 0;
  return result;
}

