/* sub_14104ac00 @ 0x14104ac00
 * 125 bytes, 3 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_14104ac00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104ac00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac00_1) == 23, "");

struct s_14104ac00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac00_0) == 111, "");

// 0x14104ac00 sub_14104ac00 (125 bytes)
// likely: the result (heuristic)
float sub_14104ac00(struct s_14104ac00_0 *a1, struct s_14104ac00_1 *a2)
{
    float v1;
    uint8_t v2, v3;

    a1->f0x58_f32 = a2->f0x0_f32 * a1->f0x58_f32;
    a1->f0x5c_f32 = a2->f0x4_f32 + a1->f0x5c_f32;
    a1->f0x60_f32 = a2->f0x8_f32 + a1->f0x60_f32;
    a1->f0x64_f32 = a2->f0xc_f32 + a1->f0x64_f32;
    v1 = a2->f0x10_f32 * a1->f0x68_f32;
    a1->f0x68_f32 = v1;
    v2 = a2->f0x15_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a1->f0x6d_8;
    }
    a1->f0x6d_8 = v3;
    a1->f0x6e_8 = a1->f0x6e_8 & a2->f0x16_8;
    return v1;
}
