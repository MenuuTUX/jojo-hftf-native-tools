// _copy_memcard_patch
int copy_memcard_patch()
{
  int result; // $v0
  int (*v1)(); // $t2

  result = 57216;
  v1 = sub_80045604;
  do
  {
    *(_DWORD *)result = *(_DWORD *)v1;
    v1 = (int (*)())((char *)v1 + 4);
    result += 4;
  }
  while ( v1 != sub_80045674 );
  return result;
}

