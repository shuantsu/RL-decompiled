/* sub_141226070 @ 0x141226070
 * 93 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122607b __chkstk
 *   0x14122608e EC_POINT_new
 *   0x1412260a1 EC_POINT_copy
 *   0x1412260ad sub_1412260d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141226070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5650_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141226650_0; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x141226070 sub_141226070 (93 bytes)
// likely: the result (heuristic)
struct s_141225ef0_0 *sub_141226070(struct s_141225ef0_1 *a1, struct s_141226650_0 *a2)
{
    struct s_141225ef0_0 *v1;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_141225ef0_0 *)EC_POINT_new(a2);
    if (v1 != NULL) {
        if ((uint32_t)EC_POINT_copy(v1, a1) != 0) {
            return v1;
        }
        sub_1412260d0(v1);
    }
    return NULL;
}
