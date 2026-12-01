/* sub_1411e3460 @ 0x1411e3460
 * 50 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3465 __chkstk
 *   0x1411e3481 bio_write_intern
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e3460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e3460 sub_1411e3460 (50 bytes)
// likely: the result (heuristic)
int32_t sub_1411e3460(struct s_1411e3820_0 *a1, void *a2, int32_t a3)
{
    int32_t v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a3 > 0) {
        v1 = (uint32_t)bio_write_intern(a1, a2, (int64_t)a3, &shadow_3);
        return v1 > 0 ? shadow_3 : (uint32_t)v1;
    }
    return 0;
}
