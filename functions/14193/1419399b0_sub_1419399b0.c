/* sub_1419399b0 @ 0x1419399b0
 * 370 bytes, 4 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1419399b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419399b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419399b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419399b0_2) == 12, "");

struct s_1419399b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64; /* struct s_1419399b0_3 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419399b0_0) == 76, "");

struct s_1419399b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419399b0_1) == 12, "");

struct s_1419399b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419399b0_3) == 428, "");

// 0x1419399b0 sub_1419399b0 (370 bytes)
// likely: the result (heuristic)
uint128_t sub_1419399b0(struct s_1419399b0_0 *a1, struct s_1419399b0_1 *a2, struct s_1419399b0_2 *a3, struct s_1419399b0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t v13;

    v1 = a1->f0x3c_f32;
    v2 = a3->f0x8_f32 * 0.0001f + a2->f0x8_f32;
    v3 = a3->f0x0_f32 * 0.0001f + a2->f0x0_f32;
    v4 = a3->f0x4_f32 * 0.0001f + a2->f0x4_f32;
    if (v1 >= 1.0f) {
        v5 = 1.0f / (v1 + 1.0f);
        v6 = v1 * a1->f0x2c_f32 + v2;
        v7 = (v1 * a1->f0x28_f32 + v4) * v5;
        a1->f0x24_f32 = (v1 * a1->f0x24_f32 + v3) * v5;
        a1->f0x28_f32 = v7;
        a1->f0x2c_f32 = v6 * v5;
        v8 = a1->f0x3c_f32;
        v9 = 1.0f / (v8 + 1.0f);
        v10 = (v8 * a1->f0x34_f32 + a3->f0x4_f32) * v9;
        v11 = (v8 * a1->f0x38_f32 + a3->f0x8_f32) * v9;
        a1->f0x30_f32 = (v8 * a1->f0x30_f32 + a3->f0x0_f32) * v9;
        a1->f0x34_f32 = v10;
        a1->f0x38_f32 = v11;
        v12 = a1->f0x3c_f32 + 1.0f;
        a1->f0x3c_f32 = v12;
        v13 = (uint128_t)as_u32(v12);
    } else {
        a1->f0x24_f32 = v3;
        a1->f0x28_f32 = v4;
        a1->f0x2c_f32 = v2;
        a1->f0x30_32 = a3->f0x0_32;
        a1->f0x34_32 = a3->f0x4_32;
        a1->f0x38_32 = a3->f0x8_32;
        a1->f0x3c_32 = 0x3f800000;
        v13 = 0x38d1b717;
    }
    a1->f0x40_64 = (uint64_t)a4;
    a1->f0x48_32 = a1->f0x48_32 | (a4->f0x1a8_32 & 0x48000);
    a1->f0x0_32 = a1->f0x24_32;
    a1->f0x4_32 = a1->f0x28_32;
    a1->f0x8_32 = a1->f0x2c_32;
    return v13;
}
