/* sub_14131aee0 @ 0x14131aee0
 * 288 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131aeff __chkstk
 *   0x14131af12 sub_14121df70
 *   0x14131af1f sub_14028edf0
 *   0x14131af3f sub_14121b150
 *   0x14131af58 sub_1412a2e40
 *   0x14131af6a sub_141255ba0
 *   0x14131af8e sub_141255d10
 *   0x14131afa3 sub_14121b0d0
 *   0x14131afb3 OSSL_PARAM_BLD_to_param
 *   0x14131afc6 (indirect)
 *   0x14131afce sub_141216a00
 *   0x14131afd6 sub_14121b0d0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131aee0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_14121d780_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a2e40_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x14131aee0 sub_14131aee0 (288 bytes)
// likely: the result (heuristic)
int32_t sub_14131aee0(struct s_14121d780_0 *a1, uint32_t a2, fn_t a3, uint64_t a4)
{
    struct s_1412a2e40_0 *v1;
    struct s_14121b0d0_0 *v2;
    uint32_t v3;
    struct s_141216a00_0 *v4;

    __chkstk();
    v1 = (struct s_1412a2e40_0 *)sub_14121df70(a1);
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 0x83) == 0) {
        return 0;
    }
    v2 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v2 == NULL) {
        return 0;
    }
    if ((int8_t)a2 > -1) {
        v3 = 1;
    } else if ((uint32_t)sub_1412a2e40(v1) != 0) {
        v3 = 1;
    } else if ((uint32_t)sub_141255ba0(v1, v2, 0) != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (((uint8_t)a2 & 3) == 0) {
        if (v3 == 0) {
            sub_14121b0d0(v2);
            return v3;
        }
    } else {
        if (v3 == 0) {
            sub_14121b0d0(v2);
            return 0;
        }
        if ((uint32_t)sub_141255d10(a1, v2, 0, a2 & 1) == 0) {
            sub_14121b0d0(v2);
            return 0;
        }
        v3 = 1;
    }
    v4 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v2);
    if (v4 == NULL) {
        sub_14121b0d0(v2);
        return v3;
    }
    v3 = (uint32_t)a3(v4, a4) /* likely */;
    sub_141216a00(v4);
    sub_14121b0d0(v2);
    return v3;
}
