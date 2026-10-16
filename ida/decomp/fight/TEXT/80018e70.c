// sub_80018E70
int __fastcall sub_80018E70(int a1)
{
  int v2; // $a1
  int v3; // $v0
  int v4; // $v0
  int result; // $v0

  DsIntToPos(*(_DWORD *)(a1 + 12), (DslLOC *)(a1 + 8));
  v2 = a1 + 8;
  do
  {
    v3 = sub_80049824(*(_BYTE *)(a1 + 42), v2, 6u, (int)sub_8001824C, -1);
    v2 = a1 + 8;
  }
  while ( v3 == 0 );
  v4 = *(unsigned __int8 *)(a1 + 68);
  *(_BYTE *)(a1 + 40) = 4;
  result = v4 + 1;
  *(_BYTE *)(a1 + 68) = result;
  return result;
}

