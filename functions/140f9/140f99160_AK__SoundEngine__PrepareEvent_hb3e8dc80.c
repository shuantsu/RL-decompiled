/* enum AKRESULT AK::SoundEngine::PrepareEvent(enum AK::SoundEngine::PreparationType, wchar_t const**, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*) @ 0x140f99160
 * name: ?PrepareEvent@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@PEAPEB_WIP6AXIPEBXW43@PEAX@Z4@Z (symbol); C name AK__SoundEngine__PrepareEvent_hb3e8dc80
 * 5 bytes, 1 blocks, 1 instructions; found by Export (High confidence); state ok
 * thunk: jumps to sub_140f92230
 * tail calls:
 *   sub_140f92230
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__PrepareEvent_hb3e8dc80(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f99160 AK__SoundEngine__PrepareEvent_hb3e8dc80 (5 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__PrepareEvent_hb3e8dc80(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    sub_140f92230(a1, a2, a3, a4, a5); return;
}
