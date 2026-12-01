/* sub_140846730 @ 0x140846730
 * 240 bytes, 9 blocks, 56 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140846730(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140846730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* struct s_140846730_32 * */
    uint64_t f0x80_64; /* struct s_140846730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140846730_0) == 136, "");

struct s_140846730_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140846730_1) == 12, "");

struct s_140846730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[92];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140846730_32) == 249, "");

struct s_140846730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[92];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140846730_33) == 249, "");

// 0x140846730 sub_140846730 (240 bytes)
// likely: the result (heuristic)
struct s_140846730_1 *sub_140846730(struct s_140846730_0 *a1, struct s_140846730_1 *a2)
{
    struct s_140846730_32 *v1;
    uint32_t v2;
    struct s_140846730_33 *v3;
    float v4, v5, v6, v7, v8;

    v1 = (struct s_140846730_32 *)a1->f0x78_64;
    if ((v1->f0xf8_8 & 1) != 0 && (*(uint8_t *)(a1->f0x80_64 + 248) & 1) != 0) {
        v2 = a1->f0x74_32;
        a2->f0x0_64 = a1->f0x6c_64;
        a2->f0x8_32 = v2;
        return a2;
    }
    v3 = (struct s_140846730_33 *)a1->f0x80_64;
    v4 = v3->f0x90_f32 - v1->f0x90_f32;
    v5 = v3->f0x94_f32 - v1->f0x94_f32;
    v6 = v3->f0x98_f32 - v1->f0x98_f32;
    v7 = v5 * v5 + v4 * v4 + v6 * v6;
    if (!f32_unordered(v7, 1.0f) && !f32_lessgreater(v7, 1.0f)) {
        a2->f0x0_64 = ((uint64_t)as_u32(v5) << 32) | as_u32(v4);
        a2->f0x8_f32 = v6;
        return a2;
    }
    if (!(1e-8f > v7)) {
        v8 = 1.0f / f32_sqrt(v7);
        a2->f0x0_f32 = v4 * v8;
        a2->f0x4_f32 = v5 * v8;
        a2->f0x8_f32 = v6 * v8;
        return a2;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
