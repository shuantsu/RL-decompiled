/* sub_140983fa0 @ 0x140983fa0
 * 201 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140983fa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140983fa0_0 (likely: the first parameter of 9 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140983fa0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983fa0_0) == 48, "");

struct s_140983fa0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983fa0_1) == 60, "");

// 0x140983fa0 sub_140983fa0 (201 bytes)
// likely: the result (heuristic)
struct s_140983fa0_0 *sub_140983fa0(struct s_140983fa0_0 *a1, struct s_140983fa0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0x20_64 = 0x3f800000;
    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x0_64 = 0x3f800000;
    a1->f0x10_64 = 0x3f800000;
    a1->f0x28_64 = 0;
    v1 = a2->f0x10_32;
    v2 = a2->f0x24_32;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x14_32;
    v6 = a2->f0x28_32;
    v7 = a2->f0x18_32;
    v8 = a2->f0x8_32;
    a1->f0x8_32 = a2->f0x20_32;
    a1->f0x4_32 = v1;
    a1->f0x14_32 = v2;
    a1->f0x18_32 = v8;
    a1->f0x1c_32 = v7;
    a1->f0x0_32 = v3;
    a1->f0xc_32 = v4;
    a1->f0x10_32 = v5;
    a1->f0x20_32 = v6;
    a1->f0x24_f32 = a2->f0x30_f32 * 0.02f;
    a1->f0x28_f32 = a2->f0x34_f32 * 0.02f;
    a1->f0x2c_f32 = a2->f0x38_f32 * 0.02f;
    return a1;
}
