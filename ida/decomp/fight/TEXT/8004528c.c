// StopPAD
int StopPAD()
{
  int result; // $v0

  DisablePAD();
  StopPAD2();
  result = sub_8004533C();
  dword_80062FC8 = 0;
  return result;
}

