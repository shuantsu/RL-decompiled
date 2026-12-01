/* sub_141479ae0 @ 0x141479ae0
 * 200 bytes, 3 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141479ae0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141479ae0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[8];
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint16_t f0x40_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479ae0_1) == 66, "");

struct s_141479ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[16];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479ae0_0) == 60, "");

// 0x141479ae0 sub_141479ae0 (200 bytes)
// likely: the result (heuristic)
float sub_141479ae0(struct s_141479ae0_0 *a1, struct s_141479ae0_1 *a2)
{
    float v1, v3;
    uint32_t v2;

    a1->f0xe_16 = f32_to_i64_trunc(a2->f0x10_f32 * 16.0f + 0.5f);
    a1->f0x10_16 = f32_to_i64_trunc(a2->f0x14_f32 * 16.0f + 0.5f);
    a1->f0xc_16 = 128;
    v1 = a2->f0x18_f32 * 16.0f + 0.5f;
    a1->f0x12_16 = f32_to_i64_trunc(v1);
    if ((a2->f0x40_8 & 1) != 0) {
        v2 = as_u32(v1);
    } else {
        a1->f0x24_16 = a2->f0x40_16 & 0xfffe;
        a1->f0x26_16 = f32_to_i64_trunc(a2->f0x24_f32 * 16.0f + 0.5f);
        a1->f0x28_16 = f32_to_i64_trunc(a2->f0x24_f32 * 16.0f + 0.5f);
        v3 = a2->f0x34_f32 * 16.0f + 0.5f;
        a1->f0x2a_16 = f32_to_i64_trunc(v3);
        a1->f0x30_32 = a2->f0x38_32;
        a1->f0x34_32 = a2->f0x2c_32;
        a1->f0x38_32 = a2->f0x30_32;
        v2 = as_u32(v3);
    }
    return as_f32(v2);
}
