/* sub_1404647c0 @ 0x1404647c0
 * 555 bytes, 3 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1404647c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404647c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404647c0_1) == 60, "");

struct s_1404647c0_32 { /* likely: the fields this function accesses */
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
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404647c0_32) == 36, "");

// 0x1404647c0 sub_1404647c0 (555 bytes)
// likely: the result (heuristic)
float sub_1404647c0(void *a1, struct s_1404647c0_1 *a2)
{
    struct s_1404647c0_32 *v1;
    uint64_t v2;
    void *v3, *v6;
    float v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = a1 + 88;
    v2 = 2;
    do {
        v3 = (void *)v1 - 12;
        v4 = *(float_u *)v3;
        v5 = *(float_u *)((void *)v1 - 8);
        v6 = (void *)v1 - 4;
        v7 = *(float_u *)v6;
        v8 = v4 * a2->f0x8_f32 + v5 * a2->f0x18_f32 + v7 * a2->f0x28_f32 + a2->f0x38_f32;
        *(float_u *)v3 = v5 * a2->f0x10_f32 + v4 * a2->f0x0_f32 + v7 * a2->f0x20_f32 + a2->f0x30_f32;
        *(float_u *)(v3 + 4) = v4 * a2->f0x4_f32 + v5 * a2->f0x14_f32 + v7 * a2->f0x24_f32 + a2->f0x34_f32;
        *(float_u *)v6 = v8;
        v9 = v1->f0x0_f32;
        v10 = v1->f0x4_f32;
        v11 = v1->f0x8_f32;
        v12 = v10 * a2->f0x18_f32 + v9 * a2->f0x8_f32 + v11 * a2->f0x28_f32 + a2->f0x38_f32;
        v1->f0x0_64 = ((uint64_t)as_u32(v10 * a2->f0x14_f32 + v9 * a2->f0x4_f32 + v11 * a2->f0x24_f32 + a2->f0x34_f32) << 32) | as_u32(v10 * a2->f0x10_f32 + v9 * a2->f0x0_f32 + v11 * a2->f0x20_f32 + a2->f0x30_f32);
        v1->f0x8_f32 = v12;
        v13 = v1->f0xc_f32;
        v14 = v1->f0x10_f32;
        v15 = v1->f0x14_f32;
        v16 = v14 * a2->f0x18_f32 + v13 * a2->f0x8_f32 + v15 * a2->f0x28_f32 + a2->f0x38_f32;
        v1->f0xc_64 = ((uint64_t)as_u32(v13 * a2->f0x4_f32 + v14 * a2->f0x14_f32 + v15 * a2->f0x24_f32 + a2->f0x34_f32) << 32) | as_u32(v14 * a2->f0x10_f32 + v13 * a2->f0x0_f32 + v15 * a2->f0x20_f32 + a2->f0x30_f32);
        v1->f0x14_f32 = v16;
        v17 = v1->f0x18_f32;
        v18 = v1->f0x1c_f32;
        v19 = v1->f0x20_f32;
        v20 = v18 * a2->f0x14_f32;
        v21 = v17 * a2->f0x8_f32 + v18 * a2->f0x18_f32 + v19 * a2->f0x28_f32 + a2->f0x38_f32;
        v1->f0x18_64 = ((uint64_t)as_u32(v17 * a2->f0x4_f32 + v20 + v19 * a2->f0x24_f32 + a2->f0x34_f32) << 32) | as_u32(v18 * a2->f0x10_f32 + v17 * a2->f0x0_f32 + v19 * a2->f0x20_f32 + a2->f0x30_f32);
        v1->f0x20_f32 = v21;
        v1 = (void *)v1 + 48;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v20;
}
