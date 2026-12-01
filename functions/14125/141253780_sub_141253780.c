/* sub_141253780 @ 0x141253780
 * 224 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141253790 __chkstk
 *   0x1412537c2 sub_141215d50
 *   0x1412537d4 sub_141215d50
 *   0x141253805 sub_141215600
 *   0x14125381b sub_141215600
 *   0x141253831 sub_141239860
 *   0x14125383f sub_141213f20
 *   0x141253849 sub_141214310
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 * interface:
 *   signature: i32@rax sub_141253780(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239710_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141239860_0; /* likely: accessed elsewhere (types.h) */

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141253780 sub_141253780 (224 bytes)
// likely: the result (heuristic)
int32_t sub_141253780(struct s_141239860_0 *a1, void *a2, uint32_t a3)
{
    struct s_141215600_0 *v1;
    struct s_141215600_0 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_0 = 0;
    shadow_3 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_141215600_0 *)sub_141215d50(a2, "priv");
    }
    v2 = (struct s_141215600_0 *)sub_141215d50(a2, "pub");
    if (v1 != NULL) {
        if (v2 == NULL) goto L_b8;
    } else if (v2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215600(v2, &shadow_3) != 0) {
    L_b8:
        if (v1 != NULL) {
            if ((uint32_t)sub_141215600(v1, &shadow_0) == 0) goto L_b11;
        }
        if ((uint32_t)sub_141239860(a1, shadow_3, shadow_0) != 0) {
            return 1;
        }
    }
L_b11:
    sub_141213f20(shadow_0);
    sub_141214310(shadow_3);
    return 0;
}
