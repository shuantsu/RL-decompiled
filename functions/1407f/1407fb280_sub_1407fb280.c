/* sub_1407fb280 @ 0x1407fb280
 * 566 bytes, 13 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fb2c6 sub_14080a340
 *   0x1407fb2ea sub_1407e4b40
 *   0x1407fb347 sub_1407c5540
 *   0x1407fb3a6 sub_1407ca540
 *   0x1407fb3c8 sub_1407a7e50
 *   0x1407fb3ff sub_1407ca540
 *   0x1407fb41d sub_1407a7e50
 *   0x1407fb44e sub_1407ec0e0
 *   0x1407fb459 sub_1407ec0e0
 *   0x1407fb468 sub_1407a6370
 *   0x1407fb484 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc004 g_1422dc004 read 4
 * interface:
 *   signature: i64@rax sub_1407fb280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407fb280_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb280_2) == 164, "");

struct s_1407fb280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[84];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb280_1) == 164, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fb280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    union { uint32_t f0x588_32; float f0x588_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb280_32) == 1420, "");

struct s_1407fb280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb280_33) == 76, "");

// 0x1407fb280 sub_1407fb280 (566 bytes)
// likely: the result (heuristic)
void *sub_1407fb280(struct s_1407a6370_0 *a1, struct s_1407fb280_1 *a2, struct s_1407fb280_2 *a3)
{
    float v1;
    uint64_t v2, v3, v5, v8, v12;
    uint32_t v4, v6, v13;
    int32_t v7, v10;
    struct s_1407fb280_33 *v9;
    uint128_t v11;
    uint16_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0xa0_f32 - a3->f0xa0_f32;
    if (!(*(float_u *)(sub_14080a340() + 1416) > as_f32(as_u32(v1) & 0x7fffffff))) {
        return NULL;
    }
    sub_1407e4b40(a2, a3, *(uint32_u *)&g_1422dc004, /*out rax*/ &v2);
    if ((uint32_t)v2 == 0) {
        return NULL;
    }
    local_88 = 0;
    local_80 = 0;
    local_98 = 0;
    local_90 = 0;
    if ((uint32_t)sub_1407c5540(a2, a3, &shadow_2, &shadow_1, &local_a8, &shadow_3, &local_88, &local_98) == 0) {
        return NULL;
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v3 = local_98;
    local_78 = v3;
    v4 = local_90;
    local_70 = v4;
    v5 = local_88;
    local_98 = v5;
    v6 = local_80;
    local_90 = v6;
    v7 = (uint32_t)sub_1407ca540(a1, a2, &local_98, &local_78, shadow_2, shadow_1);
    if (v7 < 0) {
        v8 = 0;
        v9 = NULL;
    } else {
        sub_1407a7e50(a1, a2, a3, (uint32_t)v7, &local_68);
        local_78 = v3;
        local_70 = v4;
        local_88 = v5;
        local_80 = v6;
        v10 = (uint32_t)sub_1407ca540(a1, a3, &local_88, &local_78, local_a8, shadow_3);
        if (v10 < 0) {
            v9 = NULL;
        } else {
            sub_1407a7e50(a1, a3, a2, (uint32_t)v10, &local_68);
            if (*(int32_u *)local_60 < 3) {
                v9 = NULL;
            } else {
                v11 = (uint128_t)as_u32((a3->f0xa0_f32 + a2->f0xa0_f32) * 0.5f);
                v12 = a2->f0x40_64;
                v13 = a2->f0x48_32;
                sub_1407ec0e0(a1, a2);
                sub_1407ec0e0(a1, a3);
                v9 = (struct s_1407fb280_33 *)sub_1407a6370(a1, &local_68, v11);
                v9->f0x40_64 = v12;
                v9->f0x48_32 = v13;
            }
        }
        v8 = local_68;
    }
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return (void *)v9;
}
