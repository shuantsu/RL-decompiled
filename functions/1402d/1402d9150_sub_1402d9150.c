/* sub_1402d9150 @ 0x1402d9150
 * 91 bytes, 4 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402d9150(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d9150_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9150_0) == 12, "");

struct s_1402d9150_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9150_1) == 16, "");

// 0x1402d9150 sub_1402d9150 (91 bytes)
// likely: the result (heuristic)
struct s_1402d9150_1 *sub_1402d9150(struct s_1402d9150_0 *a1, struct s_1402d9150_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = f32_max_x86(f32_max_x86(v1, v2), v3);
    if (0.0f > v4) {
        v5 = 1.0f;
    } else {
        v6 = f32_min_x86(v4, 1.0f);
        if (!(v6 > 0.0f)) {
            v5 = 1.0f;
        } else {
            v5 = 1.0f / v6;
        }
    }
    a2->f0xc_32 = 0x3f800000;
    a2->f0x0_f32 = v1 * v5;
    a2->f0x4_f32 = v2 * v5;
    a2->f0x8_f32 = v3 * v5;
    return a2;
}
