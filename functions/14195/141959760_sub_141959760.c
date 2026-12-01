/* sub_141959760 @ 0x141959760
 * 805 bytes, 12 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141959760(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141959760_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141959760_32 * */
    uint64_t f0x10_64; /* struct s_141959760_33 * */
    uint8_t _pad_0x18[8];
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
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959760_0) == 96, "");

struct s_141959760_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959760_32) == 28, "");

struct s_141959760_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959760_33) == 28, "");

// 0x141959760 sub_141959760 (805 bytes)
// likely: the result (heuristic)
float sub_141959760(struct s_141959760_0 *a1)
{
    uint8_t v1;
    bool v2;
    struct s_141959760_32 *v3, *v17, *v26, *v28;
    float v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_141959760_33 *v8, *v27, *v29;

    v1 = a1->f0x0_8;
    v2 = v1 == 1;
    if (v2) {
        v3 = (struct s_141959760_32 *)a1->f0x8_64;
        v4 = v3->f0x14_f32 * a1->f0x44_f32;
        v5 = v3->f0x10_f32 * a1->f0x40_f32;
        v6 = v3->f0x18_f32 * a1->f0x48_f32;
        v7 = v3->f0x4_f32 * a1->f0x24_f32 + v3->f0x0_f32 * a1->f0x20_f32 + v3->f0x8_f32 * a1->f0x28_f32;
    } else {
        if ((v1 == 0) | v2) {
            return 0.0f;
        }
        if (v1 < 4) {
            v8 = (struct s_141959760_33 *)a1->f0x10_64;
            v9 = a1->f0x30_f32;
            v10 = a1->f0x24_f32;
            v11 = a1->f0x28_f32;
            v12 = v8->f0x14_f32;
            v13 = v8->f0x18_f32;
            v14 = v8->f0x10_f32;
            v15 = a1->f0x5c_f32;
            v16 = a1->f0x20_f32;
            v17 = (struct s_141959760_32 *)a1->f0x8_64;
            v18 = v17->f0x10_f32;
            v19 = a1->f0x54_f32;
            v20 = v19 * v19;
            v21 = a1->f0x58_f32;
            v22 = v21 * v21;
            v23 = v15 * v21;
            v24 = v19 * a1->f0x50_f32;
            v25 = v21 * a1->f0x50_f32 - v15 * v19;
            return (v24 + v24 + (v23 + v23)) * (v16 * v17->f0x18_f32 - v18 * v11 + v17->f0x4_f32 - (v9 * v13 - v14 * a1->f0x38_f32 + v8->f0x4_f32)) + (1.0f - (v20 + v20 + (v22 + v22))) * (v11 * v17->f0x14_f32 - v10 * v17->f0x18_f32 + v17->f0x0_f32 - (v12 * a1->f0x38_f32 - v13 * a1->f0x34_f32 + v8->f0x0_f32)) + (v25 + v25) * (v18 * v10 - v16 * v17->f0x14_f32 + v17->f0x8_f32 - (v14 * a1->f0x34_f32 - v9 * v12 + v8->f0x8_f32));
        }
        if (v1 != 4) {
            if (v1 != 5) {
                return 0.0f;
            }
            v26 = (struct s_141959760_32 *)a1->f0x8_64;
            v27 = (struct s_141959760_33 *)a1->f0x10_64;
            return v26->f0x14_f32 * a1->f0x24_f32 + v26->f0x10_f32 * a1->f0x20_f32 + v26->f0x18_f32 * a1->f0x28_f32 - (v27->f0x14_f32 * a1->f0x34_f32 + v27->f0x10_f32 * a1->f0x30_f32 + v27->f0x18_f32 * a1->f0x38_f32);
        }
        v28 = (struct s_141959760_32 *)a1->f0x8_64;
        v4 = a1->f0x24_f32 * v28->f0x4_f32;
        v5 = a1->f0x20_f32 * v28->f0x0_f32;
        v6 = a1->f0x28_f32 * v28->f0x8_f32;
        v7 = v28->f0x14_f32 * a1->f0x44_f32 + v28->f0x10_f32 * a1->f0x40_f32 + v28->f0x18_f32 * a1->f0x48_f32;
    }
    v29 = (struct s_141959760_33 *)a1->f0x10_64;
    return v7 + (v4 + v5 + v6) - (v29->f0x4_f32 * a1->f0x34_f32 + v29->f0x0_f32 * a1->f0x30_f32 + v29->f0x8_f32 * a1->f0x38_f32 + (v29->f0x14_f32 * a1->f0x54_f32 + v29->f0x10_f32 * a1->f0x50_f32 + v29->f0x18_f32 * a1->f0x58_f32));
}
