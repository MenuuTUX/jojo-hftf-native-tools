// sub_80030DD0
int __fastcall sub_80030DD0(int a1)
{
  int v2; // $v1
  int result; // $v0
  __int16 v4; // $v0
  int v5; // $v0

  v2 = sub_8001319C();
  result = -1;
  if ( v2 == 1 )
  {
    v4 = *(_WORD *)(a1 + 8);
    *(_WORD *)(a1 + 10) = 0;
    *(_WORD *)(a1 + 8) = v4 + 1;
    result = -1;
  }
  if ( v2 == -1 )
  {
    v5 = *(unsigned __int16 *)(a1 + 8);
    *(_WORD *)(a1 + 10) = 0;
    result = v5 + 2;
    *(_WORD *)(a1 + 8) = result;
  }
  return result;
}

