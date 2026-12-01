/* sub_140fa4050 @ 0x140fa4050
 * 1344 bytes, 52 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 47 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140fa4050(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa4050_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fa4050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4050_0) == 13, "");

// 0x140fa4050 sub_140fa4050 (1344 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa4050(struct s_140fa4050_0 *a1, float a2, void *a3, void *a4)
{
    uint32_t v1, v4, v6, v8, v9, v10, v31, v32, v36;
    void *v2, *v3;
    uint64_t v5, v7, v11, v12;
    float v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v33, v34,
        v35, v37, v38;
    uint8_t v23;

    v1 = *(uint32_u *)a3;
    v2 = (void *)(a1->f0x0_64 + (uint64_t)v1 * 12);
    v3 = v2 + 12;
    if (!(a2 >= *(float_u *)v2)) {
        if (v1 == 0) {
            v4 = v1;
        } else {
            v5 = v1;
            for (;;) {
                if (a2 >= *(float_u *)v2) {
                    v4 = v5;
                    break;
                }
                v6 = v5 - 1;
                v2 = v2 - 12;
                *(uint32_u *)a3 = v6;
                if (v6 == 0) {
                    v4 = v6;
                    break;
                }
                v5 = v6;
            }
        }
        v3 = v2 + 12;
    } else if (!(a2 >= *(float_u *)v3)) {
        v4 = v1;
    } else {
        if (v1 + 1 >= a1->f0x8_32) {
            v4 = v1;
        } else {
            v7 = v1;
            for (;;) {
                if (!(a2 >= *(float_u *)v3)) {
                    v4 = v7;
                    break;
                }
                v8 = v7 + 1;
                v3 = v3 + 12;
                *(uint32_u *)a3 = v8;
                if (v8 + 1 >= a1->f0x8_32) {
                    v4 = v8;
                    break;
                }
                v7 = v8;
            }
        }
        v2 = v3 - 12;
    }
    v9 = *(uint32_u *)(v2 + 8);
    if (v9 == 9) {
        v10 = *(uint32_u *)(v2 + 4);
        *(uint32_u *)a4 = v10;
        v11 = v10;
    } else {
        v11 = (uint64_t)v4 << 3;
        v12 = v11 + (uint64_t)a1->f0x8_32 * 12 + a1->f0x0_64;
        v13 = (a2 - *(float_u *)v2) * *(float_u *)v12;
        if (v9 != 4) {
            v14 = *(float_u *)(v12 + 4);
            v15 = *(float_u *)(v2 + 4);
            if (v9 > 8) {
                v16 = 0.0f;
            } else {
                switch ((int64_t)(int32_t)v9) {
                case 0:
                    v17 = 1.0f - v13;
                    v16 = *(float_u *)(v3 + 4) - v17 * v17 * (v17 * v14);
                    break;
                case 1:
                    v16 = ((0.36475623f - v13 * 0.11610551f) * v13 - (0.116105504f - v13 * 0.03695753f) * v13 * v13 + (0.98676056f - v13 * 0.31409565f)) * v13 * v14 + v15;
                    break;
                case 2:
                    v16 = (v13 - 3.0f) * v13 * v14 + v15;
                    break;
                case 3:
                    if (v13 > 1.5707964f) {
                        v18 = 3.1415927f - v13;
                        v19 = v18 * v18;
                        v16 = (1.0f - (((0.0041531627f - v19 * 9.181827e-5f) * v19 - 0.08332414f) * v19 + 0.4999983f) * v18) * v14 + v15;
                    } else {
                        v20 = v13 * v13;
                        v16 = (((0.0041531627f - v20 * 9.181827e-5f) * v20 - 0.08332414f) * v20 + 0.4999983f) * v13 * v14 + v15;
                    }
                    break;
                case 4:
                    v16 = 0.0f;
                    break;
                case 5:
                    v21 = v13 * v13;
                    v16 = f32_min_x86(((v21 * 0.000484834f - 0.01961384f) * v21 + 0.2476748f) * v21 + 0.00069670216f, 1.0f) * v14 + v15;
                    break;
                case 6:
                    v16 = (v13 + 1.0f) * v13 * v14 + v15;
                    break;
                case 7:
                    v22 = v13 * v13;
                    v16 = *(float_u *)(v3 + 4) - (((0.04148775f - v22 * 0.0012712094f) * v22 - 0.49991244f) * v22 + 0.9999933f) * v14;
                    break;
                case 8:
                    v16 = v13 * v13 * (v13 * v14) + v15;
                    break;
                default:
                    __unreachable();
                }
            }
            *(float_u *)a4 = v16;
        } else {
            *(float_u *)a4 = v13 + *(float_u *)(v2 + 4);
        }
    }
    v23 = a1->f0xc_8;
    if (v23 == 0) {
        return v11;
    }
    if (v23 == 2) {
        v24 = *(float_u *)a4;
        if (v24 >= 0.0f) {
            v25 = -1.0f;
        } else {
            if (!(v24 >= -1.0f)) {
                v25 = 1.0f;
                v26 = -1.0f;
                v27 = v25 * v26 + 1.0f;
                v28 = as_f32((as_u32(v27) & 0x7fffff) + 0x3f800000);
                v29 = v28 + 1.0f;
                *(float_u *)a4 = ((v28 * v28 * v28 - 1.0f) * 1.1581186f / (v29 * v29 * v29) * 20.0f + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v27) >> 23) - 127.0f) * 6.0206003f) * v25;
                return as_u32(v27) >> 23;
            }
            v25 = 1.0f;
        }
        v26 = f32_min_x86(v24, 1.0f);
        v27 = v25 * v26 + 1.0f;
        v28 = as_f32((as_u32(v27) & 0x7fffff) + 0x3f800000);
        v29 = v28 + 1.0f;
        *(float_u *)a4 = ((v28 * v28 * v28 - 1.0f) * 1.1581186f / (v29 * v29 * v29) * 20.0f + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v27) >> 23) - 127.0f) * 6.0206003f) * v25;
        return as_u32(v27) >> 23;
    }
    if (v23 == 3) {
        v30 = *(float_u *)a4;
        if (v30 >= -37.0f && !(v30 > 37.0f)) {
            if (!f32_lessgreater(v30, 0.0f)) {
                v31 = 0x3f800000;
                *(uint32_u *)a4 = v31;
                return v11;
            }
            v32 = f32_to_i64_trunc(v30 * 27866352.0f + 1065353200.0f);
            v33 = as_f32(v32 & 0xff800000);
            v34 = as_f32((v32 & 0x7fffff) + 0x3f800000);
            *(float_u *)a4 = ((v34 * 0.32518977f + 0.020805772f) * v34 + 0.65304345f) * v33;
            return (uint64_t)as_u32(v33);
        }
    } else {
        if (v23 != 4) {
            return v11;
        }
        v35 = *(float_u *)a4 * 0.05f;
        if (v35 >= -37.0f && !(v35 > 37.0f)) {
            if (!f32_lessgreater(v35, 0.0f)) {
                v31 = 0x3f800000;
                *(uint32_u *)a4 = v31;
                return v11;
            }
            v36 = f32_to_i64_trunc(v35 * 27866352.0f + 1065353200.0f);
            v37 = as_f32(v36 & 0xff800000);
            v38 = as_f32((v36 & 0x7fffff) + 0x3f800000);
            *(float_u *)a4 = ((v38 * 0.32518977f + 0.020805772f) * v38 + 0.65304345f) * v37;
            return (uint64_t)as_u32(v37);
        }
    }
    v31 = 0;
    *(uint32_u *)a4 = v31;
    return v11;
}
