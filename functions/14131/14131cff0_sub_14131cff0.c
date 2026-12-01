/* sub_14131cff0 @ 0x14131cff0
 * 339 bytes, 31 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131d00b __chkstk
 *   0x14131d01e sub_14028edf0
 *   0x14131d038 sub_14105bd40
 *   0x14131d040 sub_14126f2d0
 *   0x14131d05a sub_1402d8d10
 *   0x14131d064 sub_1402790a0
 *   0x14131d07d EC_GROUP_check_named_curve
 *   0x14131d087 EC_GROUP_check
 *   0x14131d0a9 ossl_ec_key_public_check_quick
 *   0x14131d0ba sub_141227dd0
 *   0x14131d0d9 sub_141227d10
 *   0x14131d0fe sub_141227b70
 *   0x14131d10f sub_14126f020
 *   0x14131d11d sub_14126f020
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131cff0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412729e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131cff0 sub_14131cff0 (339 bytes)
// likely: the result (heuristic)
int32_t sub_14131cff0(struct s_1402790a0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14126efa0_0 *v2;
    uint64_t v3, v5, v6;
    struct s_1412729e0_0 *v4;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (((uint8_t)a2 & 0x87) == 0) {
        v1 = 1;
        return v1;
    }
    v2 = (struct s_14126efa0_0 *)sub_14126f2d0(sub_14105bd40(a1));
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 4) == 0) {
        v1 = 1;
    } else {
        v3 = sub_1402d8d10(a1);
        v4 = (struct s_1412729e0_0 *)sub_1402790a0(a1);
        if ((v3 >> 13) & 1) {
            v5 = EC_GROUP_check_named_curve(v4, ((uint32_t)v3 >> 14) & 1, v2);
        } else {
            v5 = EC_GROUP_check(v4, v2);
        }
        v1 = (uint32_t)v5 != 0;
    }
    if (((uint8_t)a2 & 2) != 0) {
        if (a3 != 1) {
            if (v1 == 0) {
                v6 = 0;
            } else {
                v6 = sub_141227dd0(a1, v2);
            }
        } else if (v1 == 0) {
            v6 = 0;
        } else {
            v6 = ossl_ec_key_public_check_quick(a1, v2);
        }
        if ((uint32_t)v6 == 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    if (((uint8_t)a2 & 1) != 0) {
        if (v1 != 0) {
            if ((uint32_t)sub_141227d10(a1) == 0) {
                v1 = 0;
            } else {
                v1 = 1;
            }
        }
    }
    if ((uint8_t)((uint32_t)a2 & 3) != 3) {
        sub_14126f020(v2);
        return v1;
    }
    if (v1 != 0) {
        if ((uint32_t)sub_141227b70(a1, v2) != 0) {
            sub_14126f020(v2);
            return 1;
        }
    }
    v1 = 0;
    sub_14126f020(v2);
    return v1;
}
