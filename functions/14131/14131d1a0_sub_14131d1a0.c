/* sub_14131d1a0 @ 0x14131d1a0
 * source (likely, from 2 reporter calls): providers\implementations\keymgmt\ec_kmgmt.c:504-505
 * 514 bytes, 21 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131d1b7 __chkstk
 *   0x14131d1d4 sub_14028edf0
 *   0x14131d205 sub_14121b150
 *   0x14131d226 sub_14105bd40
 *   0x14131d22e sub_14126f2d0
 *   0x14131d24a sub_14126f3c0
 *   0x14131d252 sub_140278ce0
 *   0x14131d25d sub_14105bd40
 *   0x14131d268 sub_1402790a0
 *   0x14131d28d ossl_ec_group_todata
 *   0x14131d2c4 sub_14131e1b0
 *   0x14131d2ea sub_14131e410
 *   0x14131d305 OSSL_PARAM_BLD_to_param
 *   0x14131d31d (indirect)
 *   0x14131d329 sub_141216a00
 *   0x14131d331 sub_14121b0d0
 *   0x14131d34b sub_1411e1720
 *   0x14131d362 sub_1411e1720
 *   0x14131d36a sub_14126efa0
 *   0x14131d372 sub_14126f020
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff21c8 "providers\\implementations\\keymgmt\\ec_kmgmt.c"
 * interface:
 *   signature: i32@rax sub_14131d1a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x14131d1a0 sub_14131d1a0 (514 bytes)
// likely: the result (heuristic)
int32_t sub_14131d1a0(struct s_140278ce0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6, v7;
    struct s_14121b0d0_0 *v2;
    struct s_14126efa0_0 *v3;
    uint64_t v4, v5;
    struct s_141216a00_0 *v8;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    __chkstk();
    shadow_0 = 0;
    local_48 = 0;
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 4) == 0) {
        return 0;
    }
    v1 = a2 & 3;
    if (v1 == 1) {
        return 0;
    }
    v2 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14126efa0_0 *)sub_14126f2d0(sub_14105bd40(a1));
    if (v3 != NULL) {
        sub_14126f3c0(v3);
        v4 = sub_140278ce0(a1);
        v5 = sub_14105bd40(a1);
        v6 = (uint32_t)ossl_ec_group_todata(sub_1402790a0(a1), v2, 0, v5, v4, v3, &local_48);
        if (v1 == 0) {
            v7 = v6 != 0;
        } else if (v6 == 0) {
            v7 = 0;
        } else if ((uint32_t)sub_14131e1b0(a1, v2, 0, a2 & 1, &shadow_0) != 0) {
            v7 = 1;
        } else {
            v7 = 0;
        }
        if ((int8_t)a2 > -1) {
            if (v7 == 0) {
                v8 = NULL;
                goto L_b18;
            }
        } else {
            if (v7 == 0) {
                v8 = NULL;
                v7 = 0;
                goto L_b18;
            }
            if ((uint32_t)sub_14131e410(a1, v2, 0) == 0) {
                v8 = NULL;
                v7 = 0;
                goto L_b18;
            }
            v7 = 1;
        }
        v8 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v2);
        if (v8 != NULL) {
            v7 = (uint32_t)((fn_t)shadow_2)(v8, shadow_3) /* likely */;
        }
    } else {
        v8 = NULL;
        v7 = 0;
    }
L_b18:
    sub_141216a00(v8);
    sub_14121b0d0(v2);
    sub_1411e1720();
    sub_1411e1720();
    sub_14126efa0(v3);
    sub_14126f020(v3);
    return v7;
}
