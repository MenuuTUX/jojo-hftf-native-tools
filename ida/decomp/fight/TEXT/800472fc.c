// sub_800472FC
int sub_800472FC()
{
  int result; // $v0
  int v1; // $a0

  if ( dword_800987B0 != 0 )
  {
    printf("Access Denied. : system busy\n");
    return -1;
  }
  else
  {
    v1 = sub_80048180();
    if ( v1 != 0 )
    {
      result = 2;
      if ( v1 != 4 )
        return sub_80047424(v1);
    }
    else
    {
      return 0;
    }
  }
  return result;
}

