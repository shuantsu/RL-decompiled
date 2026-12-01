/* sub_1413cd300 @ 0x1413cd300
 * 1031 bytes, 15 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cd395 sub_1413ccfa0
 *   0x1413cd3ef (indirect)
 *   0x1413cd43d (indirect)
 *   0x1413cd483 sub_1413cc810
 *   0x1413cd48e (indirect)
 *   0x1413cd4b7 sub_141360c20
 *   0x1413cd4c4 (indirect)
 *   0x1413cd4ec sub_1413612d0
 *   0x1413cd4fe sub_1413612d0
 *   0x1413cd5cf (indirect)
 *   0x1413cd68d (indirect)
 *   0x1413cd6e5 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1413cd300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cd300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1413cd300_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_1413cc810_0 * */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd300_0) == 80, "");

struct s_1413cd300_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd300_2) == 12, "");

struct s_1413cd300_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd300_1) == 8, "");

struct s_1413cd300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd300_32) == 12, "");

struct s_1413cc810_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cd300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cd300_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd300_33) == 24, "");

struct s_1413cd300_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd300_34) == 232, "");

// 0x1413cd300 sub_1413cd300 (1031 bytes)
// likely: the result (heuristic)
struct s_1413cd300_1 *sub_1413cd300(struct s_1413cd300_0 *a1, struct s_1413cd300_1 *a2, struct s_1413cd300_2 *a3)
{
    uint64_t v1, v2, v12;
    uint8_t v3;
    struct s_1413cc810_0 *v4, *v11;
    void *v5, *v9, *v10, *v13;
    float v6, v7, v8, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v33,
        v34;
    uint128_t v14;
    struct s_1413cd300_33 *v19, *v32;
    struct s_1413cd300_34 *v28, *v35;
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x48_64;
    if (v1 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 10) >> 9;
        if ((v3 & 1) != 0) goto L_b4;
    }
    v4 = (struct s_1413cc810_0 *)a1->f0x38_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_1413ccfa0(v4, 1) != 0) goto L_b4;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = a3->f0x0_f32;
    v7 = a3->f0x4_f32;
    *(uint64_u *)local_178 = 0x3f800000;
    *(uint64_u *)&local_178[8] = 0;
    *(uint64_u *)local_168 = 0x3f80000000000000;
    *(uint64_u *)&local_168[8] = 0;
    VTCALL(v5, 61)(a1, local_178) /* likely */;
    v8 = *(float_u *)&local_168[4] * v7 + *(float_u *)local_168 * v6;
    a2->f0x0_f32 = *(float_u *)&local_178[4] * v7 + *(float_u *)local_178 * v6 + *(float_u *)&local_178[12];
    a2->f0x4_f32 = v8 + *(float_u *)&local_168[12];
    return a2;
L_b4:
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)local_120 = 0;
    local_140 = 0;
    local_130 = 0;
    local_128 = 0;
    v9 = (void *)a1->f0x0_64;
    *(uint32_u *)local_148 = 0x3f800000;
    *(uint32_u *)&local_138[4] = 0x3f800000;
    *(uint32_u *)local_120 = 0x3f800000;
    VTCALL(v9, 9)(a1, local_148, 1) /* likely */;
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)local_f0 = 0;
    *(uint64_u *)local_e0 = 0;
    local_110 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_e8 = 0;
    v10 = (void *)a1->f0x0_64;
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_108[4] = 0x3f800000;
    *(uint32_u *)local_f0 = 0x3f800000;
    *(uint32_u *)&local_e0[4] = 0x3f800000;
    VTCALL(v10, 6)(a1, local_118, 1) /* likely */;
    v11 = (struct s_1413cc810_0 *)a1->f0x38_64;
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)local_168 = 0;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)local_178 = 0x3f800000;
    *(uint32_u *)&local_168[4] = 0x3f800000;
    *(uint32_u *)&local_158[8] = 0x3f800000;
    *(uint64_u *)&local_178[8] = 0;
    *(uint64_u *)&local_168[8] = 0;
    *(uint64_u *)local_158 = 0;
    if (v11 == NULL) {
        v12 = VCALL(a1, 4)(a1) /* likely */;
        *(uint128_u *)local_178 = *(uint128_u *)v12;
        *(uint128_u *)local_168 = *(uint128_u *)(v12 + 16);
        *(uint128_u *)local_158 = *(uint128_u *)(v12 + 32);
    } else {
        sub_1413cc810(v11, local_178);
        v13 = (void *)VCALL(a1, 4)(a1) /* likely */;
        v14 = *(uint128_u *)local_168;
        local_98 = *(uint128_u *)local_178;
        local_78 = *(uint128_u *)local_158;
        local_88 = v14;
        sub_141360c20(local_178, &local_98, v13);
    }
    sub_1413612d0(&local_98, local_118, local_148);
    sub_1413612d0(&local_d8, &local_98, local_178);
    v15 = a3->f0x4_f32;
    v16 = a3->f0x0_f32;
    v17 = a3->f0x8_f32;
    v18 = v16 * as_f32(local_d8);
    v19 = (struct s_1413cd300_33 *)a1->f0x20_64;
    v20 = v16 * as_f32(local_c8);
    v21 = v15 * as_f32(local_d4);
    v22 = v17 * as_f32(local_d0);
    local_1a4 = 1;
    v23 = v16 * as_f32(local_a8);
    local_1a8 = 1;
    local_198 = 0;
    v24 = v15 * as_f32(local_c4);
    local_1a0 = 0;
    v25 = v15 * as_f32(local_a4);
    local_190 = 0;
    local_188 = 0x3f800000;
    v26 = v17 * as_f32(local_c0);
    local_18c = 0x3f800000;
    v27 = v17 * as_f32(local_a0);
    v28 = (struct s_1413cd300_34 *)v19->f0x10_64;
    v29 = v23 + v25 + v27 + as_f32(local_9c);
    v30 = (v20 + v24 + v26 + as_f32(local_bc)) / v29;
    v31 = (v18 + v21 + v22 + as_f32(local_cc)) / v29;
    VCALL(v28, 13)(v28, local_1b8, local_178, v27, 0, 0) /* likely */;
    v32 = (struct s_1413cd300_33 *)a1->f0x20_64;
    v33 = (v31 + 1.0f) * as_f32((uint32_t)v_sitof32x4((uint128_t)local_1a8)) * 0.5f;
    v34 = (1.0f - v30) * as_f32((uint32_t)v_sitof32x4((uint128_t)local_1a4)) * 0.5f;
    if (v32 == NULL) {
        v35 = NULL;
    } else {
        v35 = (struct s_1413cd300_34 *)v32->f0x10_64;
    }
    if (v35 != NULL) {
        v33 = (v33 * v35->f0xd8_f32 + v35->f0xe0_f32) * 20.0f;
        v34 = (v34 * v35->f0xdc_f32 + v35->f0xe4_f32) * 20.0f;
    }
    a2->f0x0_f32 = v33;
    a2->f0x4_f32 = v34;
    return a2;
}
