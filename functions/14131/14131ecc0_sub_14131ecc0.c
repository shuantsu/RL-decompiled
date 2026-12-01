/* sub_14131ecc0 @ 0x14131ecc0
 * 171 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131ecd9 __chkstk
 *   0x14131ecee sub_14028edf0
 *   0x14131ecfc sub_14121b150
 *   0x14131ed18 sub_14131ef40
 *   0x14131ed24 OSSL_PARAM_BLD_to_param
 *   0x14131ed37 (indirect)
 *   0x14131ed3f sub_141216a00
 *   0x14131ed47 sub_14121b0d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131ecc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131ef40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14131ef40_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ecc0 sub_14131ecc0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_14131ecc0(struct s_14131ef40_0 *a1, uint32_t a2, fn_t a3, uint64_t a4)
{
    struct s_14121b0d0_0 *v1;
    uint32_t v2;
    struct s_141216a00_0 *v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 1) != 0) {
        if ((uint32_t)sub_14131ef40(a1, v1, 0) == 0) {
            v2 = 0;
            sub_14121b0d0(v1);
            return v2;
        }
    }
    v3 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v1);
    if (v3 == NULL) {
        v2 = 0;
        sub_14121b0d0(v1);
        return v2;
    }
    v2 = (uint32_t)a3(v3, a4) /* likely */;
    sub_141216a00(v3);
    sub_14121b0d0(v1);
    return v2;
}
