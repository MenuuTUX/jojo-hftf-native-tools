// sub_80017C14
int __fastcall sub_80017C14(char a1, int a2)
{
  int result; // $v0
  int v3; // $a0
  char *v4; // $v1
  char v5; // $v0

  result = 5;
  if ( a1 != 5 )
  {
    v3 = 0;
    v4 = byte_80079208;
    do
    {
      v5 = *(_BYTE *)(a2 + v3++);
      v4[32] = v5;
      v4 = &byte_80079208[v3];
    }
    while ( v3 < 8 );
    result = DsPosToInt((DslLOC *)&algn_80079228[5]);
    dword_8007921C = result;
  }
  return result;
}

