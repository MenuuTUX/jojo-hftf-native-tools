// sub_800450B0
int sub_800450B0()
{
  int v0; // $v0
  int v1; // $s0
  int result; // $v0

  EnterCriticalSection();
  v1 = v0;
  StartCARD2();
  ChangeClearPAD();
  result = 0;
  if ( v1 == 1 )
  {
    ExitCriticalSection();
    return 0;
  }
  return result;
}

