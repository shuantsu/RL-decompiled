/* sub_1412ff920 @ 0x1412ff920
 * 108 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ff935 __chkstk
 *   0x1412ff949 sub_14028edf0
 *   0x1412ff95e sub_1412e5310
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ff920(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14127fdc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412ff920 sub_1412ff920 (108 bytes)
// likely: the result (heuristic)
int32_t sub_1412ff920(struct s_14127fdc0_1 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        if (a4 >= 36) {
            if ((uint32_t)sub_1412e5310(__noarg, a1) != 0) {
                *(uint64_u *)a3 = 36;
                return 1;
            }
        }
    }
    return 0;
}
