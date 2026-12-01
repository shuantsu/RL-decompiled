/* sub_14124eb20 @ 0x14124eb20
 * 118 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124eb30 __chkstk
 *   0x14124eb4a EVP_PKEY_new
 *   0x14124eb60 sub_14124e0c0
 *   0x14124eb7f sub_1411fa4c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124eb20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141217a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124eb20 sub_14124eb20 (118 bytes)
// likely: the result (heuristic)
struct s_1411fa4c0_0 *sub_14124eb20(struct s_141217a70_0 *a1, uint64_t a2)
{
    struct s_1411fa4c0_0 *v1;

    __chkstk();
    if (a1 == NULL || a2 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1411fa4c0_0 *)EVP_PKEY_new();
        if (v1 != NULL) {
            if ((uint32_t)sub_14124e0c0(v1, a1, a2) != 0) {
                return v1;
            }
        }
    }
    sub_1411fa4c0(v1);
    return NULL;
}
