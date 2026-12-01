/* sub_141255230 @ 0x141255230
 * 557 bytes, 20 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141255242 __chkstk
 *   0x141255293 sub_141215d50
 *   0x1412552a5 sub_141215d50
 *   0x1412552c0 sub_141215d50
 *   0x1412552d5 sub_141215600
 *   0x1412552f2 sub_141215600
 *   0x14125530c sub_141215600
 *   0x141255338 sub_14121db60
 *   0x14125535c sub_1411ec470
 *   0x141255371 sub_141254eb0
 *   0x14125537a sub_1411ec470
 *   0x14125538f sub_141254eb0
 *   0x141255398 sub_1411ec470
 *   0x1412553ad sub_141254eb0
 *   0x1412553b9 sub_1411ec540
 *   0x1412553ce sub_14121dfa0
 *   0x1412553da sub_1411ec2e0
 *   0x1412553e2 sub_1411ec2e0
 *   0x1412553ea sub_1411ec2e0
 *   0x1412553fb sub_141214310
 *   0x141255408 sub_141214310
 *   0x141255412 sub_141214310
 *   0x141255421 sub_1411ec580
 *   0x141255430 sub_1411ec580
 *   0x14125543f sub_1411ec580
 * structure: 15 ifs, 0 switches, 0 loops, 7 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef13fc g_141ef13fc arg
 *   0x141f65a98 g_141f65a98 arg
 *   0x141f8cd14 g_141f8cd14 arg
 *   0x14239ead0 g_14239ead0 arg
 *   0x14239eb30 g_14239eb30 arg
 *   0x14239eb90 g_14239eb90 arg
 * interface:
 *   signature: i32@rax sub_141255230(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14121db60_0; /* likely: accessed elsewhere (types.h) */

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141255230 sub_141255230 (557 bytes)
// likely: the result (heuristic)
int32_t sub_141255230(struct s_14121db60_0 *a1, void *a2, uint32_t a3)
{
    struct s_141215600_0 *v1;
    struct s_141215600_0 *v2;
    struct s_141215600_0 *v3;
    struct s_1411ec2e0_0 *v4;
    struct s_1411ec2e0_0 *v5;
    struct s_1411ec2e0_0 *v6;
    struct s_141213f20_0 *v7;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    __chkstk();
    shadow_0 = 0;
    shadow_3 = 0;
    local_48 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f65a98);
    v2 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f8cd14);
    if (shadow_2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141ef13fc);
    }
    if (v1 != NULL) {
        if ((uint32_t)sub_141215600(v1, &shadow_0) == 0) {
            v4 = NULL;
            v5 = NULL;
            v6 = NULL;
            goto L_b18;
        }
    }
    if (v2 != NULL) {
        if ((uint32_t)sub_141215600(v2, &shadow_3) == 0) {
            v4 = NULL;
            v5 = NULL;
            v6 = NULL;
            goto L_b18;
        }
    }
    if (v3 != NULL) {
        if ((uint32_t)sub_141215600(v3, &local_48) == 0) {
            v4 = NULL;
            v5 = NULL;
            v6 = NULL;
            goto L_b18;
        }
    }
    v7 = (struct s_141213f20_0 *)local_48;
    if ((uint32_t)sub_14121db60(a1, shadow_0, shadow_3, v7) != 0) {
        local_48 = 0;
        shadow_3 = 0;
        shadow_0 = 0;
        if (v7 == NULL) {
            v5 = NULL;
            v6 = NULL;
            v4 = NULL;
        } else {
            v5 = (struct s_1411ec2e0_0 *)sub_1411ec470();
            if ((uint32_t)sub_141254eb0(v5, a2, &g_14239ead0) == 0) {
                v4 = NULL;
                v6 = NULL;
                goto L_b18;
            }
            v6 = (struct s_1411ec2e0_0 *)sub_1411ec470();
            if ((uint32_t)sub_141254eb0(v6, a2, &g_14239eb30) == 0) {
                v4 = NULL;
                goto L_b18;
            }
            v4 = (struct s_1411ec2e0_0 *)sub_1411ec470();
            if ((uint32_t)sub_141254eb0(v4, a2, &g_14239eb90) == 0) goto L_b18;
            if ((uint32_t)sub_1411ec540(v5) != 0) {
                if ((uint32_t)sub_14121dfa0(a1, v5, v6, v4) == 0) goto L_b18;
            }
        }
        sub_1411ec2e0(v5);
        sub_1411ec2e0(v6);
        sub_1411ec2e0(v4);
        return 1;
    }
    v4 = NULL;
    v5 = NULL;
    v6 = NULL;
L_b18:
    sub_141214310(shadow_0);
    sub_141214310(shadow_3);
    sub_141214310(local_48);
    sub_1411ec580(v5, sub_141214310);
    sub_1411ec580(v6, sub_141214310);
    sub_1411ec580(v4, sub_141214310);
    return 0;
}
