/* sub_14119e900 @ 0x14119e900
 * 118 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e90b __chkstk
 *   0x14119e91c sub_1411f85e0
 *   0x14119e928 sub_1411f8690
 *   0x14119e943 sub_1411f7d90
 *   0x14119e95d sub_1411f85e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14119e900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x14119e900 sub_14119e900 (118 bytes)
// likely: the result (heuristic)
struct s_1411f8b00_0 *sub_14119e900(void *a1, void *a2)
{
    struct s_1411f8b00_0 *v1;

    __chkstk();
    sub_1411f85e0(*(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    v1 = (struct s_1411f8b00_0 *)sub_1411f8690();
    *(ptr_u *)a1 = v1;
    if (v1 != NULL) {
        if (a2 == NULL) {
            return *(ptr_u *)a1;
        }
        if ((int32_t)sub_1411f7d90(v1, a2, 0) >= 1) {
            return *(ptr_u *)a1;
        }
    }
    sub_1411f85e0(*(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return NULL;
}
