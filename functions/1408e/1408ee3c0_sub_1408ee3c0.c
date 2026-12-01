/* sub_1408ee3c0 @ 0x1408ee3c0
 * 78 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ee3d8 sub_1408ee4d0
 *   0x1408ee3e5 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408ee3c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ee4d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408ee3c0 sub_1408ee3c0 (78 bytes)
void sub_1408ee3c0(void *a1)
{
    struct s_1408ee4d0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    sub_1408ee4d0(v1);
    sub_14038f780();
    *(uint64_u *)a1 = 0;
    return;
}
