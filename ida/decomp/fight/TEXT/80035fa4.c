// DrawSyncCallback
int __fastcall DrawSyncCallback(int a1)
{
  int result; // $v0

  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("DrawSyncCallback(%08x)...\n", a1);
  result = dword_8005C0FC;
  dword_8005C0FC = a1;
  return result;
}

