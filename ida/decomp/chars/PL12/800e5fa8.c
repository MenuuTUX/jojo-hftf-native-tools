// sub_800E5FA8
int __fastcall sub_800E5FA8(int a1)
{
  int v1; // $v0
  int v2; // $v1
  int v3; // $a1
  int result; // $v0
  int v5; // $v0

  v1 = *(unsigned __int8 *)(a1 + 610);
  v2 = 720896;
  if ( *(_BYTE *)(a1 + 610) != 0 )
  {
    v2 = -720896;
    v1 = *(unsigned __int8 *)(a1 + 610);
  }
  v3 = -24576;
  *(_DWORD *)(a1 + 112) = v2;
  if ( v1 != 0 )
    v3 = 24576;
  result = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 120) = v3;
  if ( result == 0 )
  {
    v5 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = -v3;
    result = -v5;
    *(_DWORD *)(a1 + 112) = result;
  }
  return result;
}

