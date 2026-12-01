/* sub_1411cf1c0 @ 0x1411cf1c0
 * 933 bytes, 46 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cf1d5 __chkstk
 *   0x1411cf21b memset (import)
 *   0x1411cf549 sub_1412225b0
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f62540 g_141f62540 arg
 * interface:
 *   signature: i64@rax sub_1411cf1c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a1160_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411cf1c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[580];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[36];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[36];
    uint64_t f0x2a0_64; /* pointer */
    uint64_t f0x2a8_64; /* pointer */
    uint8_t _pad_0x2b0[8];
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[8];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[4];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[12];
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64; /* struct s_1411cf1c0_32 * */
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[32];
    uint64_t f0x320_64; /* pointer */
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint8_t _pad_0x334[4];
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
    uint32_t f0x340_32;
    uint8_t _pad_0x344[4];
    uint64_t f0x348_64;
    uint32_t f0x350_32;
    uint8_t _pad_0x354[4];
    uint8_t f0x358_8;
    uint8_t _pad_0x359[7];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf1c0_0) == 892, "");

struct s_1411cf1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf1c0_32) == 28, "");

// 0x1411cf1c0 sub_1411cf1c0 (933 bytes)
// likely: the result (heuristic)
uint64_t sub_1411cf1c0(struct s_1411cf1c0_0 *a1, void *a2)
{
    struct s_1411cf1c0_32 *v1;
    bool v2;
    uint16_t v3;
    uint32_t v4, v6, v9, v12, v16, v20;
    void *v5, *v7, *v10, *v13, *v14, *v17, *v18, *v21;
    uint64_t v8, v22, v23, v24;
    uint8_t v11, v15, v19;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint8_t local_1a4[4];
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1411cf1c0_32 *)a1->f0x2f0_64;
    v2 = v1 != NULL;
    if (!v2 && a1->f0x2f8_32 == (uint32_t)(uint64_t)v1) {
        return 0;
    }
    local_1e8 = 0;
    local_1d0 = 0;
    memset(local_1a4, 0, 100) /* likely */;
    local_1f8 = 1;
    local_13c = 0;
    local_1f4 = a1->f0x0_32;
    local_140 = a1->f0x2fc_32;
    if (v2) {
        v3 = v1->f0x18_32;
    } else {
        v3 = a1->f0x2f8_32;
    }
    shadow_2_1 = v3;
    shadow_2 = (uint8_t)(v3 >> 8);
    local_130 = (uint64_t)&shadow_2;
    local_1f0 = (uint64_t)&local_138;
    v4 = a1->f0x2ec_32;
    local_138 = 2;
    local_128 = 0;
    if (v4 != 0) {
        shadow_0 = v4;
        local_118 = (uint64_t)&shadow_0;
        local_1e8 = (uint64_t)&local_120;
        local_120 = 1;
        local_110 = 0;
    }
    v5 = (void *)a1->f0x320_64;
    local_100 = (uint64_t)a1 + 80;
    local_108 = a1->f0x8_32;
    local_1e0 = (uint64_t)&local_108;
    local_e8 = (uint64_t)a1 + 600;
    local_f0 = a1->f0x250_32;
    local_1d8 = (uint64_t)&local_f0;
    local_d0 = (uint64_t)a1 + 640;
    local_d8 = a1->f0x278_32;
    local_1b0 = (uint64_t)&local_d8;
    local_1c8 = a1->f0x2d8_64;
    local_1c0 = a1->f0x2d0_64;
    local_1a8 = a1->f0x2c8_32;
    local_1b8 = a1->f0x2b8_64;
    local_f8 = 0;
    local_e0 = 0;
    local_c8 = 0;
    if (v5 == NULL) {
        local_1a0 = 0;
    } else {
        v6 = 0;
        v7 = v5;
        while (*(uint8_t *)v7 != 0) {
            if (v6 > 0x7fffffff) break;
            v7 = v7 + 1;
            v6 = v6 + 1;
        }
        local_b8 = (uint64_t)v5;
        local_c0 = v6 & 0x7fffffff;
        local_1a0 = (uint64_t)&local_c0;
        local_b0 = 0;
    }
    v8 = a1->f0x328_64;
    if (v8 != 0) {
        local_a0 = v8;
        local_a8 = a1->f0x330_32;
        local_188 = (uint64_t)&local_a8;
        local_98 = 0;
    }
    v9 = a1->f0x338_32;
    if (v9 != 0) {
        local_198 = v9;
    }
    v10 = (void *)a1->f0x2a0_64;
    local_190 = a1->f0x33c_32;
    if (v10 == NULL) {
        local_180 = 0;
    } else {
        v11 = *(uint8_t *)v10;
        v12 = 0;
        for (v13 = (uint64_t)v10; v11 != 0; v13 = (uint64_t)v13 + 1, v11 = *(uint8_t *)v13, v12 = v12 + 1) {
            if (v12 > 0x7fffffff) break;
        }
        local_88 = (uint64_t)v10;
        local_90 = v12 & 0x7fffffff;
        local_180 = (uint64_t)&local_90;
        local_80 = 0;
    }
    v14 = (void *)a1->f0x2a8_64;
    if (v14 == NULL) {
        local_178 = 0;
    } else {
        v15 = *(uint8_t *)v14;
        v16 = 0;
        for (v17 = (uint64_t)v14; v15 != 0; v17 = (uint64_t)v17 + 1, v15 = *(uint8_t *)v17, v16 = v16 + 1) {
            if (v16 > 0x7fffffff) break;
        }
        local_70 = (uint64_t)v14;
        local_78 = v16 & 0x7fffffff;
        local_178 = (uint64_t)&local_78;
        local_68 = 0;
    }
    v18 = (void *)a1->f0x360_64;
    if (v18 == NULL) {
        local_170 = 0;
    } else {
        v19 = *(uint8_t *)v18;
        v20 = 0;
        for (v21 = (uint64_t)v18; v19 != 0; v21 = (uint64_t)v21 + 1, v19 = *(uint8_t *)v21, v20 = v20 + 1) {
            if (v20 > 0x7fffffff) break;
        }
        local_58 = (uint64_t)v18;
        local_60 = v20 & 0x7fffffff;
        local_170 = (uint64_t)&local_60;
        local_50 = 0;
    }
    local_168 = a1->f0x378_32;
    local_160 = a1->f0x340_32;
    v22 = a1->f0x348_64;
    if (v22 != 0) {
        local_40 = v22;
        local_48 = a1->f0x350_32;
        local_158 = (uint64_t)&local_48;
        local_38 = 0;
    } else {
        local_158 = 0;
    }
    local_150 = a1->f0x358_8;
    v23 = a1->f0x368_64;
    if (v23 != 0) {
        local_28 = v23;
        local_30 = a1->f0x370_32;
        local_148 = (uint64_t)&local_30;
        local_20 = 0;
    } else {
        local_148 = 0;
    }
    v24 = sub_1412225b0(&local_1f8, a2, &g_141f62540);
    return v24;
}
