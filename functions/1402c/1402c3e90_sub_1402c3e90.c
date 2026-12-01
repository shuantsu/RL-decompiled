/* sub_1402c3e90 @ 0x1402c3e90
 * 131 bytes, 6 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402c3e90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c3e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[152];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[4];
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint8_t _pad_0x1ac[36];
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    uint8_t _pad_0x1dc[100];
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c3e90_0) == 577, "");

// 0x1402c3e90 sub_1402c3e90 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1402c3e90(struct s_1402c3e90_0 *a1)
{
    uint32_t v1;
    float v2, v3;

    if ((a1->f0xe8_8 & 3) != 0) {
        return;
    }
    v1 = a1->f0xf4_32;
    if (v1 != 2 && v1 != 5 && (a1->f0x240_8 & 1) == 0) {
        v2 = a1->f0x198_f32 * a1->f0x1a8_f32 + a1->f0x1d8_f32;
        v3 = a1->f0x190_f32 * a1->f0x1a0_f32 + a1->f0x1d0_f32;
        a1->f0x1d4_f32 = a1->f0x194_f32 * a1->f0x1a4_f32 + a1->f0x1d4_f32;
        a1->f0x1d8_f32 = v2;
        a1->f0x1d0_f32 = v3;
    }
    return;
}
