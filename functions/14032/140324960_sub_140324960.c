/* sub_140324960 @ 0x140324960
 * 60 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032497a sub_140ddc960
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i64@rax sub_140324960(i32 a0@rcx (likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324960 sub_140324960 (60 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_140324960(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423b8e90;
    if (v1 == NULL) {
        sub_140ddc960();
        v1 = *(ptr_u *)&g_1423b8e90;
    }
    return VCALL(v1, 2)(v1, a1, a2) /* likely */;
}
