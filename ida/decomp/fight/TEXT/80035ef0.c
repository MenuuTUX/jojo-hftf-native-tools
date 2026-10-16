// SetGraphQueue
int __fastcall SetGraphQueue(int a1)
{
  int v1; // $s2
  int result; // $v0

  v1 = (unsigned __int8)byte_8005C0F1;
  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("SetGrapQue(%d)...\n", a1);
  result = v1;
  if ( a1 != (unsigned __int8)byte_8005C0F1 )
  {
    (*(void (__fastcall **)(int))((char *)&off_8005C0DC[536776662] + (_DWORD)off_8005C0E8))(1);
    byte_8005C0F1 = a1;
    DMACallback();
    return v1;
  }
  return result;
}

