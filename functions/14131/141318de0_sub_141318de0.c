/* sub_141318de0 @ 0x141318de0
 * 238 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318dfa __chkstk
 *   0x141318e11 sub_14028edf0
 *   0x141318e27 sub_14121b150
 *   0x141318e4a sub_141253380
 *   0x141318e75 sub_141253230
 *   0x141318e81 OSSL_PARAM_BLD_to_param
 *   0x141318e94 (indirect)
 *   0x141318e9c sub_141216a00
 *   0x141318ea4 sub_14121b0d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141318de0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce8a50_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140ce8a50_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x141318de0 sub_141318de0 (238 bytes)
// likely: the result (heuristic)
int32_t sub_141318de0(struct s_140ce8a50_0 *a1, uint32_t a2, fn_t a3, uint64_t a4)
{
    struct s_14121b0d0_0 *v1;
    uint32_t v2, v3;
    struct s_141216a00_0 *v4;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 0x84) == 0) {
        v2 = 1;
    } else {
        v2 = (uint32_t)sub_141253380(a1, v1, 0) != 0;
    }
    if (v2 == 0) {
        v3 = 0;
        sub_14121b0d0(v1);
        return v3;
    }
    if ((a2 & 3) != 0) {
        if ((uint32_t)sub_141253230(a1, v1, 0, a2 & 1) == 0) {
            v3 = 0;
            sub_14121b0d0(v1);
            return v3;
        }
    }
    v4 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v1);
    if (v4 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)a3(v4, a4) /* likely */;
        sub_141216a00(v4);
    }
    sub_14121b0d0(v1);
    return v3;
}
