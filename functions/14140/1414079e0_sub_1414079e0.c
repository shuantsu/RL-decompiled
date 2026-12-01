/* sub_1414079e0 @ 0x1414079e0
 * 90 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414079f4 sub_141395570
 *   0x141407a09 sub_141475da0
 *   0x141407a2f sub_141475da0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414079e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141475da0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414079e0 sub_1414079e0 (90 bytes)
// likely: that there is no result (heuristic)
void sub_1414079e0(void *a1, uint64_t a2)
{
    void *v1;
    struct s_141475da0_1 *v2;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_20;

    sub_141395570(a2, &local_48);
    if (local_48 != 0) {
        sub_141475da0(a1, local_30);
    }
    v1 = (void *)local_40;
    if (v1 != NULL) {
        if (local_38 <= local_20) {
            v2 = v1 + 16;
        } else {
            v2 = v1 + 80;
        }
        sub_141475da0(a1, v2);
    }
    return;
}
