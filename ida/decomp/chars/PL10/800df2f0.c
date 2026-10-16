// sub_800DF2F0
int __fastcall sub_800DF2F0(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
    v1 = off_800E74C0;
  else
    v1 = off_800E74B4;
  return v1[*(unsigned __int8 *)(a1 + 519)]();
}

