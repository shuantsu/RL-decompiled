/* sub_141359630 @ 0x141359630
 * 846 bytes, 23 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141359630(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141359630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141359630_32 * */
    uint64_t f0x18_64; /* struct s_141359630_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141359630_0) == 64, "");

struct s_141359630_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141359630_32) == 8, "");

struct s_141359630_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141359630_33) == 8, "");

// 0x141359630 sub_141359630 (846 bytes)
// likely: the result (heuristic)
uint128_t sub_141359630(struct s_141359630_0 *a1)
{
    struct s_141359630_32 *v1;
    void *v2, *v3, *v15, *v39;
    uint64_t v4, v19, v20, v40, v41;
    uint32_t v5, v27, v29, v42, v44, v46;
    struct s_141359630_33 *v6;
    float v7, v8, v9, v10, v12, v13, v14, v17, v21, v22, v23, v24, v25, v28, v30, v31, v32, v34, v35,
        v36, v37, v38, v43, v45, v47, v48, v49, v50, v51;
    uint128_t v11, v16, v18, v26, v33;

    v1 = (struct s_141359630_32 *)a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    v6 = (struct s_141359630_33 *)a1->f0x18_64;
    v7 = v1->f0x0_f32 * 3.0517578e-5f;
    v8 = v1->f0x4_f32 * 3.0517578e-5f;
    if (v6 != NULL) {
        v9 = v6->f0x4_f32 * 3.0517578e-5f;
        v10 = v6->f0x0_f32 * 3.0517578e-5f;
        if (v4 == 0) {
            return 0x38000000;
        }
        if (v5 != 0) {
            v11 = (uint128_t)as_u32(v7);
            v12 = v8;
            for (;;) {
                v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                v14 = as_f32((uint32_t)v11) * v13 + *(float_u *)v3;
                *(float_u *)v3 = v14;
                v15 = v3 + 4;
                *(float_u *)v15 = v12 * v13 + *(float_u *)v15;
                if (v4 != 1) {
                    v2 = v2 + 2;
                    v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + v10), 0, 32);
                    v12 = v12 + v9;
                    v3 = v3 + 8;
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
            return insert128(v11, as_u32(v14), 0, 32);
        }
        if (v4 < 4) {
            v16 = (uint128_t)as_u32(v7);
            v17 = v8;
            v18 = 0x38000000;
        } else {
            v19 = ((v4 - 4) >> 2) + 1;
            v20 = v19;
            do {
                v21 = v9 + v8;
                v22 = v10 + v7;
                v23 = v10 + v22;
                v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                v25 = v9 + v21;
                v26 = (uint32_t)*(int16_u *)(v2 + 2);
                v27 = *(int16_u *)(v2 + 4);
                *(float_u *)v3 = v7 * v24;
                *(float_u *)(v3 + 4) = v8 * v24;
                v28 = as_f32((uint32_t)v_sitof32x4(v26));
                *(float_u *)(v3 + 8) = v28 * v22;
                *(float_u *)(v3 + 12) = v21 * v28;
                v29 = *(int16_u *)(v2 + 6);
                v2 = v2 + 8;
                v30 = as_f32((uint32_t)v_sitof32x4((uint128_t)v27));
                v31 = v25 + v9;
                v32 = v23 + v10;
                *(float_u *)(v3 + 16) = v30 * v23;
                *(float_u *)(v3 + 20) = v30 * v25;
                v33 = v_sitof32x4((uint128_t)v29);
                v34 = as_f32((uint32_t)v33) * v32;
                v8 = v31 + v9;
                v7 = v32 + v10;
                *(float_u *)(v3 + 24) = v34;
                *(float_u *)(v3 + 28) = as_f32((uint32_t)v33) * v31;
                v3 = v3 + 32;
                v20 = v20 - 1;
            } while (v20 != 0);
            v4 = v4 + v19 * 0xfffffffffffffffc;
            v16 = (uint128_t)as_u32(v7);
            v17 = v8;
            v18 = insert128(v33, as_u32(v34), 0, 32);
        }
        if (v4 != 0) {
            for (;;) {
                v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                v36 = as_f32((uint32_t)v16) * v35;
                *(float_u *)v3 = v36;
                *(float_u *)(v3 + 4) = v17 * v35;
                if (v4 != 1) {
                    v2 = v2 + 2;
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + v10), 0, 32);
                    v17 = v17 + v9;
                    v3 = v3 + 8;
                    v4 = v4 - 1;
                } else {
                    v18 = insert128(v16, as_u32(v36), 0, 32);
                    break;
                }
            }
        }
    } else {
        if (v4 == 0) {
            return 0x38000000;
        }
        if (v5 != 0) {
            do {
                v37 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                v38 = v7 * v37 + *(float_u *)v3;
                *(float_u *)v3 = v38;
                v39 = v3 + 4;
                *(float_u *)v39 = v8 * v37 + *(float_u *)v39;
                v2 = v2 + 2;
                v3 = v3 + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
            return (uint128_t)as_u32(v38);
        }
        if (v4 < 4) {
            v18 = 0x38000000;
        } else {
            v40 = ((v4 - 4) >> 2) + 1;
            v41 = v40;
            do {
                v42 = *(int16_u *)(v2 + 2);
                v43 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                *(float_u *)v3 = v7 * v43;
                v44 = *(int16_u *)(v2 + 4);
                *(float_u *)(v3 + 4) = v8 * v43;
                v45 = as_f32((uint32_t)v_sitof32x4((uint128_t)v42));
                *(float_u *)(v3 + 8) = v7 * v45;
                v46 = *(int16_u *)(v2 + 6);
                v2 = v2 + 8;
                *(float_u *)(v3 + 12) = v8 * v45;
                v47 = as_f32((uint32_t)v_sitof32x4((uint128_t)v44));
                *(float_u *)(v3 + 16) = v7 * v47;
                *(float_u *)(v3 + 20) = v8 * v47;
                v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)v46));
                v49 = v7 * v48;
                *(float_u *)(v3 + 24) = v49;
                *(float_u *)(v3 + 28) = v8 * v48;
                v3 = v3 + 32;
                v41 = v41 - 1;
            } while (v41 != 0);
            v4 = v4 + v40 * 0xfffffffffffffffc;
            v18 = (uint128_t)as_u32(v49);
        }
        if (v4 != 0) {
            do {
                v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                v51 = v7 * v50;
                *(float_u *)v3 = v51;
                *(float_u *)(v3 + 4) = v8 * v50;
                v2 = v2 + 2;
                v3 = v3 + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
            return (uint128_t)as_u32(v51);
        }
    }
    return v18;
}
