/* void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int) @ 0x141087d70
 * name: ?ReallocAligned@MemoryMgr@AK@@YAPEAXHPEAX_KI@Z (symbol); C name AK__MemoryMgr__ReallocAligned
 * 10 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518db0 g_142518db0 read 8
 * interface:
 *   signature: i64@rax AK__MemoryMgr__ReallocAligned(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141087d70 AK__MemoryMgr__ReallocAligned (10 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t AK__MemoryMgr__ReallocAligned(uint64_t a1)
{
    return ((fn_t)*(uint64_u *)&g_142518db0)(a1) /* likely */;
}
