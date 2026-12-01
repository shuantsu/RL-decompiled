/* sub_1412e5360 @ 0x1412e5360
 * 47 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e5367 __chkstk
 *   0x1412e5372 sub_14127ff30
 * tail calls:
 *   sub_141280270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412e5360(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14127ff30_0; /* likely: accessed elsewhere (types.h) */

// 0x1412e5360 sub_1412e5360 (47 bytes)
// likely: the result (heuristic)
int32_t sub_1412e5360(struct s_14127ff30_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_14127ff30(a1);
    if ((uint32_t)v1 != 0) {
        return sub_141280270((void *)a1 + 92);
    }
    return v1;
}
