// sub_80025258
BOOL sub_80025258()
{
  char *v0; // $a0
  unsigned int v1; // $v1
  BOOL result; // $v0

  v0 = &byte_80073CC8;
  v1 = 0;
  do
  {
    *v0 = 0;
    result = ++v1 < 0xE;
    ++v0;
  }
  while ( v1 < 0xE );
  return result;
}

