/* sub_14125da40 @ 0x14125da40
 * source (likely, from 2 reporter calls): crypto\ec\ec_ameth.c:608-609
 * 561 bytes, 21 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125da57 __chkstk
 *   0x14125da8d sub_1402790a0
 *   0x14125da9e sub_14121b150
 *   0x14125dab7 sub_14126f2d0
 *   0x14125dacb sub_14126f3c0
 *   0x14125daf8 ossl_ec_group_todata
 *   0x14125db13 sub_1403cd120
 *   0x14125db1e sub_1403cd130
 *   0x14125db3f sub_141272dd0
 *   0x14125db62 sub_14121b4f0
 *   0x14125db7a sub_1412257b0
 *   0x14125db9f sub_14121b340
 *   0x14125dbab sub_1402d8d10
 *   0x14125dbc3 sub_14121b4a0
 *   0x14125dbd5 OSSL_PARAM_BLD_to_param
 *   0x14125dbea (indirect)
 *   0x14125dbff sub_14121b0d0
 *   0x14125dc07 sub_141216a00
 *   0x14125dc21 sub_1411e1720
 *   0x14125dc38 sub_1411e1720
 *   0x14125dc40 sub_14126efa0
 *   0x14125dc48 sub_14126f020
 * structure: 13 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 *   0x141f8d448 "use-cofactor-flag"
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 * interface:
 *   signature: i32@rax sub_14125da40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125da40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125da40_0) == 40, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

struct s_14121b4a0_16; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x14125da40 sub_14125da40 (561 bytes)
// likely: the result (heuristic)
int32_t sub_14125da40(struct s_14125da40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1402790a0_0 *v1;
    struct s_1402790a0_0 *v2;
    struct s_14121b0d0_0 *v3;
    struct s_14126efa0_0 *v4;
    struct s_141216a00_0 *v5;
    uint32_t v6, v9, v12;
    struct s_141214390_0 *v7;
    struct s_141272ed0_1 *v8;
    uint64_t v10;
    int32_t v11;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    __chkstk();
    shadow_0 = 0;
    local_48 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1402790a0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1402790a0_0 *)sub_1402790a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14126efa0_0 *)sub_14126f2d0(a4);
    if (v4 == NULL) {
        v5 = NULL;
        v6 = 0;
    } else {
        sub_14126f3c0(v4);
        if ((uint32_t)ossl_ec_group_todata(v2, v3, 0, a4, a5, v4, &local_48) == 0) {
            v5 = NULL;
            v6 = 0;
        } else {
            v7 = (struct s_141214390_0 *)sub_1403cd120(v1);
            v8 = (struct s_141272ed0_1 *)sub_1403cd130(v1);
            if (v8 == NULL) {
                v9 = 4;
            } else {
                v10 = sub_141272dd0(v2, v8, 2, &shadow_0, v4);
                if (v10 == 0) {
                    v5 = NULL;
                    v6 = 0;
                    goto L_b16;
                }
                if ((uint32_t)sub_14121b4f0(v3, "pub", shadow_0, v10) == 0) {
                    v5 = NULL;
                    v6 = 0;
                    goto L_b16;
                }
                v9 = 6;
            }
            if (v7 != NULL) {
                v11 = (uint32_t)sub_1412257b0(v2);
                if (v11 < 1) {
                    v5 = NULL;
                    v6 = 0;
                    goto L_b16;
                }
                if ((uint32_t)sub_14121b340(v3, "priv", v7, (int64_t)((v11 + 7) / 8)) == 0) {
                    v5 = NULL;
                    v6 = 0;
                    goto L_b16;
                }
                v12 = ((uint32_t)sub_1402d8d10(v1) >> 12) & 1;
                if ((uint32_t)sub_14121b4a0(v3, "use-cofactor-flag", v12) == 0) {
                    v5 = NULL;
                    v6 = 0;
                    goto L_b16;
                }
                v9 = v9 | 0x81;
            }
            v5 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v3);
            v6 = (uint32_t)((fn_t)shadow_2)(shadow_1, v9, v5) /* likely */;
        L_b16:;
        }
    }
    sub_14121b0d0(v3);
    sub_141216a00(v5);
    sub_1411e1720();
    sub_1411e1720();
    sub_14126efa0(v4);
    sub_14126f020(v4);
    return v6;
}
