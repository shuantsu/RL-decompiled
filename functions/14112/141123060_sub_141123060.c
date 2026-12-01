/* sub_141123060 @ 0x141123060
 * 108 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141123075 GetProcessHeap (import)
 *   0x14112308b HeapAlloc (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141123060(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141123060 sub_141123060 (108 bytes)
// likely: that there is no result (heuristic)
void sub_141123060(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a2;
    v2 = GetProcessHeap() /* likely */;
    v3 = HeapAlloc(v2, 0, a1 + 8 + (v1 - 1)) /* likely */;
    if (v3 != 0) {
        *(uint64_u *)(((v1 + 7 + v3) & -a2) - 8) = v3;
        return;
    }
    return;
}
