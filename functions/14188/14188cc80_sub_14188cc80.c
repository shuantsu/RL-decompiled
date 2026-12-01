/* sub_14188cc80 @ 0x14188cc80
 * 730 bytes, 21 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188ccd0 sub_141891780
 *   0x14188cd33 sub_141890be0
 *   0x14188cd9f sub_141891530
 *   0x14188ce5b sub_141891530
 *   0x14188cf2c __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14188cc80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188cc80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188cc80_1) == 12, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1ee_16, f0x1f8_32, f0x1fc_32, f0x200_32 */

struct s_14188cc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188cc80_32) == 40, "");

struct s_14188cc80_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188cc80_33) == 12, "");

struct s_14188cc80_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188cc80_34) == 12, "");

// 0x14188cc80 sub_14188cc80 (730 bytes)
// likely: the result (heuristic)
struct s_14188cc80_1 *sub_14188cc80(struct class_1420968c8 *a1, struct s_14188cc80_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v11, v12, v22;
    float v3, v4, v5, v7, v8, v9, v17, v18, v19, v20, v21, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v6, v10;
    struct s_14188cc80_32 *v13, *v23;
    void *v14;
    uint8_t v15, v24;
    struct s_14188cc80_33 *v16;
    struct s_14188cc80_34 *v25;
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[32];

    sub_141891780(a1->f0x1d8_64, a3, local_a0, &local_c8);
    v1 = local_c8;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
    } else {
        v6 = (uint64_t)local_a0;
        v7 = 0.0f;
        v2 = 0;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = v1;
        do {
            sub_141890be0(a1->f0x1d8_64, *(uint32_u *)v6, local_c0, &local_c8);
            v11 = local_c8;
            if (v11 != 1) {
                if (v11 != 2) goto continue_b18;
                v12 = *(uint32_u *)&local_c0[4];
                v13 = (struct s_14188cc80_32 *)a1->f0x1d8_64;
                v14 = (void *)v13->f0x20_64;
                if ((~(uint8_t)v12 & 1) == 0) {
                    v15 = *(uint8_t *)(v14 + (v12 >> 1) * v13->f0x1c_32 + 3);
                } else {
                    v15 = *(uint8_t *)(v14 + (v12 >> 1) * v13->f0x1c_32 + 2);
                }
                if ((uint16_t)(v15 & 0x7f) != a1->f0x1ee_16) {
                    v16 = (struct s_14188cc80_33 *)sub_141891530(v13, local_b8, v12);
                    v17 = v16->f0x0_f32;
                    v18 = v16->f0x4_f32;
                    v19 = v16->f0x8_f32;
                    v20 = f32_sqrt(v18 * v18 + v17 * v17 + v19 * v19);
                    if (f32_lessgreater(v20, 0.0f)) {
                        v21 = 1.0f / v20;
                        v17 = v17 * v21;
                        v18 = v18 * v21;
                        v19 = v19 * v21;
                    }
                    v7 = v7 + v17;
                    v2 = v2 + 1;
                    v8 = v8 + v18;
                    v9 = v9 + v19;
                }
            }
            v22 = *(uint64_u *)local_c0;
            v23 = (struct s_14188cc80_32 *)a1->f0x1d8_64;
            if ((~(uint8_t)v22 & 1) == 0) {
                v24 = *(uint8_t *)((v22 >> 1) * v23->f0x1c_32 + v23->f0x20_64 + 3);
            } else {
                v24 = *(uint8_t *)((v22 >> 1) * v23->f0x1c_32 + v23->f0x20_64 + 2);
            }
            if ((uint16_t)(v24 & 0x7f) == a1->f0x1ee_16) goto continue_b18;
            v25 = (struct s_14188cc80_34 *)sub_141891530(v23, local_ac, v22);
            v26 = v25->f0x0_f32;
            v27 = v25->f0x4_f32;
            v28 = v25->f0x8_f32;
            v29 = f32_sqrt(v27 * v27 + v26 * v26 + v28 * v28);
            if (f32_lessgreater(v29, 0.0f)) {
                v30 = 1.0f / v29;
                v26 = v26 * v30;
                v27 = v27 * v30;
                v28 = v28 * v30;
            }
            v7 = v7 + v26;
            v2 = v2 + 1;
            v8 = v8 + v27;
            v9 = v9 + v28;
        continue_b18:
            v6 = v6 + 4;
            v10 = v10 - 1;
        } while (v10 != 0);
        v3 = v7;
        v4 = v8;
        v5 = v9;
    }
    v31 = 1.0f / (float)(int64_t)(uint64_t)v2;
    v32 = v4 * v31 * a1->f0x200_f32;
    v33 = v5 * v31 * a1->f0x1fc_f32;
    a2->f0x0_f32 = v3 * v31 * a1->f0x1f8_f32;
    a2->f0x4_f32 = v32;
    a2->f0x8_f32 = v33;
    return a2;
}
