// sub_800277F4
void __noreturn sub_800277F4()
{
  int *v0; // $s1
  int v1; // $s2
  char *v2; // $s0
  char v3; // $v0

  while ( 1 )
  {
    v0 = &dword_8006D238;
    v1 = 8;
    v2 = byte_8006D23C;
    do
    {
      if ( *(_BYTE *)v0 != 0 )
      {
        v3 = *v2 - 1;
        *v2 = v3;
        if ( v3 == 0 )
        {
          *v2 = v2[1];
          sub_8002788C((int)v0);
        }
      }
      v2 += 18;
      --v1;
      v0 = (int *)((char *)v0 + 18);
    }
    while ( v1 != 0 );
    if ( dword_8006CED4 == 0 )
      sub_80010948();
    sub_80010914(1);
  }
}

