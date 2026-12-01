/* sub_140fad470 @ 0x140fad470
 * 1656 bytes, 56 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 0 loops, 14 gotos, 3 labels
 * premises: P5 18 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140fad470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fad470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fad470_32 * */
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad470_0) == 13, "");

struct s_140fad470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad470_32) == 32, "");

// 0x140fad470 sub_140fad470 (1656 bytes)
// likely: the result (heuristic)
float sub_140fad470(struct s_140fad470_0 *a1, void *a2, void *a3)
{
    struct s_140fad470_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    bool v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v38, v39, v40, v41;
    uint32_t v14, v18, v24, v33, v37;

    v1 = (struct s_140fad470_32 *)a1->f0x0_64;
    v2 = a1->f0xc_8;
    v3 = v1->f0xc_64;
    v4 = v1->f0x18_64;
    v5 = v2 == 0;
    if (!v5) {
        if (v2 == 2) {
            if (as_f32((uint32_t)(v3 >> 32)) >= 0.0f) {
                v6 = -1.0f;
            } else {
                v6 = 1.0f;
            }
            if (as_f32((uint32_t)(v3 >> 32)) >= -1.0f) {
                v7 = f32_min_x86(as_f32((uint32_t)(v3 >> 32)), 1.0f);
            } else {
                v7 = -1.0f;
            }
            v8 = v6 * v7 + 1.0f;
            v9 = as_f32((as_u32(v8) & 0x7fffff) + 0x3f800000);
            v10 = v9 + 1.0f;
            v11 = ((v9 * v9 * v9 - 1.0f) * 1.1581186f / (v10 * v10 * v10) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v8) >> 23) - 127.0f) * 0.30103f) * 20.0f * v6;
            v12 = as_f32((uint32_t)(v4 >> 32));
            goto L_b37;
        }
        if (v2 == 3) {
            if (!(as_f32((uint32_t)(v3 >> 32)) >= -37.0f) || as_f32((uint32_t)(v3 >> 32)) > 37.0f) {
                v13 = as_f32((uint32_t)(v4 >> 32));
                v11 = 0.0f;
                goto L_b29;
            }
            if (f32_lessgreater(as_f32((uint32_t)(v3 >> 32)), 0.0f)) {
                v14 = f32_to_i64_trunc(as_f32((uint32_t)(v3 >> 32)) * 27866352.0f + 1065353200.0f);
                v15 = as_f32((v14 & 0x7fffff) + 0x3f800000);
                v13 = as_f32((uint32_t)(v4 >> 32));
                v11 = ((v15 * 0.32518977f + 0.020805772f) * v15 + 0.65304345f) * as_f32(v14 & 0xff800000);
                goto L_b29;
            }
            v13 = as_f32((uint32_t)(v4 >> 32));
            v11 = 1.0f;
            goto L_b29;
        }
        if (v2 == 4) {
            v16 = as_f32((uint32_t)(v3 >> 32)) * 0.05f;
            if (!(v16 >= -37.0f) || v16 > 37.0f) {
                v11 = 0.0f;
                v17 = as_f32((uint32_t)(v4 >> 32));
                v13 = v17 * 0.05f;
                goto L_b29;
            }
            if (f32_lessgreater(v16, 0.0f)) {
                v18 = f32_to_i64_trunc(v16 * 27866352.0f + 1065353200.0f);
                v19 = as_f32((v18 & 0x7fffff) + 0x3f800000);
                v11 = ((v19 * 0.32518977f + 0.020805772f) * v19 + 0.65304345f) * as_f32(v18 & 0xff800000);
                v20 = as_f32((uint32_t)(v4 >> 32));
                v13 = v20 * 0.05f;
                goto L_b29;
            }
            v11 = 1.0f;
            v21 = as_f32((uint32_t)(v4 >> 32));
            v13 = v21 * 0.05f;
            goto L_b29;
        }
    }
    if (!v5) {
        if (v2 == 2) {
            v11 = as_f32((uint32_t)(v3 >> 32));
            v12 = as_f32((uint32_t)(v4 >> 32));
            goto L_b37;
        }
        if (v2 == 3) {
            v13 = as_f32((uint32_t)(v4 >> 32));
            v11 = as_f32((uint32_t)(v3 >> 32));
            goto L_b29;
        }
        if (v2 == 4) {
            v11 = as_f32((uint32_t)(v3 >> 32));
            v22 = as_f32((uint32_t)(v4 >> 32));
            v13 = v22 * 0.05f;
            goto L_b29;
        }
    }
    v11 = as_f32((uint32_t)(v3 >> 32));
    v23 = as_f32((uint32_t)(v4 >> 32));
    goto L_b44;
L_b29:
    if (!(v13 >= -37.0f) || v13 > 37.0f) {
        v23 = 0.0f;
        goto L_b44;
    }
    if (f32_lessgreater(v13, 0.0f)) {
        v24 = f32_to_i64_trunc(v13 * 27866352.0f + 1065353200.0f);
        v25 = as_f32((v24 & 0x7fffff) + 0x3f800000);
        v23 = ((v25 * 0.32518977f + 0.020805772f) * v25 + 0.65304345f) * as_f32(v24 & 0xff800000);
        goto L_b44;
    }
    v23 = 1.0f;
    goto L_b44;
L_b37:
    if (v12 >= 0.0f) {
        v26 = -1.0f;
    } else {
        v26 = 1.0f;
    }
    if (!(v12 >= -1.0f)) {
        v27 = -1.0f;
    } else {
        v27 = f32_min_x86(v12, 1.0f);
    }
    v28 = v26 * v27 + 1.0f;
    v29 = as_f32((as_u32(v28) & 0x7fffff) + 0x3f800000);
    v30 = v29 + 1.0f;
    v23 = ((v29 * v29 * v29 - 1.0f) * 1.1581186f / (v30 * v30 * v30) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v28) >> 23) - 127.0f) * 0.30103f) * 20.0f * v26;
L_b44:
    v31 = v11 * 0.05f;
    if (!(v31 >= -37.0f) || v31 > 37.0f) {
        v32 = 0.0f;
    } else if (f32_lessgreater(v31, 0.0f)) {
        v33 = f32_to_i64_trunc(v31 * 27866352.0f + 1065353200.0f);
        v34 = as_f32((v33 & 0x7fffff) + 0x3f800000);
        v32 = ((v34 * 0.32518977f + 0.020805772f) * v34 + 0.65304345f) * as_f32(v33 & 0xff800000);
    } else {
        v32 = 1.0f;
    }
    v35 = v23 * 0.05f;
    if (!(v35 >= -37.0f) || v35 > 37.0f) {
        v36 = 0.0f;
    } else if (f32_lessgreater(v35, 0.0f)) {
        v37 = f32_to_i64_trunc(v35 * 27866352.0f + 1065353200.0f);
        v38 = as_f32((v37 & 0x7fffff) + 0x3f800000);
        v36 = ((v38 * 0.32518977f + 0.020805772f) * v38 + 0.65304345f) * as_f32(v37 & 0xff800000);
    } else {
        v36 = 1.0f;
    }
    v39 = 1.0f / (as_f32((uint32_t)v4) - as_f32((uint32_t)v3));
    v40 = v32 - v36;
    v41 = v39 * as_f32((uint32_t)v3) * v40 + v32;
    *(float_u *)a3 = v41;
    *(float_u *)a2 = (1.0f - as_f32((uint32_t)v3)) * v39 * (v36 - v32) + v32 - v41;
    return v40;
}
