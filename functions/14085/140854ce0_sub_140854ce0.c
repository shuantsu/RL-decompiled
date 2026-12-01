/* sub_140854ce0 @ 0x140854ce0
 * 274 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140854ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140854ce0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[16];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854ce0_1) == 60, "");

struct s_140854ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854ce0_0) == 60, "");

struct s_140854ce0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854ce0_2) == 16, "");

// 0x140854ce0 sub_140854ce0 (274 bytes)
// likely: the result (heuristic)
struct s_140854ce0_0 *sub_140854ce0(struct s_140854ce0_0 *a1, struct s_140854ce0_1 *a2, struct s_140854ce0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    v1 = a3->f0x4_f32;
    v2 = as_f32(as_u32(1.0f - a2->f0x28_f32) ^ 0x80000000) / a2->f0x38_f32;
    if (!(v1 > 0.0f)) {
        if (!(0.0f > v1)) {
            v3 = 0.0f;
        } else {
            v3 = -1.0f;
        }
    } else {
        v3 = 1.0f;
    }
    v4 = a3->f0x0_f32;
    v5 = v3 / a2->f0x14_f32;
    if (!(v4 > 0.0f)) {
        if (0.0f > v4) {
            v6 = -1.0f;
        } else {
            v6 = 0.0f;
        }
    } else {
        v6 = 1.0f;
    }
    v7 = a3->f0xc_f32;
    v8 = a3->f0x8_f32;
    v9 = 1.0f / (v6 / a2->f0x0_f32 * v4 + v1 * v5 + v8 + v7 * v2);
    a1->f0x8_f32 = v9 * v4;
    a1->f0x38_32 = as_u32(v9 * v7) ^ 0x80000000;
    a1->f0x18_f32 = v9 * v1;
    a1->f0x28_f32 = v9 * v8;
    return a1;
}
