/* sub_1419401e0 @ 0x1419401e0
 * 245 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419402b5 sub_1419402e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419401e0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419401e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419401e0_0) == 24, "");

struct s_1419401e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419401e0_2) == 12, "");

// 0x1419401e0 sub_1419401e0 (245 bytes)
// likely: that there is no result (heuristic)
void sub_1419401e0(struct s_1419401e0_0 *a1, float a2, struct s_1419401e0_2 *a3, uint64_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x14_f32 - v2;
    v4 = v2 - a3->f0x8_f32;
    v5 = a1->f0xc_f32 - v1;
    v6 = a1->f0x4_f32;
    v7 = v1 - a3->f0x0_f32;
    v8 = a1->f0x10_f32 - v6;
    v9 = v6 - a3->f0x4_f32;
    v10 = v9 * v8 + v7 * v5 + v4 * v3;
    sub_1419402e0(v8 * v8 + v5 * v5 + v3 * v3, v10 + v10, v9 * v9 + v7 * v7 + v4 * v4 - a2 * a2, 0.0f, 0x3f800000, a4);
    return;
}
