// sub_800C6F04
char *__fastcall sub_800C6F04(int a1)
{
  int v1; // $v1

  v1 = *(char *)(a1 + 327);
  if ( v1 == -1 )
    return sub_8002468C(a1);
  else
    return (char *)off_800CBF74[v1]();
}

