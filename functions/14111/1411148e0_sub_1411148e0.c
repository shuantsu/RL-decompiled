/* sub_1411148e0 @ 0x1411148e0
 * 62 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1411148e0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411148e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411148e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411148e0_0) == 24, "");

// 0x1411148e0 sub_1411148e0 (62 bytes)
// likely: the result (heuristic)
float sub_1411148e0(struct s_1411148e0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a6;
    v2 = a5;
    a1->f0x0_32 = as_u32(a2);
    a1->f0xc_32 = v1;
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_32 = v2;
    a1->f0x10_f32 = a4;
    if (a4 >= 0.015f) {
        a1->f0x14_32 = 0;
        return as_f32(v2);
    }
    a1->f0x10_64 = 0x3c75c28f;
    return as_f32(v2);
}
