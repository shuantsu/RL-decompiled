/* sub_140ff4870 @ 0x140ff4870
 * 852 bytes, 15 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff48e3 sub_140fabcc0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140ff4870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff4870_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4870_2) == 28, "");

struct s_140ff4870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    union { uint64_t f0x88_64; double f0x88_f64; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4870_32) == 148, "");

// 0x140ff4870 sub_140ff4870 (852 bytes)
// likely: the result (heuristic)
uint128_t sub_140ff4870(void *a1, uint32_t a2, struct s_140ff4870_2 *a3)
{
    void *v1, *v14, *v32;
    uint128_t v2, v4, v6, v16, v17, v22, v26, v34;
    struct s_140ff4870_32 *v3;
    double v5;
    uint64_t v7, v15, v33;
    float v8, v10, v12, v18, v19, v20, v21, v23, v24, v25, v27, v28, v29, v30, v31, v35, v36, v37;
    uint32_t v9, v11, v13;

    v1 = (void *)a3->f0x10_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a3->f0x18_32 << 3)) {
        return 0x501502f9;
    }
    v2 = 0x501502f9;
    do {
        v3 = (struct s_140ff4870_32 *)sub_140fabcc0(*(uint64_u *)v1);
        if (v3 == NULL) goto continue_b12;
        v4 = *(uint128_u *)((void *)v3 + 120);
        v5 = v3->f0x88_f64;
        v6 = v_shuffle64x2(v4, v4, 1, 3);
        if (a2 < 4) {
            if (a2 == 0) goto continue_b12;
            v7 = 0;
            v8 = v3->f0x90_f32;
            v9 = 0;
            v10 = as_f32((uint32_t)v2);
        } else {
            v8 = v3->f0x90_f32;
            v11 = ((a2 - 4) >> 2) + 1;
            v12 = 1.0f / v8;
            v13 = v11 << 2;
            v14 = a1 + 80;
            v10 = as_f32((uint32_t)v2);
            v15 = v11;
            do {
                v16 = *(uint128_u *)(v14 - 56);
                v17 = *(uint128_u *)v14;
                v18 = (float)(as_f64((uint64_t)v4) - as_f64((uint64_t)v16));
                v19 = (float)(as_f64((uint64_t)v6) - as_f64((uint64_t)v_shuffle64x2(v16, v16, 1, 3)));
                v20 = (float)(v5 - *(double_u *)(v14 - 40));
                v21 = (float)(as_f64((uint64_t)v4) - as_f64((uint64_t)v17));
                v22 = *(uint128_u *)(v14 + 56);
                v23 = (float)(as_f64((uint64_t)v6) - as_f64((uint64_t)v_shuffle64x2(v17, v17, 1, 3)));
                v24 = (float)(v5 - *(double_u *)(v14 + 16));
                v25 = (float)(as_f64((uint64_t)v4) - as_f64((uint64_t)v22));
                v26 = *(uint128_u *)(v14 + 112);
                v27 = (float)(as_f64((uint64_t)v6) - as_f64((uint64_t)v_shuffle64x2(v22, v22, 1, 3)));
                v28 = (float)(v5 - *(double_u *)(v14 + 72));
                v29 = (float)(as_f64((uint64_t)v4) - as_f64((uint64_t)v26));
                v30 = (float)(as_f64((uint64_t)v6) - as_f64((uint64_t)v_shuffle64x2(v26, v26, 1, 3)));
                v31 = (float)(v5 - *(double_u *)(v14 + 128));
                v10 = f32_min_x86(f32_sqrt(v30 * v30 + v29 * v29 + v31 * v31) * v12, f32_min_x86(f32_sqrt(v27 * v27 + v25 * v25 + v28 * v28) * v12, f32_min_x86(f32_sqrt(v23 * v23 + v21 * v21 + v24 * v24) * v12, f32_min_x86(f32_sqrt(v19 * v19 + v18 * v18 + v20 * v20) * v12, v10))));
                v14 = v14 + 224;
                v15 = v15 - 1;
            } while (v15 != 0);
            if (v13 >= a2) {
                v2 = (uint128_t)as_u32(v10);
                goto continue_b12;
            }
            v7 = (uint64_t)v11 << 2;
            v9 = v13;
        }
        v32 = a1 + (v7 * 56 + 24);
        v33 = a2 - v9;
        do {
            v34 = *(uint128_u *)v32;
            v35 = (float)(as_f64((uint64_t)v4) - as_f64((uint64_t)v34));
            v36 = (float)(as_f64((uint64_t)v6) - as_f64((uint64_t)v_shuffle64x2(v34, v34, 1, 3)));
            v37 = (float)(v5 - *(double_u *)(v32 + 16));
            v10 = f32_min_x86(f32_sqrt(v36 * v36 + v35 * v35 + v37 * v37) * (1.0f / v8), v10);
            v32 = v32 + 56;
            v33 = v33 - 1;
        } while (v33 != 0);
        v2 = (uint128_t)as_u32(v10);
    continue_b12:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a3->f0x10_64 + ((uint64_t)a3->f0x18_32 << 3));
    return v2;
}
