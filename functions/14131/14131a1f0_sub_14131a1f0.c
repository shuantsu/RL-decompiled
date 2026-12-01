/* sub_14131a1f0 @ 0x14131a1f0
 * 254 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a209 __chkstk
 *   0x14131a21f sub_14028edf0
 *   0x14131a235 sub_14121b150
 *   0x14131a24f sub_140279090
 *   0x14131a25d sub_141296610
 *   0x14131a282 sub_14131a440
 *   0x14131a297 sub_14121b0d0
 *   0x14131a2a7 OSSL_PARAM_BLD_to_param
 *   0x14131a2ba (indirect)
 *   0x14131a2c2 sub_141216a00
 *   0x14131a2ca sub_14121b0d0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131a1f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412397c0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1412397c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141296610_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a1f0 sub_14131a1f0 (254 bytes)
// likely: the result (heuristic)
int32_t sub_14131a1f0(struct s_1412397c0_0 *a1, uint32_t a2, fn_t a3, uint64_t a4)
{
    struct s_14121b0d0_0 *v1;
    uint32_t v2;
    struct s_141216a00_0 *v3;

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
        v2 = (uint32_t)sub_141296610(sub_140279090(a1), v1, 0) != 0;
    }
    if (((uint8_t)a2 & 3) == 0) {
        if (v2 == 0) {
            sub_14121b0d0(v1);
            return v2;
        }
    } else {
        if (v2 == 0) {
            sub_14121b0d0(v1);
            return 0;
        }
        if ((uint32_t)sub_14131a440(a1, v1, 0, a2 & 1) == 0) {
            sub_14121b0d0(v1);
            return 0;
        }
        v2 = 1;
    }
    v3 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v1);
    if (v3 == NULL) {
        sub_14121b0d0(v1);
        return v2;
    }
    v2 = (uint32_t)a3(v3, a4) /* likely */;
    sub_141216a00(v3);
    sub_14121b0d0(v1);
    return v2;
}
