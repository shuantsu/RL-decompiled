/* sub_1417d42f0 @ 0x1417d42f0
 * 524 bytes, 3 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417d42f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d42f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[28];
            uint64_t f0x34_64;
            uint8_t _pad1_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d42f0_1) == 96, "");

struct s_1417d42f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d42f0_0) == 24, "");

// 0x1417d42f0 sub_1417d42f0 (524 bytes)
// likely: the result (heuristic)
int8_t sub_1417d42f0(struct s_1417d42f0_0 *a1, struct s_1417d42f0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (a2 != NULL) {
        v1 = a1->f0x0_f32;
        v2 = a1->f0x4_f32;
        v3 = a1->f0x8_f32;
        v4 = (a1->f0xc_f32 - v1) * 0.5f;
        v5 = (a1->f0x10_f32 - v2) * 0.5f;
        v6 = (a1->f0x14_f32 - v3) * 0.5f;
        v7 = v3 + a1->f0x14_f32;
        v8 = v1 + a1->f0xc_f32;
        v9 = v2 + a1->f0x10_f32;
        a2->f0x0_32 = 0xbf800000;
        a2->f0x4_64 = 0;
        a2->f0x10_64 = 0x3f800000;
        a2->f0x18_32 = 0;
        a2->f0x20_32 = 0;
        a2->f0x24_32 = 0xbf800000;
        a2->f0x28_32 = 0;
        a2->f0x30_32 = 0;
        a2->f0x34_64 = 0x3f800000;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0xbf800000;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0x3f800000;
        v10 = v8 * 0.5f;
        v11 = v9 * 0.5f;
        v12 = v7 * 0.5f;
        a2->f0xc_f32 = (v4 + v10) * a2->f0x0_f32 + v11 * a2->f0x4_f32 + v12 * a2->f0x8_f32;
        a2->f0x1c_f32 = v11 * a2->f0x14_f32 + (v10 - v4) * a2->f0x10_f32 + v12 * a2->f0x18_f32;
        a2->f0x2c_f32 = (v5 + v11) * a2->f0x24_f32 + v10 * a2->f0x20_f32 + v12 * a2->f0x28_f32;
        a2->f0x3c_f32 = (v11 - v5) * a2->f0x34_f32 + v10 * a2->f0x30_f32 + v12 * a2->f0x38_f32;
        a2->f0x4c_f32 = v11 * a2->f0x44_f32 + v10 * a2->f0x40_f32 + (v6 + v12) * a2->f0x48_f32;
        a2->f0x5c_f32 = v11 * a2->f0x54_f32 + v10 * a2->f0x50_f32 + (v12 - v6) * a2->f0x58_f32;
        return 1;
    }
    return 0;
}
