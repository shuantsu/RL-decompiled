/* sub_141942df0 @ 0x141942df0
 * 59 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141942e06 (indirect)
 *   0x141942e0f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141942df0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141942df0 sub_141942df0 (59 bytes)
// likely: the result (heuristic)
int8_t sub_141942df0(void *a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    if (f32_lessgreater(as_f32((uint32_t)VCALL(v2, 12)(v2) /* likely */), 0.0f)) {
        return 0;
    }
    return 1;
}
