// sub_80025230
BOOL sub_80025230()
{
  char *v0; // $a0
  unsigned int v1; // $v1
  BOOL result; // $v0

  v0 = &byte_8006D2D0;
  v1 = 0;
  do
  {
    *v0 = 0;
    result = ++v1 < 0x34;
    ++v0;
  }
  while ( v1 < 0x34 );
  return result;
}

