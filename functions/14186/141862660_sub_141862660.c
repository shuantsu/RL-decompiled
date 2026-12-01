/* sub_141862660 @ 0x141862660
 * 40 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141862668 sub_1418f4c10
 *   0x141862675 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141862660(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141862660 sub_141862660 (40 bytes)
// likely: the result (heuristic)
uint64_t sub_141862660(uint32_t a1)
{
    void *v1, *v2;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
    return VCALL(v2, 9)(v2) /* likely */;
}
