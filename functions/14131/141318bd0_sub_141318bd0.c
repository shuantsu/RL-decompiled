/* sub_141318bd0 @ 0x141318bd0
 * 336 bytes, 28 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318bdd __chkstk
 *   0x141318bf0 sub_14028edf0
 *   0x141318c25 DH_check_params_ex
 *   0x141318c2c DH_check_ex
 *   0x141318c58 sub_141239230
 *   0x141318c6f sub_141252d60
 *   0x141318c85 sub_1412a81b0
 *   0x141318c94 sub_1412a7f10
 *   0x141318cc3 sub_141239230
 *   0x141318cda sub_1412a80e0
 *   0x141318cfb sub_1412a8010
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141318bd0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239230_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141239230_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141318bd0 sub_141318bd0 (336 bytes)
// likely: the result (heuristic)
int32_t sub_141318bd0(struct s_141239230_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    struct s_141213fa0_0 *v4, *v7;
    struct s_141213fa0_0 *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (((uint8_t)a2 & 7) == 0) {
        return 1;
    }
    if (((uint8_t)a2 & 4) == 0) {
        v2 = 1;
    } else {
        if (a3 != 1) {
            v3 = DH_check_ex(a1);
        } else {
            v3 = DH_check_params_ex(a1);
        }
        v2 = (uint32_t)v3 != 0;
    }
    if (((uint8_t)a2 & 2) != 0) {
        if (v2 != 0) {
            shadow_3 = 0;
            shadow_0 = 0;
            sub_141239230(a1, &shadow_3, 0);
            v4 = (struct s_141213fa0_0 *)shadow_3;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                if (a3 != 1) {
                    v5 = sub_1412a7f10(a1, v4, &shadow_0);
                } else {
                    v6 = sub_141252d60(a1);
                    v7 = (struct s_141213fa0_0 *)shadow_3;
                    if ((uint32_t)v6 == 0) {
                        v5 = sub_1412a7f10(a1, v7, &shadow_0);
                    } else {
                        v5 = sub_1412a81b0(a1, v7, &shadow_0);
                    }
                }
                if ((uint32_t)v5 != 0) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
            }
        }
    }
    if (((uint8_t)a2 & 1) != 0) {
        if (v2 != 0) {
            shadow_0 = 0;
            shadow_3 = 0;
            sub_141239230(a1, 0, &shadow_3);
            v8 = (struct s_141213fa0_0 *)shadow_3;
            if (v8 == NULL) {
                v2 = 0;
            } else if ((uint32_t)sub_1412a80e0(a1, v8, &shadow_0) != 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    if ((uint8_t)((uint32_t)a2 & 3) == 3) {
        if (v2 != 0) {
            if ((uint32_t)sub_1412a8010(a1) != 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
