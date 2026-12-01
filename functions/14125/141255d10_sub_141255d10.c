/* sub_141255d10 @ 0x141255d10
 * 465 bytes, 18 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141255d2d __chkstk
 *   0x141255d53 sub_1411ec470
 *   0x141255d5b sub_1411ec470
 *   0x141255d63 sub_1411ec470
 *   0x141255da1 sub_14121d780
 *   0x141255db2 sub_14121de60
 *   0x141255dc9 sub_1412a21a0
 *   0x141255de8 sub_1412a21a0
 *   0x141255e0c sub_1411ec540
 *   0x141255e17 sub_1411ec540
 *   0x141255e22 sub_1411ec540
 *   0x141255e4f sub_1412a21a0
 *   0x141255e68 sub_1412a22e0
 *   0x141255e81 sub_1412a22e0
 *   0x141255e9a sub_1412a22e0
 *   0x141255eac sub_1411ec2e0
 *   0x141255eb4 sub_1411ec2e0
 *   0x141255ebc sub_1411ec2e0
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef13fc g_141ef13fc arg
 *   0x141f65a98 g_141f65a98 arg
 *   0x141f8cd14 g_141f8cd14 arg
 *   0x14239ead0 g_14239ead0 arg
 *   0x14239eb30 g_14239eb30 arg
 *   0x14239eb90 g_14239eb90 arg
 * interface:
 *   signature: i32@rax sub_141255d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d780_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x141255d10 sub_141255d10 (465 bytes)
// likely: the result (heuristic)
int32_t sub_141255d10(struct s_14121d780_0 *a1, struct s_14121ba30_0 *a2, void *a3, uint32_t a4)
{
    struct s_1411ec2e0_0 *v1;
    struct s_1411ec2e0_0 *v2;
    struct s_1411ec2e0_0 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    local_38 = 0;
    local_30 = 0;
    v1 = (struct s_1411ec2e0_0 *)sub_1411ec470();
    v2 = (struct s_1411ec2e0_0 *)sub_1411ec470();
    v3 = (struct s_1411ec2e0_0 *)sub_1411ec470();
    if (a1 == NULL || v1 == NULL || v2 == NULL || v3 == NULL) {
        v4 = 0;
    } else {
        sub_14121d780(a1, &local_38, &local_30, &shadow_0);
        sub_14121de60(a1, v1, v2, v3);
        if ((uint32_t)sub_1412a21a0(a2, a3, &g_141f65a98, local_38) == 0) {
            v4 = 0;
        } else if ((uint32_t)sub_1412a21a0(a2, a3, &g_141f8cd14, local_30) == 0) {
            v4 = 0;
        } else if (a4 == 0) {
            v4 = 1;
        } else if (shadow_0 == 0) {
            v4 = 1;
        } else {
            v5 = sub_1411ec540(v1);
            v6 = sub_1411ec540(v2);
            v7 = sub_1411ec540(v3);
            if ((uint32_t)v5 != 0) {
                if ((int32_t)v5 < 2 || (int32_t)v6 < 2 || (int32_t)v7 < 1) {
                    v4 = 0;
                    goto L_b17;
                }
            }
            if ((uint32_t)sub_1412a21a0(a2, a3, &g_141ef13fc, shadow_0) == 0) {
                v4 = 0;
            } else if ((uint32_t)sub_1412a22e0(a2, a3, &g_14239ead0, v1) == 0) {
                v4 = 0;
            } else if ((uint32_t)sub_1412a22e0(a2, a3, &g_14239eb30, v2) == 0) {
                v4 = 0;
            } else if ((uint32_t)sub_1412a22e0(a2, a3, &g_14239eb90, v3) == 0) {
                v4 = 0;
            } else {
                v4 = 1;
            }
        }
    }
L_b17:
    sub_1411ec2e0(v1);
    sub_1411ec2e0(v2);
    sub_1411ec2e0(v3);
    return v4;
}
