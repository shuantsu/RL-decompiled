/* sub_141253150 @ 0x141253150
 * 211 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141253159 __chkstk
 *   0x14125318e sub_141215d50
 *   0x1412531a0 sub_141215d50
 *   0x1412531b9 sub_141215600
 *   0x1412531cf sub_141215600
 *   0x1412531e5 sub_141239300
 *   0x1412531f3 sub_141213f20
 *   0x1412531fd sub_141214310
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 * interface:
 *   signature: i32@rax sub_141253150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141239300_0; /* likely: accessed elsewhere (types.h) */

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141253150 sub_141253150 (211 bytes)
// likely: the result (heuristic)
int32_t sub_141253150(struct s_141239300_0 *a1, void *a2, uint32_t a3)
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
    v1 = (struct s_141215600_0 *)sub_141215d50(a2, "priv");
    v2 = (struct s_141215600_0 *)sub_141215d50(a2, "pub");
    if (a3 != 0 && v1 != NULL) {
        if ((uint32_t)sub_141215600(v1, &shadow_0) == 0) goto L_b7;
    }
    if (v2 != NULL) {
        if ((uint32_t)sub_141215600(v2, &shadow_3) == 0) goto L_b7;
    }
    if ((uint32_t)sub_141239300(a1, shadow_3, shadow_0) != 0) {
        return 1;
    }
L_b7:
    sub_141213f20(shadow_0);
    sub_141214310(shadow_3);
    return 0;
}
