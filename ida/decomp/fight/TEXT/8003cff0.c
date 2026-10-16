// SetVideoMode
int SetVideoMode(int mode)
{
  int result; // $v0

  result = dword_800627C0;
  dword_800627C0 = mode;
  return result;
}

