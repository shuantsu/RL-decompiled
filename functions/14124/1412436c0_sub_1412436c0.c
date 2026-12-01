/* sub_1412436c0 @ 0x1412436c0
 * 81 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412436c5 __chkstk
 *   0x1412436e7 sub_141243910
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412436c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

// 0x1412436c0 sub_1412436c0 (81 bytes)
// likely: the result (heuristic)
uint64_t sub_1412436c0(struct s_141243910_1 *a1)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141243910(&shadow_0, a1, 2) != 0) {
        v1 = shadow_0;
        if (v1 + 0x80000000 < 0x100000000) {
            return v1;
        }
    }
    return 0xffffffff;
}
