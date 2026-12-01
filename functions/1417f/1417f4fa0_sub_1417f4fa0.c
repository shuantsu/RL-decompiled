/* sub_1417f4fa0 @ 0x1417f4fa0
 * 826 bytes, 5 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f5043 sub_14178c850
 *   0x1417f5075 sub_14178c850
 *   0x1417f50a9 sub_14178c850
 *   0x1417f50cd sub_14177ace0
 *   0x1417f50dc sub_14177ad10
 *   0x1417f50ec sub_14177ace0
 *   0x1417f50fb sub_141771df0
 *   0x1417f5110 sub_14177ace0
 *   0x1417f511f sub_14177ad10
 *   0x1417f512f sub_14177ace0
 *   0x1417f513e sub_141771df0
 *   0x1417f5153 sub_14177ace0
 *   0x1417f5162 sub_14177ad10
 *   0x1417f5172 sub_14177ace0
 *   0x1417f5181 sub_141771df0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417f4fa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f4fa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[8];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4fa0_1) == 96, "");

struct s_1417f4fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4fa0_0) == 60, "");

struct s_1417f4fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4fa0_32) == 12, "");

struct s_1417f4fa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4fa0_33) == 12, "");

struct s_1417f4fa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4fa0_34) == 12, "");

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417f4fa0 sub_1417f4fa0 (826 bytes)
// likely: the result (heuristic)
int8_t sub_1417f4fa0(struct s_1417f4fa0_0 *a1, struct s_1417f4fa0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v13;
    uint64_t v5, v9, v12;
    struct s_1417f4fa0_32 *v8;
    struct s_1417f4fa0_33 *v11;
    struct s_1417f4fa0_34 *v14;
    uint128_t v15, v16, v17;
    float v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t v32;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[16];

    if (a2 != NULL) {
        v1 = a1->f0x1c_32;
        local_b0 = a1->f0x20_32;
        v2 = local_b0;
        local_a0 = a1->f0x2c_32;
        v3 = a1->f0x24_32;
        local_90 = a1->f0x38_32;
        v4 = a1->f0x28_32;
        v5 = ((uint64_t)v1 << 32) | a1->f0x18_32;
        v6 = a1->f0x30_32;
        v7 = a1->f0x34_32;
        a2->f0x0_64 = v5;
        a2->f0x8_32 = v2;
        *(uint64_u *)local_b8 = v5;
        v8 = (struct s_1417f4fa0_32 *)sub_14178c850(local_b8, &local_68);
        a2->f0x10_64 = v8->f0x0_64;
        v9 = ((uint64_t)v4 << 32) | v3;
        a2->f0x18_32 = v8->f0x8_32;
        v10 = local_a0;
        a2->f0x20_64 = v9;
        a2->f0x28_32 = v10;
        *(uint64_u *)local_a8 = v9;
        v11 = (struct s_1417f4fa0_33 *)sub_14178c850(local_a8, &local_68);
        a2->f0x30_64 = v11->f0x0_64;
        v12 = ((uint64_t)v7 << 32) | v6;
        a2->f0x38_32 = v11->f0x8_32;
        v13 = local_90;
        a2->f0x40_64 = v12;
        a2->f0x48_32 = v13;
        *(uint64_u *)local_98 = v12;
        v14 = (struct s_1417f4fa0_34 *)sub_14178c850(local_98, &local_68);
        a2->f0x50_64 = v14->f0x0_64;
        a2->f0x58_32 = v14->f0x8_32;
        v15 = a1->f0xc_32;
        sub_14177ad10(a1, &local_88, sub_14177ace0(local_b8, &local_68, v15));
        sub_141771df0(a1, local_b8, sub_14177ace0(local_b8, &local_68, v15));
        v16 = a1->f0x10_32;
        sub_14177ad10(a1, &local_78, sub_14177ace0(local_a8, &local_68, v16));
        sub_141771df0(a1, local_a8, sub_14177ace0(local_a8, &local_68, v16));
        v17 = a1->f0x14_32;
        sub_14177ad10(a1, &local_68, sub_14177ace0(local_98, local_58, v17));
        sub_141771df0(a1, local_98, sub_14177ace0(local_98, local_58, v17));
        v18 = as_f32(local_74);
        v19 = *(float_u *)local_b8;
        v20 = as_f32(local_b0);
        a2->f0xc_32 = as_u32(as_f32(local_84) * a2->f0x4_f32 + as_f32(local_88) * a2->f0x0_f32 + as_f32(local_80) * a2->f0x8_f32) ^ 0x80000000;
        v21 = as_f32(local_78);
        v22 = as_f32(local_70);
        a2->f0x1c_32 = as_u32(*(float_u *)&local_b8[4] * a2->f0x14_f32 + v19 * a2->f0x10_f32 + v20 * a2->f0x18_f32) ^ 0x80000000;
        v23 = *(float_u *)&local_a8[4];
        v24 = *(float_u *)local_a8;
        v25 = as_f32(local_a0);
        a2->f0x2c_32 = as_u32(v18 * a2->f0x24_f32 + v21 * a2->f0x20_f32 + v22 * a2->f0x28_f32) ^ 0x80000000;
        v26 = as_f32(local_64);
        v27 = as_f32(local_68);
        v28 = as_f32(local_60);
        a2->f0x3c_32 = as_u32(v23 * a2->f0x34_f32 + v24 * a2->f0x30_f32 + v25 * a2->f0x38_f32) ^ 0x80000000;
        v29 = *(float_u *)&local_98[4];
        v30 = *(float_u *)local_98;
        v31 = as_f32(local_90);
        a2->f0x4c_32 = as_u32(v26 * a2->f0x44_f32 + v27 * a2->f0x40_f32 + v28 * a2->f0x48_f32) ^ 0x80000000;
        a2->f0x5c_32 = as_u32(v29 * a2->f0x54_f32 + v30 * a2->f0x50_f32 + v31 * a2->f0x58_f32) ^ 0x80000000;
        v32 = 1;
    } else {
        v32 = 0;
    }
    return v32;
}
