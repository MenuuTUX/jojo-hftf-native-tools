// DsRead
int __fastcall DsRead(DslLOC *a1, int a2, int a3, char a4)
{
  int result; // $v0
  int v9; // $s1
  DslLOC v10; // [sp+18h] [-8h] BYREF

  if ( dword_80063538 == 1 || ER_active() != 0 )
    return 0;
  dword_80063518 = 512;
  dword_8006351C = a3;
  dword_80063520 = a2;
  if ( a1 != nullptr )
    v10 = *a1;
  else
    v10 = *(DslLOC *)DsLastPos(nullptr);
  v9 = sub_80049824(a4 | 0x20, &v10, 6, (int)sub_8004CEA0, -1);
  result = 0;
  if ( v9 != 0 )
  {
    dword_80063530 = VSync(-1);
    if ( (dword_80063524 & 1) != 0 )
      dword_8006352C = DsDataCallback();
    dword_80063538 = 1;
    return v9;
  }
  return result;
}

