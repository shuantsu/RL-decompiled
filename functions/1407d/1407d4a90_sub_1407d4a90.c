/* sub_1407d4a90 @ 0x1407d4a90
 * 244 bytes, 4 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1407d4a90(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d4a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4a90_0) == 860, "");

struct s_1407d4a90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4a90_1) == 12, "");

// 0x1407d4a90 sub_1407d4a90 (244 bytes)
// likely: the result (heuristic)
struct s_1407d4a90_1 *sub_1407d4a90(struct s_1407d4a90_0 *a1, struct s_1407d4a90_1 *a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v3, v5;
    void *v2;
    uint32_t v4;
    float v6, v7, v8, v9, v10, v11;

    v1 = (uint64_t)a3 * 56;
    v2 = (void *)a1->f0x60_64;
    if (a4 == 0 || a1->f0x2bc_32 == 0) {
        v3 = v1 + (uint64_t)v2;
        v4 = *(uint32_u *)(v3 + 8);
        a2->f0x0_64 = *(uint64_u *)v3;
        a2->f0x8_32 = v4;
        return a2;
    }
    v5 = v1 + (uint64_t)v2;
    v6 = *(float_u *)v5;
    v7 = *(float_u *)(v5 + 8);
    v8 = *(float_u *)(v5 + 4);
    v9 = v8 * a1->f0x338_f32 + v6 * a1->f0x328_f32 + v7 * a1->f0x348_f32;
    v10 = v8 * a1->f0x334_f32 + v6 * a1->f0x324_f32 + v7 * a1->f0x344_f32;
    a2->f0x0_f32 = v8 * a1->f0x330_f32 + v6 * a1->f0x320_f32 + v7 * a1->f0x340_f32 + a1->f0x350_f32;
    v11 = v10 + a1->f0x354_f32;
    a2->f0x8_f32 = v9 + a1->f0x358_f32;
    a2->f0x4_f32 = v11;
    return a2;
}
