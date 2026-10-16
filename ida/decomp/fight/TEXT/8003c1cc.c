// sub_8003C1CC
int sub_8003C1CC()
{
  int v0; // $at
  int v1; // $v0
  int v2; // $v1
  _DWORD *v3; // $k0
  int v4; // $ra
  unsigned __int32 v5; // $v1

  v3[1] = v0;
  v3[2] = v1;
  v3[3] = v2;
  v3[31] = v4;
  v5 = _mfc0(0xEu, 0);
  v3[1] = v0;
  v3[2] = v1;
  _mfc0(0xDu, 0);
  v3[3] = v5;
  _mfc0(0xEu, 0);
  v3[31] = v4;
  return FlushCache();
}

