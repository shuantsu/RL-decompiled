/* sub_1410fa260 @ 0x1410fa260
 * 938 bytes, 38 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410fa260(f32 a0@xmm0, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fa260_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa260_3) == 48, "");

struct s_1410fa260_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa260_2) == 20, "");

// 0x1410fa260 sub_1410fa260 (938 bytes)
// likely: the result (heuristic)
float sub_1410fa260(float a1, uint32_t a2, struct s_1410fa260_2 *a3, struct s_1410fa260_3 *a4)
{
    float v1, v2, v3, v5, v6, v7, v8, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v45, v46;
    uint32_t v4, v27;
    int32_t v9, v28, v29;
    uint64_t v10, v31, v32, v34, v35, v38, v41, v44;
    bool v13;
    int64_t v30, v39, v40;
    void *v33, *v36, *v37, *v42, *v43;

    v1 = a4->f0xc_f32;
    if (a1 > v1) {
        a4->f0x4_32 = 0;
        a4->f0x10_32 = a3->f0x8_32;
        a4->f0x14_32 = a3->f0x8_32;
        a4->f0x18_32 = a3->f0x8_32;
        a4->f0x1c_32 = a3->f0x8_32;
        a4->f0x20_32 = a3->f0x8_32;
        a4->f0x24_32 = a3->f0x8_32;
        a4->f0x28_32 = a3->f0x8_32;
        a4->f0x2c_32 = a3->f0x8_32;
        v2 = a3->f0x0_f32;
        if (!f32_lessgreater(v2, 0.0f)) {
            v3 = a1;
            v4 = 0;
        } else {
            v5 = (float)(int64_t)(uint64_t)a4->f0x0_32 * v2;
            v3 = f32_min_x86((float)(int64_t)(uint64_t)a2 / v5 * 10.0f + v1, a1);
            v4 = as_u32(v5);
        }
        a4->f0xc_f32 = v3;
        a4->f0x8_f32 = v3;
        return as_f32(v4);
    }
    v6 = (float)(int64_t)(uint64_t)a2 / (float)(int64_t)(uint64_t)a4->f0x0_32;
    v7 = v6 + a4->f0x4_f32;
    a4->f0x4_f32 = v7;
    v8 = a3->f0x10_f32;
    if (!(v7 >= v8)) {
        v9 = f32_to_i32_trunc(v7 / v8 * 8.0f + 0.5f);
        if (v9 - 1 >= 0) {
            v10 = (uint64_t)a4 + ((int64_t)v9 << 2) + 12;
            if (a1 > *(float_u *)v10) {
                *(float_u *)v10 = a1;
            }
        }
        v11 = a4->f0x8_f32;
        if (a1 > v11) {
            a4->f0x8_f32 = a1;
            v11 = a1;
        }
    } else {
        v12 = a4->f0x10_f32;
        v13 = !(v12 >= a1);
        if (v13) {
            v12 = a1;
        }
        v14 = a4->f0x14_f32;
        v15 = a4->f0x20_f32;
        v16 = f32_max_x86(v14, v12);
        v17 = a4->f0x18_f32;
        v18 = f32_max_x86(v17, v16);
        v19 = a4->f0x1c_f32;
        v20 = f32_max_x86(v18, v19);
        v21 = a4->f0x24_f32;
        v22 = f32_max_x86(v20, v15);
        v23 = a4->f0x28_f32;
        v24 = f32_max_x86(v22, v21);
        v25 = a4->f0x2c_f32;
        v26 = f32_max_x86(v24, v23);
        v11 = f32_max_x86(v26, v25);
        v27 = v25 >= v26 ? 7 : (v23 >= v24 ? 6 : (v21 >= v22 ? 5 : (v15 >= v20 ? 4 : (v19 >= v18 ? 3 : (v17 >= v16 ? 2 : (v14 >= v12 ? 1 : (v13 ? (uint32_t)8 : 0)))))));
        v28 = v27 + 1;
        a4->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(8 - v27))) * v8 * 0.11111111f;
        if (v28 > 7) {
            v29 = 0;
        } else {
            if (8 - (int64_t)v28 < 4) {
                v30 = v28;
                v29 = 0;
                v31 = 0;
            } else {
                v32 = ((uint64_t)(4 - (int64_t)v28) >> 2) + 1;
                v31 = v32 << 2;
                v30 = v28 + v31;
                v29 = v31;
                v33 = (void *)a4 + 16;
                do {
                    v34 = ((int64_t)v28 << 2) + (uint64_t)v33;
                    *(uint32_u *)v33 = *(uint32_u *)v34;
                    *(uint32_u *)(v33 + 4) = *(uint32_u *)(v34 + 4);
                    *(uint32_u *)(v33 + 8) = *(uint32_u *)(v33 + (((int64_t)v28 + 2) << 2));
                    *(uint32_u *)(v33 + 12) = *(uint32_u *)(v33 + (((int64_t)v28 + 3) << 2));
                    v33 = v33 + 16;
                    v32 = v32 - 1;
                } while (v32 != 0);
                if (v30 >= 8) goto L_b16;
            }
            v35 = 8 - v30;
            v36 = (void *)a4 + 16 + (v30 << 2);
            v37 = (void *)a4 + 16 + (v31 << 2);
            v38 = v35;
            do {
                *(uint32_u *)v37 = *(uint32_u *)v36;
                v36 = v36 + 4;
                v37 = v37 + 4;
                v38 = v38 - 1;
            } while (v38 != 0);
            v29 = v29 + (uint32_t)v35;
        L_b16:;
        }
        v39 = v29;
        if (v29 <= 7) {
            if (8 - v39 < 4) {
                v40 = v39;
            } else {
                v41 = ((uint64_t)(4 - v39) >> 2) + 1;
                v40 = v39 + (v41 << 2);
                v42 = (void *)a4 + 20 + (v39 << 2);
                do {
                    *(uint32_u *)(v42 - 4) = a3->f0x8_32;
                    *(uint32_u *)v42 = a3->f0x8_32;
                    *(uint32_u *)(v42 + 4) = a3->f0x8_32;
                    *(uint32_u *)(v42 + 8) = a3->f0x8_32;
                    v42 = v42 + 16;
                    v41 = v41 - 1;
                } while (v41 != 0);
                if (v40 > 7) goto L_b26;
                v39 = v40;
            }
            v43 = (void *)a4 + 16 + (v39 << 2);
            v44 = 8 - v40;
            do {
                *(uint32_u *)v43 = a3->f0x8_32;
                v43 = v43 + 4;
                v44 = v44 - 1;
            } while (v44 != 0);
        }
    L_b26:
        a4->f0x8_f32 = v11;
    }
    v45 = a3->f0x4_f32;
    if (f32_lessgreater(v45, 0.0f)) {
        v46 = f32_max_x86(a4->f0xc_f32 - v6 / v45 * 10.0f, v11);
        a4->f0xc_f32 = v46;
        return v46;
    }
    a4->f0xc_f32 = v11;
    return 0.0f;
}
