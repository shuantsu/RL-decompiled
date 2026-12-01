/* sub_1410d1d80 @ 0x1410d1d80
 * 486 bytes, 28 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410d1d80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d1cf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410d1d80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d1d80_0) == 20, "");

// 0x1410d1d80 sub_1410d1d80 (486 bytes)
// likely: the result (heuristic)
uint32_t sub_1410d1d80(struct s_1410d1d80_0 *a1, void *a2, uint32_t a3)
{
    float v1, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v27,
        v28, v29, v30, v32, v33, v34, v35, v36;
    int64_t v2;
    uint64_t v3;
    void *v7, *v12, *v13, *v21, *v26, *v31;

    v1 = a1->f0x4_f32;
    v2 = a3;
    v3 = (uint64_t)a2 + (v2 << 2);
    v4 = 1.0f / (float)v2;
    v5 = (a1->f0x0_f32 - v1) * v4;
    if (a1->f0x10_32 == 1) {
        if ((uint64_t)a2 >= v3) {
            return a3;
        }
        if (a3 < 4) {
            v6 = v1;
        } else {
            v6 = v1;
            do {
                v7 = a2 + 4;
                v8 = *(float_u *)v7;
                v9 = v6 + v5;
                *(float_u *)a2 = f32_max_x86(*(float_u *)a2, v6);
                v10 = v9 + v5;
                *(float_u *)v7 = f32_max_x86(v8, v9);
                v11 = v10 + v5;
                v12 = a2 + 8;
                v6 = v11 + v5;
                *(float_u *)v12 = f32_max_x86(v10, *(float_u *)v12);
                v13 = a2 + 12;
                *(float_u *)v13 = f32_max_x86(*(float_u *)v13, v11);
                a2 = a2 + 16;
            } while ((uint64_t)a2 < v3 - 12);
            if ((uint64_t)a2 >= v3) {
                return a3;
            }
        }
        do {
            *(float_u *)a2 = f32_max_x86(*(float_u *)a2, v6);
            a2 = a2 + 4;
            v6 = v6 + v5;
        } while ((uint64_t)a2 < v3);
        return a3;
    }
    v14 = a1->f0xc_f32;
    v15 = (a1->f0x8_f32 - v14) * v4;
    if ((uint64_t)a2 >= v3) {
        return a3;
    }
    if (a3 < 4) {
        v16 = v1;
        v17 = v14;
    } else {
        v16 = v1;
        v17 = v14;
        do {
            v18 = *(float_u *)a2;
            v19 = f32_max_x86(v18, v16);
            v20 = v16 + v5;
            if (!(v18 > 0.0f)) {
                v19 = v19 - v18 * v17;
            }
            v21 = a2 + 4;
            v22 = *(float_u *)v21;
            v23 = v17 + v15;
            *(float_u *)a2 = v19;
            v24 = f32_max_x86(v22, v20);
            v25 = v20 + v5;
            if (!(v22 > 0.0f)) {
                v24 = v24 - v22 * v23;
            }
            v26 = a2 + 8;
            v27 = *(float_u *)v26;
            v28 = v23 + v15;
            *(float_u *)v21 = v24;
            v29 = f32_max_x86(v27, v25);
            v30 = v25 + v5;
            if (!(v27 > 0.0f)) {
                v29 = v29 - v27 * v28;
            }
            v31 = a2 + 12;
            v32 = *(float_u *)v31;
            v33 = v28 + v15;
            *(float_u *)v26 = v29;
            v34 = f32_max_x86(v32, v30);
            v16 = v30 + v5;
            if (!(v32 > 0.0f)) {
                v34 = v34 - v32 * v33;
            }
            *(float_u *)v31 = v34;
            v17 = v33 + v15;
            a2 = a2 + 16;
        } while ((uint64_t)a2 < v3 - 12);
        if ((uint64_t)a2 >= v3) {
            return a3;
        }
    }
    for (;;) {
        v35 = *(float_u *)a2;
        v36 = f32_max_x86(v35, v16);
        if (!(v35 > 0.0f)) {
            v36 = v36 - v35 * v17;
        }
        *(float_u *)a2 = v36;
        a2 = a2 + 4;
        if ((uint64_t)a2 >= v3) {
            return a3;
        }
        v16 = v16 + v5;
        v17 = v17 + v15;
    }
}
