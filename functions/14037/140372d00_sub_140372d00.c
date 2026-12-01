/* sub_140372d00 @ 0x140372d00
 * 109 bytes, 3 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140372d00(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140372d00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372d00_0) == 12, "");

// 0x140372d00 sub_140372d00 (109 bytes)
// likely: the result (heuristic)
int32_t sub_140372d00(struct s_140372d00_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x4_f32;
    v4 = v3 * v3 + v1 * v1 + v2 * v2;
    if (!(v4 > a2)) {
        return 0;
    }
    v5 = 1.0f / f32_sqrt(v4);
    v6 = v5 * a1->f0x4_f32;
    a1->f0x0_f32 = v5 * v1;
    a1->f0x4_f32 = v6;
    a1->f0x8_f32 = v5 * v2;
    return 1;
}
