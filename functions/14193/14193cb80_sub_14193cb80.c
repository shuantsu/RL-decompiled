/* sub_14193cb80 @ 0x14193cb80
 * 192 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193cc2c sub_1419402e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14193cb80(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193cb80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193cb80_0) == 24, "");

struct s_14193cb80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193cb80_1) == 12, "");

// 0x14193cb80 sub_14193cb80 (192 bytes)
// likely: that there is no result (heuristic)
void sub_14193cb80(struct s_14193cb80_0 *a1, struct s_14193cb80_1 *a2, float a3, uint64_t a4)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_f32 - a2->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = a1->f0x8_f32 - a2->f0x8_f32;
    v4 = a1->f0x14_f32;
    v5 = a1->f0xc_f32;
    v6 = a1->f0x4_f32 - a2->f0x4_f32;
    sub_1419402e0(v5 * v5 + v2 * v2 + v4 * v4, (v6 * a1->f0x10_f32 + v1 * a1->f0xc_f32 + v3 * a1->f0x14_f32) * 2.0f, v6 * v6 + v1 * v1 + v3 * v3 - a3, 0.0f, 0x3f800000, a4);
    return;
}
