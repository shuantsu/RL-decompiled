/* sub_1402b17d0 @ 0x1402b17d0
 * 263 bytes, 5 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402b17d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b17d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402b17d0_32 * */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b17d0_1) == 36, "");

struct s_1402b17d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1402b17d0_32 * */
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b17d0_0) == 92, "");

struct s_1402b17d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b17d0_32) == 60, "");

// 0x1402b17d0 sub_1402b17d0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1402b17d0(struct s_1402b17d0_0 *a1, struct s_1402b17d0_1 *a2, uint8_t a3)
{
    struct s_1402b17d0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8;

    a1->f0x8_32 = a2->f0x20_32;
    v1 = (struct s_1402b17d0_32 *)a2->f0x0_64;
    a1->f0x10_64 = (uint64_t)v1;
    if (a3 == 0) {
        v2 = a2->f0x10_f32;
        v3 = a2->f0x18_f32;
        v4 = a2->f0x14_f32;
        v5 = v4 * v1->f0x24_f32 + v2 * v1->f0x20_f32 + v3 * v1->f0x28_f32;
        v6 = v4 * v1->f0x34_f32 + v2 * v1->f0x30_f32 + v3 * v1->f0x38_f32;
        a1->f0x40_f32 = v4 * v1->f0x14_f32 + v2 * v1->f0x10_f32 + v3 * v1->f0x18_f32;
        a1->f0x44_f32 = v5;
        a1->f0x48_f32 = v6;
        a1->f0x4c_32 = 0;
    } else {
        *(uint128_u *)&a1->f0x40_32 = *(uint128_u *)&a2->f0x10_32;
    }
    v7 = a2->f0x20_f32;
    v8 = 1.0f - v7;
    a1->f0x50_f32 = v8 * a1->f0x20_f32 + v7 * a1->f0x30_f32;
    a1->f0x54_f32 = v8 * a1->f0x24_f32 + v7 * a1->f0x34_f32;
    a1->f0x58_f32 = v8 * a1->f0x28_f32 + v7 * a1->f0x38_f32;
    return;
}
