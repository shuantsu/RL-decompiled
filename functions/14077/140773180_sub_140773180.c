/* sub_140773180 @ 0x140773180
 * 713 bytes, 26 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140773180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140773180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[34];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773180_1) == 55, "");

struct s_140773180_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773180_2) == 24, "");

struct s_140773180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773180_0) == 184, "");

// 0x140773180 sub_140773180 (713 bytes)
// likely: the result (heuristic)
int32_t sub_140773180(struct s_140773180_0 *a1, struct s_140773180_1 *a2, struct s_140773180_2 *a3)
{
    uint8_t v1, v2;
    uint64_t v3, v19, v22, v25, v34, v37, v40, v42;
    float v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v23, v26, v27, v28, v29, v30, v31, v32,
        v43;
    int64_t v10;
    void *v11, *v12, *v20, *v21, *v24, *v33, *v35, *v36, *v38, *v39, *v41;

    v1 = a2->f0x36_8;
    v2 = 0;
    v3 = (int32_t)a2->f0x10_32;
    if (v1 < 4) {
        if (v1 == 0) {
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0.0f;
            goto L_b15;
        }
        v10 = 0;
        v11 = (void *)a1->f0x80_64;
        v12 = (void *)a1->f0xb0_64;
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = 0.0f;
        v18 = 0.0f;
    } else {
        v11 = (void *)a1->f0x80_64;
        v12 = (void *)a1->f0xb0_64;
        v19 = (((uint64_t)v1 - 4) >> 2) + 1;
        v10 = v19 << 2;
        v20 = v11 + (v3 + 2) * 24;
        v13 = 0.0f;
        v14 = 0.0f;
        v17 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        v18 = 0.0f;
        do {
            v21 = v12 + (int64_t)*(int32_u *)(v20 - 48) * 12;
            v22 = *(uint64_u *)v21;
            v23 = *(float_u *)(v21 + 8);
            v24 = v12 + (int64_t)*(int32_u *)(v20 - 24) * 12;
            v25 = *(uint64_u *)v24;
            v26 = *(float_u *)(v24 + 8);
            if (v2 == 0) {
                v27 = as_f32((uint32_t)v22);
                v28 = as_f32((uint32_t)(v22 >> 32));
                v29 = v27;
                v30 = v28;
                v31 = v23;
                v32 = v23;
                v2 = 1;
            } else {
                v27 = f32_min_x86(v13, as_f32((uint32_t)v22));
                v28 = f32_min_x86(v14, as_f32((uint32_t)(v22 >> 32)));
                v29 = f32_max_x86(v15, as_f32((uint32_t)v22));
                v30 = f32_max_x86(v16, as_f32((uint32_t)(v22 >> 32)));
                v31 = f32_min_x86(v17, v23);
                v32 = f32_max_x86(v18, v23);
            }
            v33 = v12 + (int64_t)*(int32_u *)v20 * 12;
            v34 = *(uint64_u *)v33;
            v35 = v33 + 8;
            v36 = v12 + (int64_t)*(int32_u *)(v20 + 24) * 12;
            v37 = *(uint64_u *)v36;
            v5 = f32_min_x86(f32_min_x86(f32_min_x86(v27, as_f32((uint32_t)v25)), as_f32((uint32_t)v34)), as_f32((uint32_t)v37));
            v13 = v5;
            v4 = f32_max_x86(f32_max_x86(f32_max_x86(v29, as_f32((uint32_t)v25)), as_f32((uint32_t)v34)), as_f32((uint32_t)v37));
            v15 = v4;
            v7 = f32_min_x86(f32_min_x86(f32_min_x86(v28, as_f32((uint32_t)(v25 >> 32))), as_f32((uint32_t)(v34 >> 32))), as_f32((uint32_t)(v37 >> 32)));
            v14 = v7;
            v6 = f32_max_x86(f32_max_x86(f32_max_x86(v30, as_f32((uint32_t)(v25 >> 32))), as_f32((uint32_t)(v34 >> 32))), as_f32((uint32_t)(v37 >> 32)));
            v16 = v6;
            v38 = v36 + 8;
            v9 = f32_min_x86(f32_min_x86(f32_min_x86(v31, v26), *(float_u *)v35), *(float_u *)v38);
            v17 = v9;
            v8 = f32_max_x86(f32_max_x86(f32_max_x86(v32, v26), *(float_u *)v35), *(float_u *)v38);
            v18 = v8;
            v20 = v20 + 96;
            v19 = v19 - 1;
        } while (v19 != 0);
        if (v10 >= v1) goto L_b15;
    }
    v39 = v11 + (v3 + v10) * 24;
    v40 = v1 - (uint64_t)v10;
    do {
        v41 = v12 + (int64_t)*(int32_u *)v39 * 12;
        v42 = *(uint64_u *)v41;
        v43 = *(float_u *)(v41 + 8);
        if (v2 == 0) {
            v13 = as_f32((uint32_t)v42);
            v14 = as_f32((uint32_t)(v42 >> 32));
            v2 = 1;
            v15 = v13;
            v16 = v14;
            v17 = v43;
            v18 = v43;
        } else {
            v13 = f32_min_x86(v13, as_f32((uint32_t)v42));
            v14 = f32_min_x86(v14, as_f32((uint32_t)(v42 >> 32)));
            v15 = f32_max_x86(v15, as_f32((uint32_t)v42));
            v16 = f32_max_x86(v16, as_f32((uint32_t)(v42 >> 32)));
            v17 = f32_min_x86(v17, v43);
            v18 = f32_max_x86(v18, v43);
        }
        v39 = v39 + 24;
        v40 = v40 - 1;
    } while (v40 != 0);
    v4 = v15;
    v5 = v13;
    v6 = v16;
    v7 = v14;
    v8 = v18;
    v9 = v17;
L_b15:
    if (a3->f0x0_f32 > v4 || v5 > a3->f0xc_f32) {
        return 0;
    }
    if (!(a3->f0x4_f32 > v6) && !(v7 > a3->f0x10_f32)) {
        if (!(a3->f0x8_f32 > v8) && !(v9 > a3->f0x14_f32)) {
            return 1;
        }
    }
    return 0;
}
