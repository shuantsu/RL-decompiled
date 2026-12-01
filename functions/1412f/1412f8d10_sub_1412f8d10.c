/* sub_1412f8d10 @ 0x1412f8d10
 * 162 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f8d24 __chkstk
 *   0x1412f8d3f sub_141214ca0
 *   0x1412f8d51 sub_14126f3c0
 *   0x1412f8d59 sub_14126f0e0
 *   0x1412f8d6e sub_141214a80
 *   0x1412f8d88 sub_1412f7780
 *   0x1412f8d92 sub_14126efa0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f8d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f8d10 sub_1412f8d10 (162 bytes)
// likely: the result (heuristic)
int32_t sub_1412f8d10(struct s_1412141c0_0 *a1, struct s_1412141c0_1 *a2, void *a3, struct s_14126efa0_0 *a4)
{
    struct s_1404e7ad0_0 *v1;
    uint32_t v2, v3;

    __chkstk();
    if (*(uint32_u *)a3 != 0) {
        sub_14126f3c0(a4);
        v1 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
        if (v1 == NULL) {
            v2 = 0;
        } else if ((uint32_t)sub_141214a80(v1, *(uint32_u *)a3 - 1) == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_1412f7780(a1, a2, v1, a3, a4);
        }
        sub_14126efa0(a4);
        v3 = v2;
    } else {
        sub_141214ca0(a1);
        v3 = 1;
    }
    return v3;
}
