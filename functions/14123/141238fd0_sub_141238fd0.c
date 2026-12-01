/* sub_141238fd0 @ 0x141238fd0
 * 53 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141238fd7 __chkstk
 *   0x141238fdf sub_1412390d0
 *   0x141238fef sub_141227870
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141238fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

struct s_141227870_0; /* likely: accessed elsewhere (types.h) */

// 0x141238fd0 sub_141238fd0 (53 bytes)
// likely: the result (heuristic)
uint64_t sub_141238fd0(struct s_1411fc570_0 *a1)
{
    struct s_141227870_0 *v1;

    __chkstk();
    v1 = (struct s_141227870_0 *)sub_1412390d0(a1);
    if (v1 != NULL) {
        v1 = (uint32_t)sub_141227870(v1) == 0 ? NULL : v1;
    }
    return (uint64_t)v1;
}
