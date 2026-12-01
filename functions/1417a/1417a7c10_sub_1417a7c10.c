/* sub_1417a7c10 @ 0x1417a7c10
 * 53 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a7c3e (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x142075dd8 "LowLevel"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417a7c10(i64 a0@rcx (likely), i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a7c10 sub_1417a7c10 (53 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void sub_1417a7c10(uint64_t a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_1425578d0;
    VCALL(v1, 0)(v1, a1, a2, a3, "LowLevel", 120) /* likely */;
    return;
}
