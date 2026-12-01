/* sub_1419831b0 @ 0x1419831b0
 * 192 bytes, 3 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1419831b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419831b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419831b0_0) == 16, "");

struct s_1419831b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419831b0_1) == 16, "");

struct s_1419831b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419831b0_2) == 16, "");

// 0x1419831b0 sub_1419831b0 (192 bytes)
// likely: the result (heuristic)
int32_t sub_1419831b0(struct s_1419831b0_0 *a1, struct s_1419831b0_1 *a2, struct s_1419831b0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x0_f32;
    v2 = a1->f0xc_f32;
    v3 = f32_sqrt(v1 * v1 + v2 * v2);
    if (!f32_lessgreater(v3, 0.0f)) {
        a2->f0x0_f32 = v1;
        a2->f0x4_32 = a1->f0x4_32;
        a2->f0x8_32 = a1->f0x8_32;
        a2->f0xc_32 = a1->f0xc_32;
        a3->f0x4_64 = 0;
        a3->f0x0_32 = 0;
        a3->f0xc_32 = 0x3f800000;
        return 0;
    }
    a2->f0x0_32 = 0;
    v4 = 1.0f / v3;
    a2->f0x4_f32 = (a1->f0xc_f32 * a1->f0x4_f32 - a1->f0x8_f32 * a1->f0x0_f32) * v4;
    v5 = a1->f0x0_f32 * a1->f0x4_f32;
    v6 = a1->f0x8_f32 * a1->f0xc_f32;
    a2->f0xc_f32 = v3;
    a2->f0x8_f32 = (v6 + v5) * v4;
    v7 = v4 * a1->f0x0_f32;
    a3->f0x4_64 = 0;
    a3->f0x0_f32 = v7;
    a3->f0xc_f32 = v4 * a1->f0xc_f32;
    return 0;
}
