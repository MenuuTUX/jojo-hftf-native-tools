// sub_800385D0
int sub_800385D0()
{
  int result; // $v0

  result = VSync(-1) + 240;
  dword_8005C22C = result;
  dword_8005C230 = 0;
  return result;
}

