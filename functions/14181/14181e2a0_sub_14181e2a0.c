/* sub_14181e2a0 @ 0x14181e2a0
 * 173 bytes, 7 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14181e2a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181e2a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181e2a0_1) == 12, "");

struct s_14181e2a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181e2a0_0) == 12, "");

// 0x14181e2a0 sub_14181e2a0 (173 bytes)
// likely: that there is no result (heuristic)
void sub_14181e2a0(struct s_14181e2a0_0 *a1, struct s_14181e2a0_1 *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a3 * 0x7ff8a3ed + 0x2aa01d31;
    *(uint32_u *)a3 = v1;
    if (a2->f0x0_32 == 0) {
        v2 = v1;
    } else {
        a1->f0x0_f32 = (((float)(int64_t)(uint64_t)(uint16_t)v1 * 3.0518044e-5f - 1.0f) * a2->f0x0_f32 + 1.0f) * a1->f0x0_f32;
        v2 = v1 >> 8;
    }
    if (a2->f0x4_32 != 0) {
        a1->f0x4_f32 = (((float)(int64_t)(uint64_t)(uint16_t)v2 * 3.0518044e-5f - 1.0f) * a2->f0x4_f32 + 1.0f) * a1->f0x4_f32;
        v2 = v2 >> 8;
    }
    if (a2->f0x8_32 != 0) {
        a1->f0x8_f32 = (((float)(int64_t)(uint64_t)(uint16_t)v2 * 3.0518044e-5f - 1.0f) * a2->f0x8_f32 + 1.0f) * a1->f0x8_f32;
    }
    return;
}
