/* sub_141482ca0 @ 0x141482ca0
 * 747 bytes, 14 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141482d4a floorf (import)
 *   0x141482edb sub_1414404d0
 *   0x141482f28 sub_1414835e0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141482ca0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141482ca0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_141482ca0_32 * */
    uint8_t _pad_0x58[36];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[28];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[4];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[4];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[4];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[16];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482ca0_3) == 228, "");

struct s_141482ca0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482ca0_1) == 80, "");

struct s_141482ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414404d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482ca0_0) == 32, "");

struct s_141482ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482ca0_32) == 32, "");

struct s_141482ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482ca0_33) == 66, "");

struct s_1414404d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141482ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482ca0_34) == 12, "");

struct s_141482ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    uint64_t f0x18_64; /* struct s_141482ca0_33 * */
    uint8_t _pad_0x20[20];
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482ca0_35) == 64, "");

// 0x141482ca0 sub_141482ca0 (747 bytes)
// likely: the result (heuristic)
uint64_t sub_141482ca0(struct s_141482ca0_0 *a1, struct s_141482ca0_1 *a2, uint64_t a3, struct s_141482ca0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v20;
    float v2, v3, v5, v6, v7, v13, v14, v15, v16, v17, v18, v19, v21;
    struct s_141482ca0_35 *v4;
    uint128_t v8, v9, v25, v28;
    uint16_t v10, v11, v12;
    struct s_1414404d0_0 *v22;
    struct s_141482ca0_34 *v23;
    uint64_t v24, v26;
    void *v27;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a5;
    v2 = as_f32(a9);
    v3 = as_f32(a7);
    v4 = (struct s_141482ca0_35 *)a6;
    v5 = a4->f0x7c_f32;
    if (a8 == 0) {
        v6 = v5;
    } else {
        if (((uint8_t)(*(uint32_u *)(a4->f0x50_64 + 28) >> 7) & 1) == 0) {
            if ((v4->f0xc_8 & 1) == 0 || (v4->f0xc_8 & 4) != 0) {
                v6 = v5;
                goto L_b5;
            }
        }
        v7 = a4->f0x80_f32;
        v8 = (uint128_t)as_u32(v7 * a4->f0xa4_f32 + v5 * a4->f0xa0_f32 + a4->f0xac_f32 + 0.5f);
        v9 = floorf(v8, v8, a3, v5) /* likely */;
        v6 = as_f32((uint32_t)v9) * a4->f0xc0_f32 + (v7 * a4->f0xb4_f32 + v5 * a4->f0xb0_f32 + a4->f0xbc_f32) * a4->f0xc4_f32 + a4->f0xcc_f32;
    }
L_b5:
    v10 = v4->f0x34_16;
    v11 = *(uint16_u *)(v4->f0x18_64 + 64) & 0x7fff;
    if (v10 < 2) {
        return 0x7fff;
    }
    v12 = v4->f0x36_16;
    if (v12 < 2) {
        return 0x7fff;
    }
    v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)v4->f0x38_16)) * 0.0625f + 1.0f;
    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)v4->f0x3a_16)) * 0.0625f + 1.0f;
    v15 = v3 * v4->f0x3c_f32 / f32_max_x86(1e-5f, as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0xa_16)) * 0.0625f) / a4->f0xe0_f32;
    v16 = v15 / v2;
    if ((uint32_t)a3 != 2) {
        v17 = 0.0f;
        v18 = 0.0f;
    } else {
        v17 = as_f32(a4->f0x38_32);
        v18 = as_f32(a4->f0x34_32);
    }
    v19 = v17 + a4->f0x80_f32;
    v20 = a2->f0x30_32;
    v21 = v18 + v6;
    *(uint16_u *)&local_78[2] = v11;
    *(uint32_u *)&local_78[4] = v20;
    v22 = (struct s_1414404d0_0 *)a1->f0x18_64;
    *(uint16_u *)local_78 = a3;
    *(uint32_u *)&local_78[8] = v1;
    v23 = (struct s_141482ca0_34 *)sub_1414404d0(v22, (uint32_t)a3, v11);
    *(ptr_u *)&local_58[8] = v4;
    *(float_u *)local_58 = (as_f32((uint32_t)v_sitof32x4((uint128_t)v10)) + v13 - 2.0f) * v16 + v21;
    v23->f0x8_32 = v23->f0x8_32 + 1;
    v24 = a2->f0x30_64 >> 6;
    *(float_u *)&local_58[4] = (as_f32((uint32_t)v_sitof32x4((uint128_t)v12)) + v14 - 2.0f) * v15 + v19;
    *(float_u *)&local_68[8] = v13 * v16 + v21;
    *(float_u *)&local_68[12] = v14 * v15 + v19;
    *(ptr_u *)local_68 = v23;
    if (v24 >= a2->f0x38_64) {
        sub_1414835e0((void *)a2 + 40, v24);
    }
    v25 = *(uint128_u *)local_68;
    v26 = *(uint64_u *)(a2->f0x48_64 + (v24 << 3));
    v27 = (void *)(v26 + (uint64_t)(a2->f0x30_32 & 0x3f) * 48);
    *(uint128_u *)v27 = *(uint128_u *)local_78;
    v28 = *(uint128_u *)local_58;
    *(uint128_u *)(v27 + 16) = v25;
    *(uint128_u *)(v27 + 32) = v28;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return v26;
}
