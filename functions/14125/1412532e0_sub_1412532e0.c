/* sub_1412532e0 @ 0x1412532e0
 * 145 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412532eb __chkstk
 *   0x1412532fe sub_140279090
 *   0x14125330e sub_141296860
 *   0x14125331a sub_141252ce0
 *   0x141253329 sub_141215d50
 *   0x14125333b sub_141215650
 *   0x14125334b sub_1412393e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d2b8 "priv_len"
 * interface:
 *   signature: i32@rax sub_1412532e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1412393e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141296860_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

// 0x1412532e0 sub_1412532e0 (145 bytes)
// likely: the result (heuristic)
int32_t sub_1412532e0(struct s_1412393e0_0 *a1, void *a2)
{
    struct s_141296860_0 *v1;
    struct s_141215670_0 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141296860_0 *)sub_140279090(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141296860(v1, a2) == 0) {
        return 0;
    }
    sub_141252ce0(a1);
    v2 = (struct s_141215670_0 *)sub_141215d50(a2, "priv_len");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215650(v2, &shadow_0) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412393e0(a1, shadow_0) == 0) {
            return 0;
        }
    }
    return 1;
}
