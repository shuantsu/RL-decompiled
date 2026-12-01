/* sub_140646a90 @ 0x140646a90
 * 141 bytes, 5 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140646a90(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140646a90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140646a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646a90_0) == 156, "");

// 0x140646a90 sub_140646a90 (141 bytes)
// likely: the result (heuristic)
float sub_140646a90(struct s_140646a90_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v5, v6;
    uint32_t v3, v4;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a1->f0x74_32;
    if (((uint8_t)v3 & 0x10) == 0) {
        v4 = v3;
    } else {
        v5 = 0.0f / a1->f0x7c_f32;
        a1->f0x84_32 = 0;
        a1->f0x80_f32 = (1.0f - v5) * a4;
        v4 = (v3 & 0xffffffef) | 8;
    }
    a1->f0x88_32 = as_u32(a2);
    a1->f0x8c_32 = as_u32(a3);
    a1->f0x78_32 = as_u32(a4);
    a1->f0x7c_f32 = v1;
    if (!(v2 > 0.0f)) {
        a1->f0x98_32 = 0;
        a1->f0x74_32 = v4 & 0xfffffffd;
        return 0.0f;
    }
    v6 = v2 - v1;
    a1->f0x74_32 = v4 & 0xfffffffd;
    a1->f0x98_f32 = v6;
    return v6;
}
