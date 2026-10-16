// sub_800C43F4
int __fastcall sub_800C43F4(int a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 511) = 1;
  (*(void (**)(void))(v2 + 32))();
  result = *(unsigned __int8 *)(a1 + 515);
  if ( *(_BYTE *)(a1 + 515) != 0 )
    return sub_80026A04(a1);
  return result;
}

