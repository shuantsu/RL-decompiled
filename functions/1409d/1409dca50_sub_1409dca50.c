/* sub_1409dca50 @ 0x1409dca50
 * 227 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d094e0 slot 84, class_141e71590 slot 84
 * vtable slots:
 *   slot 84 of 0x141d094e0 vtable_141d094e0 [code]
 *   slot 84 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: i32@rax sub_1409dca50(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409dca50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dca50_2) == 12, "");

struct s_1409dca50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dca50_3) == 12, "");

struct s_1409dca50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint64_t f0x248_64;
    uint32_t f0x250_32;
    uint64_t f0x254_64;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dca50_0) == 608, "");

struct s_1409dca50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dca50_32) == 12, "");

struct s_1409dca50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dca50_33) == 12, "");

// 0x1409dca50 sub_1409dca50 (227 bytes)
// likely: the result (heuristic)
int32_t sub_1409dca50(struct s_1409dca50_0 *a1, uint64_t a2, struct s_1409dca50_2 *a3, struct s_1409dca50_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1409dca50_33 *v1;
    struct s_1409dca50_32 *v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_1409dca50_33 *)a6;
    v2 = (struct s_1409dca50_32 *)a5;
    v3 = a4->f0x0_f32;
    v4 = a4->f0x4_f32;
    v5 = a4->f0x8_f32;
    v6 = a3->f0x4_f32 * 32768.0f;
    v7 = a3->f0x8_f32 * 32768.0f;
    a1->f0x230_f32 = a3->f0x0_f32 * 32768.0f * 0.31830987f;
    a1->f0x234_f32 = v6 * 0.31830987f;
    a1->f0x238_f32 = v7 * 0.31830987f;
    a1->f0x23c_f32 = v3 * 32768.0f * 0.31830987f;
    a1->f0x240_f32 = v4 * 32768.0f * 0.31830987f;
    a1->f0x244_f32 = v5 * 32768.0f * 0.31830987f;
    a1->f0x248_64 = v2->f0x0_64;
    a1->f0x250_32 = v2->f0x8_32;
    a1->f0x254_64 = v1->f0x0_64;
    a1->f0x25c_32 = v1->f0x8_32;
    return 0;
}
