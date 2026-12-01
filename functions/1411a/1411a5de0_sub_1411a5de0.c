/* sub_1411a5de0 @ 0x1411a5de0
 * 93 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a5df0 __chkstk
 *   0x1411a5e05 sub_1411ec6d0
 *   0x1411a5e19 sub_1411a5f30
 *   0x1411a5e26 sub_1411ec6d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a5de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a5de0 sub_1411a5de0 (93 bytes)
// likely: the result (heuristic)
int32_t sub_1411a5de0(struct s_1411ec200_0 *a1, void *a2)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = sub_1411ec6d0(a1, sub_1411a7860);
    v2 = sub_1411a5f30(a1, a2, 1);
    sub_1411ec6d0(a1, v1);
    return v2;
}
