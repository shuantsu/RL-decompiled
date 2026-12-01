/* sub_140c2f110 @ 0x140c2f110
 * 826 bytes, 20 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2f195 sub_140bde880
 *   0x140c2f1a2 sub_140bde880
 *   0x140c2f260 (indirect)
 *   0x140c2f27b ordinal_15 (import)
 *   0x140c2f2a2 sub_140398300
 *   0x140c2f2c5 sub_1403c4d50
 *   0x140c2f30d sub_140396550
 *   0x140c2f322 sub_140324820
 *   0x140c2f33a sub_140324820
 *   0x140c2f359 sub_1403a6130
 *   0x140c2f37a sub_140338f40
 *   0x140c2f386 sub_14033a0d0
 *   0x140c2f39a sub_1403bd850
 *   0x140c2f3fd (indirect)
 *   0x140c2f40c sub_140324820
 *   0x140c2f41a sub_140324820
 *   0x140c2f42a __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141d82b00 u"Beacon (%s) client (%s) (PlayerNetId=0x%016I64X) sent new ga..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x14250aff8 g_14250aff8 read 8
 * interface:
 *   signature: i64@rax sub_140c2f110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2f450_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140c2f110_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f110_2) == 88, "");

struct s_140c2f110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f110_1) == 28, "");

struct s_140bde880_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2f110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f110_32) == 8, "");

struct s_140c2f110_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f110_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140c2f110 sub_140c2f110 (826 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2f110(void *a1, struct s_140c2f110_1 *a2, struct s_140c2f110_2 *a3)
{
    uint64_t v1, v3, v5, v6, v7, v15, v18, v19, v20, v23, v24;
    int64_t v2, v4;
    void *v8, *v16, *v21, *v22;
    struct s_140c2f110_32 *v9;
    uint8_t v10, v11, v12, v13;
    uint32_t v14;
    struct s_140c2f110_33 *v17;
    uint8_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[72];
    uint128_t local_70;
    uint8_t local_58[16];

    local_138 = (uint64_t)a1;
    local_180 = 0;
    *(uint64_u *)local_178 = 0;
    local_170 = 0;
    *(uint64_u *)local_168 = 0;
    local_188 = 0;
    v1 = a2->f0x10_64;
    v2 = v1 + 1;
    if (v2 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        local_188 = *(uint8_t *)(v1 + a2->f0x0_64);
        a2->f0x10_64 = v2;
    }
    sub_140bde880(sub_140bde880(a2, &local_180), &local_170);
    v3 = a2->f0x10_64;
    v4 = v3 + 80;
    if (v4 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        local_d8 = *(uint128_u *)&local_b8[48];
        local_e8 = *(uint128_u *)&local_b8[32];
        local_f8 = *(uint128_u *)&local_b8[16];
        local_108 = *(uint128_u *)local_b8;
        local_118 = *(uint128_u *)local_c8;
    } else {
        v5 = v3 + a2->f0x0_64;
        local_118 = *(uint128_u *)v5;
        local_108 = *(uint128_u *)(v5 + 16);
        local_f8 = *(uint128_u *)(v5 + 32);
        local_e8 = *(uint128_u *)(v5 + 48);
        local_d8 = *(uint128_u *)(v5 + 64);
        a2->f0x10_64 = v4;
    }
    v6 = local_170;
    local_160 = *(uint32_u *)local_168 != 0 ? v6 : (uint64_t)&g_141a682c0;
    v7 = local_180;
    local_130 = *(uint32_u *)local_178 != 0 ? v7 : (uint64_t)&g_141a682c0;
    local_128 = a3->f0x0_64;
    v8 = (void *)a3->f0x50_64;
    v9 = (struct s_140c2f110_32 *)VCALL(v8, 17)(v8, local_58) /* likely */;
    v10 = v9->f0x4_8;
    v11 = v9->f0x5_8;
    v12 = v9->f0x6_8;
    v13 = v9->f0x7_8;
    v14 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v9->f0x2_16) /* likely */;
    sub_140398300(&local_158, u"%i.%i.%i.%i:%i", v10, v11, v12, v13, v14) /* likely */;
    v15 = *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0;
    v16 = (void *)local_138;
    v17 = (struct s_140c2f110_33 *)sub_1403c4d50(v16 + 132, &local_148);
    if (v17->f0x8_32 == 0) {
        v18 = (uint64_t)&g_141a682c0;
    } else {
        v18 = v17->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) client (%s) (PlayerNetId=0x%016I64X) sent new game session creation response (%s),(%s)", v18, v15, local_128, local_130, local_160) /* likely */;
    local_140 = 0;
    v19 = local_148;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_148 = 0;
    }
    *(uint64_u *)local_150 = 0;
    v20 = local_158;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    sub_1403a6130(&local_120, *(uint32_u *)local_178 != 0 ? v7 : (uint64_t)&g_141a682c0, 0, 1);
    v21 = (void *)(*(uint32_u *)local_168 != 0 ? v6 : (uint64_t)&g_141a682c0);
    v22 = *(ptr_u *)&g_1423de378;
    if (v22 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v22 = *(ptr_u *)&g_1423de378;
    }
    v23 = sub_1403bd850(v22, 0, v21, 0);
    *(uint32_u *)local_c8 = local_188 != 0;
    *(uint64_u *)&local_c8[4] = local_120;
    *(uint64_u *)local_b8 = v23;
    *(uint128_u *)&local_b8[8] = local_118;
    *(uint128_u *)&local_b8[24] = local_108;
    *(uint128_u *)&local_b8[40] = local_f8;
    *(uint128_u *)&local_b8[56] = local_e8;
    local_70 = local_d8;
    v24 = VCALL(v16, 69)(v16, *(uint64_u *)&g_14250aff8, v16 + 408, local_c8, 0) /* likely */;
    if (v6 != 0) {
        v24 = sub_140324820(v6) /* likely */;
    }
    if (v7 != 0) {
        v24 = sub_140324820(v7) /* likely */;
    }
    return v24;
}
