/* sub_1416f91a0 @ 0x1416f91a0
 * 290 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f91ea sub_1416e3610
 *   0x1416f9212 sub_1416ef210
 *   0x1416f9229 sub_1416e9160
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142063678 "WARNING: Using weak random seed\n"
 * globals:
 *   0x142536a20 g_142536a20 read|write 1
 *   0x142536a24 g_142536a24 read|write 4
 * interface:
 *   signature: i64@rax sub_1416f91a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f91a0 sub_1416f91a0 (290 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f91a0(struct s_1416e9160_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v8, v9, v11;
    uint64_t v2, v3, v10;
    uint128_t v5;
    uint128_t local_28;
    uint8_t local_18[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        v1 = 43;
        return v1;
    }
    do {
        v2 = a3 < 4 ? a3 : 4;
        v3 = sub_1416e3610();
        if ((uint32_t)v3 == 4) {
            if (*(uint8_t *)&g_142536a20 != 0) {
                v4 = *(uint32_u *)&g_142536a24;
            } else {
                local_28 = *(uint128_u *)sub_1416ef210(local_18);
                sub_1416e9160(a1, "WARNING: Using weak random seed\n") /* likely */;
                v5 = local_28;
                v6 = *(uint32_u *)&g_142536a24;
                *(uint8_t *)&g_142536a20 = 1;
                v4 = 0xa70427df - (v6 + (uint32_t)v5 + (uint32_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) * 0x7f82434b;
            }
            v7 = v4 * 0x41c64e6d + 0x3039;
            *(uint32_u *)&g_142536a24 = v7;
            v8 = rol32(v7, 16);
            shadow_2 = v8;
            v9 = v8;
            v1 = 0;
        } else {
            if ((uint32_t)v3 != 0) {
                return v3;
            }
            v9 = shadow_2;
            v1 = v3;
        }
        if (v2 == 0) continue;
        v10 = v2;
        do {
            *(uint8_t *)a2 = v9;
            a2 = a2 + 1;
            v11 = v9 >> 8;
            v9 = v11;
            v10 = v10 - 1;
        } while (v10 != 0);
        shadow_2 = v11;
        a3 = a3 - v2;
    } while (a3 != 0);
    return v1;
}
