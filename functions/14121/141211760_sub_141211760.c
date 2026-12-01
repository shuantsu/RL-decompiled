/* sub_141211760 @ 0x141211760
 * 251 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121177f __chkstk
 *   0x14121179f sub_141200760
 *   0x1412117b3 sub_141200760
 *   0x1412117c3 sub_141200740
 *   0x1412117cb sub_141257050
 *   0x1412117de sub_141200760
 *   0x1412117f1 sub_141200760
 *   0x141211800 sub_141200740
 *   0x141211808 sub_141257050
 *   0x14121182a sub_141244fe0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141211760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141200740_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141200740_0; /* likely: accessed elsewhere (types.h) */

struct s_141242b60_0; /* likely: accessed elsewhere (types.h) */

struct s_141242b60_1; /* likely: accessed elsewhere (types.h) */

// 0x141211760 sub_141211760 (251 bytes)
// likely: the result (heuristic)
int32_t sub_141211760(struct s_141200740_0 *a1, struct s_141200740_0 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_141242b60_0 *v2;
    struct s_141242b60_1 *v4;
    uint32_t v5;

    __chkstk();
    v1 = sub_141200760(a1, a3, 0xffffffff);
    if ((int32_t)v1 < 0) {
        v2 = NULL;
    } else {
        if ((uint32_t)sub_141200760(a1, a3, (uint32_t)v1) != -1) {
            return 0;
        }
        v2 = (struct s_141242b60_0 *)sub_141257050(sub_141200740(a1, (uint32_t)v1));
    }
    v3 = sub_141200760(a2, a3, 0xffffffff);
    if ((int32_t)v3 < 0) {
        v4 = NULL;
    } else {
        if ((uint32_t)sub_141200760(a2, a3, (uint32_t)v3) != -1) {
            return 0;
        }
        v4 = (struct s_141242b60_1 *)sub_141257050(sub_141200740(a2, (uint32_t)v3));
    }
    if (v2 != NULL) {
        if (v4 == NULL) {
            return 0;
        }
        v5 = (uint32_t)sub_141244fe0(v2, v4) == 0;
        return v5;
    }
    if (v4 != NULL) {
        return 0;
    }
    return (uint64_t)v2 + 1;
}
