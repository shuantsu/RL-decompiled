/* sub_14143c9d0 @ 0x14143c9d0
 * 711 bytes, 48 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * structure: 28 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14143c9d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143c9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c9d0_0) == 52, "");

struct s_14143c9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c9d0_32) == 64, "");

// 0x14143c9d0 sub_14143c9d0 (711 bytes)
// likely: the result (heuristic)
int8_t sub_14143c9d0(struct s_14143c9d0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14143c9d0_32 *v1;
    void *v2, *v25, *v36, *v42;
    uint32_t v3, v6, v12, v17, v24, v26, v29, v37, v40, v43, v46;
    float v4, v5, v7, v10, v11, v15, v16, v18, v20, v21, v22, v23, v27, v28, v30, v31, v32, v33, v34,
        v35, v38, v39, v41, v44, v45;
    uint64_t v8, v9, v13, v14, v19;

    v1 = (struct s_14143c9d0_32 *)a5;
    if (a3 != a1->f0x22_16) {
        return 0;
    }
    if (a2 != *(uint32_u *)(a1->f0x18_64 + 148)) {
        return 0;
    }
    if ((a3 >> 15) & 1) {
        return 1;
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        v2 = a4;
        v3 = 0;
        do {
            v4 = *(float_u *)v2;
            v5 = *(float_u *)((void *)a1 - (uint64_t)a4 + (uint64_t)v2 + 40);
            if (f32_unordered(v4, v5) || f32_lessgreater(v4, v5)) {
                return 0;
            }
            v6 = v3 + 1;
            v2 = v2 + 4;
            v3 = v6;
        } while (v3 < 8);
        v7 = v1->f0x30_f32;
        v8 = 0;
        do {
            v9 = (uint64_t)(uint32_t)(v8 + 8) << 2;
            v10 = *(float_u *)((void *)a1 + v9 + 40);
            v11 = *(float_u *)(a4 + v9);
            if (v10 * v7 > v11 || v11 > v10 * v1->f0x34_f32) {
                return 0;
            }
            v12 = (uint32_t)v8 + 1;
            v8 = v12;
        } while (v12 < 3);
        v13 = 0;
        for (;;) {
            v14 = (uint64_t)(uint32_t)(v13 + 11) << 2;
            v15 = *(float_u *)(a4 + v14);
            v16 = *(float_u *)((void *)a1 + v14 + 40);
            if (f32_unordered(v15, v16) || f32_lessgreater(v15, v16)) {
                return 0;
            }
            v17 = (uint32_t)v13 + 1;
            if (v17 >= 2) {
                v18 = v1->f0x3c_f32;
                v19 = (int64_t)(int32_t)((uint32_t)a1->f0x20_16 - 1) << 2;
                v20 = *(float_u *)((void *)a1 + v19 + 40);
                v21 = *(float_u *)(a4 + v19);
                if ((1.0f - v18) * v20 > v21 || v21 > (v18 + 1.0f) * v20) {
                    return 0;
                }
                return 1;
            }
            v13 = v17;
        }
    }
    if (((uint8_t)a3 & 0xc0) == 64) {
        v22 = v1->f0x10_f32;
        v23 = v1->f0x14_f32;
    } else {
        v22 = v1->f0x18_f32;
        v23 = v1->f0x1c_f32;
    }
    v24 = a3 & 7;
    if (v24 == 1) {
        v25 = a4;
        v26 = 0;
        for (;;) {
            v27 = *(float_u *)((void *)a1 - (uint64_t)a4 + (uint64_t)v25 + 40);
            v28 = *(float_u *)v25;
            if (v27 * v22 > v28 || v28 > v27 * v23) {
                return 0;
            }
            v29 = v26 + 1;
            if (v29 >= 3) {
                v18 = v1->f0x3c_f32;
                v19 = (int64_t)(int32_t)((uint32_t)a1->f0x20_16 - 1) << 2;
                v20 = *(float_u *)((void *)a1 + v19 + 40);
                v21 = *(float_u *)(a4 + v19);
                if ((1.0f - v18) * v20 > v21 || v21 > (v18 + 1.0f) * v20) {
                    return 0;
                }
                return 1;
            }
            v25 = v25 + 4;
            v26 = v29;
        }
    }
    if (v24 == 2) {
        v30 = v1->f0x20_f32;
        v31 = v1->f0x24_f32;
        if (((uint8_t)a3 & 0x20) != 0) {
            v32 = a1->f0x30_f32;
            v33 = a1->f0x2c_f32 * *(float_u *)a4;
            v34 = a1->f0x28_f32 * *(float_u *)(a4 + 4);
            v35 = *(float_u *)(a4 + 8);
            if (v35 >= v32 * 0.999f) {
                if (v32 * 1.001f >= v35 && v33 >= v34 * 0.999f && v34 * 1.001f >= v33) {
                    v30 = v1->f0x10_f32;
                    v31 = v1->f0x14_f32;
                }
            }
        }
        v36 = a4;
        v37 = 0;
        for (;;) {
            v38 = *(float_u *)(v36 + ((uint64_t)a1 - (uint64_t)a4) + 40);
            v39 = *(float_u *)v36;
            if (v38 * v30 > v39 || v39 > v38 * v31) {
                return 0;
            }
            v40 = v37 + 1;
            if (v40 >= 3) {
                v18 = v1->f0x3c_f32;
                v19 = (int64_t)(int32_t)((uint32_t)a1->f0x20_16 - 1) << 2;
                v20 = *(float_u *)((void *)a1 + v19 + 40);
                v21 = *(float_u *)(a4 + v19);
                if ((1.0f - v18) * v20 > v21 || v21 > (v18 + 1.0f) * v20) {
                    return 0;
                }
                return 1;
            }
            v36 = v36 + 4;
            v37 = v40;
        }
    }
    if (v24 != 3) {
        v18 = v1->f0x3c_f32;
        v19 = (int64_t)(int32_t)((uint32_t)a1->f0x20_16 - 1) << 2;
        v20 = *(float_u *)((void *)a1 + v19 + 40);
        v21 = *(float_u *)(a4 + v19);
        if ((1.0f - v18) * v20 > v21 || v21 > (v18 + 1.0f) * v20) {
            return 0;
        }
        return 1;
    }
    v41 = v1->f0x28_f32;
    v42 = a4;
    v43 = 0;
    do {
        v44 = *(float_u *)(v42 + ((uint64_t)a1 - (uint64_t)a4) + 40);
        v45 = *(float_u *)v42;
        if (v44 * v41 > v45 || v45 > v44 * v1->f0x2c_f32) {
            return 0;
        }
        v46 = v43 + 1;
        v42 = v42 + 4;
        v43 = v46;
    } while (v43 < 3);
    v18 = v1->f0x3c_f32;
    v19 = (int64_t)(int32_t)((uint32_t)a1->f0x20_16 - 1) << 2;
    v20 = *(float_u *)((void *)a1 + v19 + 40);
    v21 = *(float_u *)(a4 + v19);
    if ((1.0f - v18) * v20 > v21 || v21 > (v18 + 1.0f) * v20) {
        return 0;
    }
    return 1;
}
