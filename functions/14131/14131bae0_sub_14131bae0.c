/* sub_14131bae0 @ 0x14131bae0
 * 111 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131baf0 __chkstk
 *   0x14131bb00 sub_14028edf0
 *   0x14131bb1f sub_1412a9500
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131bae0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412a9500_0; /* likely: accessed elsewhere (types.h) */

// 0x14131bae0 sub_14131bae0 (111 bytes)
// likely: the result (heuristic)
int32_t sub_14131bae0(struct s_1412a9500_0 *a1, uint32_t a2, void *a3)
{
    bool v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL || ((uint8_t)a2 & 3) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1412a9500(a1, a3, a2 & 1) != 0;
    return v1;
}
