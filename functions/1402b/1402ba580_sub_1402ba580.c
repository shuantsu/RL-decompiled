/* sub_1402ba580 @ 0x1402ba580
 * 726 bytes, 10 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1402ba580(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ba580_3 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[20];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[16];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba580_3) == 152, "");

struct s_1402ba580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[100];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba580_1) == 248, "");

struct s_1402ba580_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[100];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba580_2) == 248, "");

// 0x1402ba580 sub_1402ba580 (726 bytes)
// likely: the result (heuristic)
float sub_1402ba580(uint64_t a1, struct s_1402ba580_1 *a2, struct s_1402ba580_2 *a3, struct s_1402ba580_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24;
    uint128_t v8;
    uint32_t v20;

    v1 = a4->f0x84_f32;
    v2 = a4->f0x10_f32;
    v3 = a4->f0x70_f32;
    v4 = a4->f0x90_f32;
    v5 = a4->f0x88_f32 - v3 * a4->f0x8c_f32 - (a4->f0x4_f32 * a2->f0x54_f32 + a4->f0x0_f32 * a2->f0x50_f32 + a4->f0x8_f32 * a2->f0x58_f32 + (v2 * a2->f0x40_f32 + a2->f0x44_f32 * a4->f0x14_f32 + a4->f0x18_f32 * a2->f0x48_f32)) * v1 - (a4->f0x24_f32 * a3->f0x54_f32 + a3->f0x50_f32 * a4->f0x20_f32 + a4->f0x28_f32 * a3->f0x58_f32 + (a4->f0x30_f32 * a3->f0x40_f32 + a4->f0x34_f32 * a3->f0x44_f32 + a4->f0x38_f32 * a3->f0x48_f32)) * v1;
    v6 = v5 + v3;
    if (!(v4 > v6)) {
        v7 = a4->f0x94_f32;
        if (!(v6 > v7)) {
            v8 = (uint128_t)as_u32(v6);
            v9 = v5;
        } else {
            v8 = (uint128_t)as_u32(v7);
            v9 = v7 - v3;
        }
    } else {
        v8 = (uint128_t)as_u32(v4);
        v9 = v4 - v3;
    }
    *(uint128_u *)&a4->f0x70_32 = v_shuffle32x4(v8, v8, 0, 0, 4, 4);
    v10 = a2->f0x84_f32 * a4->f0x14_f32;
    v11 = a2->f0x88_f32 * a4->f0x18_f32;
    v12 = v2 * a2->f0x80_f32;
    if (a2->f0xf0_64 != 0) {
        v13 = v11 * v9 * a2->f0x78_f32 + a2->f0x48_f32;
        v14 = v12 * v9 * a2->f0x70_f32;
        a2->f0x44_f32 = v10 * v9 * a2->f0x74_f32 + a2->f0x44_f32;
        a2->f0x48_f32 = v13;
        a2->f0x40_f32 = v14 + a2->f0x40_f32;
        v15 = v9 * a2->f0x68_f32 * a4->f0x48_f32 + a2->f0x58_f32;
        v16 = v9 * a2->f0x64_f32 * a4->f0x44_f32 + a2->f0x54_f32;
        a2->f0x50_f32 = v9 * a2->f0x60_f32 * a4->f0x40_f32 + a2->f0x50_f32;
        a2->f0x58_f32 = v15;
        a2->f0x54_f32 = v16;
    }
    v17 = a3->f0x80_f32 * a4->f0x30_f32;
    v18 = a3->f0x84_f32 * a4->f0x34_f32;
    v19 = a3->f0x88_f32 * a4->f0x38_f32;
    if (a3->f0xf0_64 == 0) {
        v20 = as_u32(v17);
    } else {
        v21 = v17 * v9 * a3->f0x70_f32 + a3->f0x40_f32;
        v22 = v19 * v9 * a3->f0x78_f32;
        a3->f0x44_f32 = v18 * v9 * a3->f0x74_f32 + a3->f0x44_f32;
        a3->f0x40_f32 = v21;
        a3->f0x48_f32 = v22 + a3->f0x48_f32;
        v23 = v9 * a3->f0x68_f32 * a4->f0x58_f32 + a3->f0x58_f32;
        v24 = v9 * a3->f0x60_f32 * a4->f0x50_f32 + a3->f0x50_f32;
        a3->f0x54_f32 = v9 * a3->f0x64_f32 * a4->f0x54_f32 + a3->f0x54_f32;
        a3->f0x58_f32 = v23;
        a3->f0x50_f32 = v24;
        v20 = as_u32(v23);
    }
    return as_f32(v20);
}
