// sub_800108B8
void __fastcall sub_800108B8(int a1, int a2)
{
  char *v2; // $s0
  int v3; // $v0

  v2 = (char *)&unk_801FC400 + 128 * a1;
  *(_WORD *)v2 = 2;
  EnterCriticalSection();
  OpenTh();
  *((_DWORD *)v2 + 1) = v3;
  ExitCriticalSection();
}

