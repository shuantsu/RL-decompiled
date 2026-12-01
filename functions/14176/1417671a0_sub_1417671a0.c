/* sub_1417671a0 @ 0x1417671a0
 * 116 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417671d1 (indirect)
 *   0x1417671dc (indirect)
 *   0x1417671e7 (indirect)
 *   0x1417671f3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417671a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417671a0 sub_1417671a0 (116 bytes)
// likely: that there is no result (heuristic)
void sub_1417671a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint8_t *)a1 = (uint8_t)VCALL(v1, 1)(v1) /* likely */;
    *(uint8_t *)a2 = (uint8_t)VCALL(v1, 1)(v1) /* likely */;
    *(uint8_t *)a3 = (uint8_t)VCALL(v1, 1)(v1) /* likely */;
    *(uint8_t *)a4 = (uint8_t)VCALL(v1, 1)(v1) /* likely */;
    return;
}
