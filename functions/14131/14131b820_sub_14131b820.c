/* sub_14131b820 @ 0x14131b820
 * 105 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b827 __chkstk
 *   0x14131b846 sub_14131bf90
 *   0x14131b859 sub_141215d50
 *   0x14131b86d sub_141216450
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ada8 "mandatory-digest"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_14131b820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131bf90_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14131bf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

// 0x14131b820 sub_14131b820 (105 bytes)
// likely: the result (heuristic)
int32_t sub_14131b820(struct s_14131bf90_0 *a1, void *a2)
{
    struct s_141216450_0 *v1;

    __chkstk();
    if ((uint32_t)sub_14131bf90(a1, a2, 456, 224, 114) != 0) {
        v1 = (struct s_141216450_0 *)sub_141215d50(a2, "mandatory-digest");
        if (v1 != NULL) {
            if ((uint32_t)sub_141216450(v1, &g_141d8c2b8) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
