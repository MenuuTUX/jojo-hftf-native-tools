// sub_800DF9D4
int __fastcall sub_800DF9D4(int a1)
{
  int v1; // $v1
  int v2; // $v1
  int (**v3)(); // $v0

  v1 = *(unsigned __int8 *)(a1 + 508);
  *(_BYTE *)(a1 + 410) = *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513);
  if ( v1 != 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 519);
    v3 = off_800E96D4;
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 519);
    v3 = off_800E96B0;
  }
  return v3[v2]();
}

