/* sub_1412ff510 @ 0x1412ff510
 * 58 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ff517 __chkstk
 *   0x1412ff522 sub_14028edf0
 *   0x1412ff52e sub_14127ff30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ff510(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14127ff30_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ff510 sub_1412ff510 (58 bytes)
// likely: the result (heuristic)
int32_t sub_1412ff510(struct s_14127ff30_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        if ((uint32_t)sub_14127ff30(a1) != 0) {
            return 1;
        }
    }
    return 0;
}
