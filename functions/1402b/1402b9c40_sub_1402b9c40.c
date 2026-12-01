/* sub_1402b9c40 @ 0x1402b9c40
 * 1092 bytes, 6 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b9f16 sub_1402affc0
 *   0x1402ba062 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: f32@xmm0 sub_1402b9c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b9c40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[276];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9c40_2) == 388, "");

struct s_1402b9c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[276];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9c40_0) == 388, "");

struct s_1402b9c40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9c40_1) == 12, "");

struct s_1402b9c40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9c40_3) == 12, "");

struct s_1402b9c40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9c40_32) == 12, "");

// 0x1402b9c40 sub_1402b9c40 (1092 bytes)
// likely: the result (heuristic)
float sub_1402b9c40(struct s_1402b9c40_0 *a1, struct s_1402b9c40_1 *a2, struct s_1402b9c40_2 *a3, struct s_1402b9c40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1402b9c40_32 *v1;
    void *v2;
    float v3, v4, v5, v6, v8, v9, v10, v11, v12, v17, v20, v23, v24, v27, v28, v33;
    uint32_t v7, v13, v14, v15, v16, v18, v19, v21, v22, v25, v26, v29, v30, v31, v32, v34;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[80];
    uint32_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = (struct s_1402b9c40_32 *)a6;
    v2 = (void *)a7;
    v3 = v1->f0x0_f32;
    v4 = v1->f0x4_f32;
    v5 = v1->f0x8_f32;
    if (!(v3 * v3 + v4 * v4 + v5 * v5 > 1.1f)) {
        v6 = a2->f0x0_f32 - a1->f0x40_f32;
        v7 = a3->f0x20_32;
        v8 = a1->f0x178_f32;
        v9 = a3->f0x178_f32;
        local_1a8 = as_u32(v6);
        local_188 = as_u32(v6);
        v10 = a2->f0x4_f32 - a1->f0x44_f32;
        v11 = a4->f0x8_f32 - a3->f0x48_f32;
        v12 = a2->f0x8_f32 - a1->f0x48_f32;
        local_1a4 = as_u32(v10);
        local_184 = as_u32(v10);
        local_118 = a3->f0x10_32;
        local_110 = a3->f0x30_32;
        local_104 = a3->f0x24_32;
        v13 = a3->f0x18_32;
        local_114 = v7;
        v14 = a3->f0x14_32;
        local_f8 = v13;
        v15 = a3->f0x38_32;
        local_108 = v14;
        v16 = a3->f0x34_32;
        v17 = a1->f0x174_f32;
        local_f0 = v15;
        v18 = a1->f0x10_32;
        local_100 = v16;
        v19 = a3->f0x28_32;
        v20 = a3->f0x174_f32;
        local_e8 = v18;
        v21 = a1->f0x30_32;
        local_f4 = v19;
        v22 = a1->f0x20_32;
        v23 = a3->f0x170_f32;
        v24 = a4->f0x4_f32 - a3->f0x44_f32;
        local_e0 = v21;
        v25 = a1->f0x24_32;
        local_e4 = v22;
        v26 = a1->f0x14_32;
        v27 = a1->f0x170_f32;
        v28 = a4->f0x0_f32 - a3->f0x40_f32;
        local_d4 = v25;
        v29 = a1->f0x18_32;
        local_d8 = v26;
        v30 = a1->f0x34_32;
        local_c8 = v29;
        v31 = a1->f0x38_32;
        local_d0 = v30;
        v32 = a1->f0x28_32;
        local_c0 = v31;
        local_180 = as_u32(v12);
        local_198 = as_u32(v28);
        local_194 = as_u32(v24);
        local_190 = as_u32(v11);
        local_c4 = v32;
        local_17c = 0;
        local_18c = 0;
        local_10c = 0;
        local_fc = 0;
        local_ec = 0;
        local_dc = 0;
        local_cc = 0;
        local_bc = 0;
        sub_1402affc0(local_178, &local_e8, &local_118, &local_188, &local_198, v1, (void *)a1 + 448, a1->f0x180_32, (void *)a3 + 448, a3->f0x180_32);
        v33 = 1.0f / as_f32(local_128);
        *(float_u *)v2 = ((v8 * as_f32(local_1a8) - v27 * v12 + a1->f0x164_f32 - (v9 * v28 - v23 * v11 + a3->f0x164_f32)) * v1->f0x4_f32 + (v17 * v12 - v8 * as_f32(local_1a4) + a1->f0x160_f32 - (v20 * v11 - v9 * v24 + a3->f0x160_f32)) * v1->f0x0_f32 + (v27 * as_f32(local_1a4) - v17 * as_f32(local_1a8) + a1->f0x168_f32 - (v23 * v24 - v20 * v28 + a3->f0x168_f32)) * v1->f0x8_f32) * -0.2f * v33;
        v34 = as_u32(v33);
    } else {
        *(uint32_u *)v2 = 0;
        v34 = 0;
    }
    return as_f32(v34);
}
