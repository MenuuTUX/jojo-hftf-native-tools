// sub_8003CCF4
int __fastcall sub_8003CCF4(int a1, int a2)
{
  int *v2; // $a0
  int result; // $v0

  v2 = &dword_80062760[a1];
  result = *v2;
  if ( a2 != *v2 )
    *v2 = a2;
  return result;
}

