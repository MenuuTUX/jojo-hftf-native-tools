// SpuGetKeyStatus
int __fastcall SpuGetKeyStatus(int a1)
{
  int v1; // $a1
  int v2; // $v1
  int v3; // $v0
  int result; // $v0

  v1 = -1;
  v2 = 0;
  v3 = 1;
  while ( (a1 & v3) == 0 )
  {
    v3 = 1 << ++v2;
    if ( v2 >= 24 )
      goto LABEL_4;
  }
  v1 = v2;
LABEL_4:
  result = -1;
  if ( v1 != -1 )
  {
    if ( (dword_8006296C & (1 << v1)) != 0 )
    {
      result = 1;
      if ( *(_WORD *)(16 * v1 + dword_800629E0 + 12) == 0 )
        return 3;
    }
    else
    {
      return 2 * (*(_WORD *)(16 * v1 + dword_800629E0 + 12) != 0);
    }
  }
  return result;
}

