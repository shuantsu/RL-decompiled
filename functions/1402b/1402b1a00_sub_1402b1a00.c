/* sub_1402b1a00 @ 0x1402b1a00
 * 327 bytes, 5 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1402b1a00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b1a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[116];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1a00_0) == 196, "");

struct s_1402b1a00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1a00_1) == 16, "");

// 0x1402b1a00 sub_1402b1a00 (327 bytes)
// likely: the result (heuristic)
uint128_t sub_1402b1a00(struct s_1402b1a00_0 *a1, struct s_1402b1a00_1 *a2, uint32_t a3)
{
    uint128_t xmm0; // = xmm0 at entry
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (a1 != NULL) {
        if ((a1->f0xc0_32 & a3) != 0) {
            v1 = a1->f0x20_f32;
            v2 = a2->f0x0_f32;
            v3 = a1->f0x30_f32;
            v4 = a2->f0x8_f32;
            v5 = a2->f0x4_f32;
            v6 = (v1 * v5 + a1->f0x10_f32 * v2 + v3 * v4) * a1->f0xb0_f32;
            v7 = (v5 * a1->f0x24_f32 + a1->f0x14_f32 * v2 + v4 * a1->f0x34_f32) * a1->f0xb4_f32;
            v8 = (v5 * a1->f0x28_f32 + a1->f0x18_f32 * v2 + v4 * a1->f0x38_f32) * a1->f0xb8_f32;
            v9 = v6 * v3;
            v10 = v8 * a1->f0x18_f32;
            v11 = v7 * a1->f0x14_f32 + v6 * a1->f0x10_f32;
            v12 = v8 * a1->f0x38_f32;
            v13 = v7 * a1->f0x34_f32 + v9;
            a2->f0x4_f32 = v7 * a1->f0x24_f32 + v6 * v1 + v8 * a1->f0x28_f32;
            a2->f0x0_f32 = v11 + v10;
            a2->f0x8_f32 = v13 + v12;
            a2->f0xc_32 = 0;
            xmm0 = (uint128_t)as_u32(v9);
        }
    }
    return xmm0;
}
