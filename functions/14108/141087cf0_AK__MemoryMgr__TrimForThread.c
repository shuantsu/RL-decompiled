/* void AK::MemoryMgr::TrimForThread(void) @ 0x141087cf0
 * name: ?TrimForThread@MemoryMgr@AK@@YAXXZ (symbol); C name AK__MemoryMgr__TrimForThread
 * 16 bytes, 3 blocks, 5 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518d90 g_142518d90 read 8
 * interface:
 *   signature: void AK__MemoryMgr__TrimForThread()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141087cf0 AK__MemoryMgr__TrimForThread (16 bytes)
// likely: that there is no result (heuristic)
void AK__MemoryMgr__TrimForThread(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142518d90;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)() /* likely */; return;
}
