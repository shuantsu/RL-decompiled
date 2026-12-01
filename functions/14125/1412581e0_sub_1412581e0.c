/* sub_1412581e0 @ 0x1412581e0
 * 105 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412581f5 __chkstk
 *   0x14125820c sub_1411e9000
 *   0x14125821f NCONF_get_number_e
 *   0x141258226 sub_1411e8dd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412581e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141257e90_0; /* likely: accessed elsewhere (types.h) */

// 0x1412581e0 sub_1412581e0 (105 bytes)
// likely: the result (heuristic)
int32_t sub_1412581e0(struct s_141257e90_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    sub_1411e9000();
    v1 = NCONF_get_number_e(a1, a2, a3, &shadow_3);
    sub_1411e8dd0();
    return (uint32_t)v1 == 0 ? 0 : shadow_3;
}
