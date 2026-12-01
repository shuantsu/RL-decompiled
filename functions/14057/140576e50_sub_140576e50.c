/* sub_140576e50 @ 0x140576e50
 * 219 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140576e6a sub_14047d910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140576e50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140576e50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140576e50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576e50_1) == 12, "");

struct s_140576e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    union { uint32_t f0x278_32; float f0x278_f32; };
    union { uint32_t f0x27c_32; float f0x27c_f32; };
    union { uint32_t f0x280_32; float f0x280_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576e50_0) == 644, "");

struct s_140576e50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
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
_Static_assert(sizeof(struct s_140576e50_32) == 60, "");

// 0x140576e50 sub_140576e50 (219 bytes)
// likely: the result (heuristic)
struct s_140576e50_1 *sub_140576e50(struct s_140576e50_0 *a1, struct s_140576e50_1 *a2)
{
    struct s_140576e50_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_58[64];

    v1 = (struct s_140576e50_32 *)sub_14047d910(a1, local_58);
    v2 = a1->f0x27c_f32;
    v3 = a1->f0x278_f32;
    v4 = a1->f0x280_f32;
    v5 = v4 * v1->f0x24_f32;
    v6 = v4 * v1->f0x28_f32;
    v7 = v3 * v1->f0x4_f32;
    v8 = v3 * v1->f0x8_f32;
    a2->f0x0_f32 = v2 * v1->f0x10_f32 + v3 * v1->f0x0_f32 + v4 * v1->f0x20_f32 + v1->f0x30_f32 * 0.0f;
    v9 = v2 * v1->f0x18_f32 + v8 + v6 + v1->f0x38_f32 * 0.0f;
    a2->f0x4_f32 = v2 * v1->f0x14_f32 + v7 + v5 + v1->f0x34_f32 * 0.0f;
    a2->f0x8_f32 = v9;
    return a2;
}
