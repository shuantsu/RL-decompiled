/* sub_1417f31a0 @ 0x1417f31a0
 * 650 bytes, 8 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417f31a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f31a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f31a0_1) == 28, "");

// 0x1417f31a0 sub_1417f31a0 (650 bytes)
// likely: the result (heuristic)
int32_t sub_1417f31a0(void *a1, struct s_1417f31a0_1 *a2)
{
    void *v1, *v4, *v14, *v18, *v19, *v28, *v29, *v35, *v36;
    float v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27,
        v30, v31, v32, v33, v34, v37, v38, v39;
    bool v12;
    uint32_t v15;

    v1 = a1 + 12;
    v2 = *(float_u *)v1;
    v3 = *(float_u *)(a1 + 24);
    v4 = a1 + 16;
    v5 = *(float_u *)(a1 + 36);
    v6 = *(float_u *)(a1 + 48);
    v7 = *(float_u *)(a1 + 28);
    v8 = *(float_u *)(a1 + 40);
    v9 = *(float_u *)(a1 + 52);
    v10 = *(float_u *)(a1 + 32);
    v11 = *(float_u *)(a1 + 44);
    v12 = !(v2 >= *(float_u *)v4);
    v13 = *(float_u *)(a1 + 56);
    v14 = a1 + 20;
    v15 = !(*(float_u *)(a1 + ((uint64_t)v12 << 2) + 12) >= *(float_u *)v14) ? 2 : (uint32_t)v12;
    if (v15 == 0) {
        v16 = (*(float_u *)v14 + *(float_u *)v4) * 0.5f;
        a2->f0x18_f32 = v16;
        v17 = *(float_u *)v1 - v16;
        v18 = a1 + 4;
        v19 = a1 + 8;
        v20 = v6 * v17 + *(float_u *)v19;
        v21 = v3 * v17 + *(float_u *)a1;
        a2->f0x4_f32 = v5 * v17 + *(float_u *)v18;
        a2->f0x8_f32 = v20;
        a2->f0x0_f32 = v21;
        v22 = *(float_u *)v1 - v16;
        v23 = *(float_u *)v19 - v6 * v22;
        v24 = *(float_u *)v18 - v5 * v22;
        v25 = *(float_u *)a1 - v3 * v22;
    } else if (v15 == 1) {
        v26 = (v2 + *(float_u *)v14) * 0.5f;
        a2->f0x18_f32 = v26;
        v27 = *(float_u *)v4 - v26;
        v28 = a1 + 4;
        v29 = a1 + 8;
        v30 = v9 * v27 + *(float_u *)v29;
        v31 = v7 * v27 + *(float_u *)a1;
        a2->f0x4_f32 = v8 * v27 + *(float_u *)v28;
        a2->f0x8_f32 = v30;
        a2->f0x0_f32 = v31;
        v32 = *(float_u *)v4 - v26;
        v23 = *(float_u *)v29 - v9 * v32;
        v24 = *(float_u *)v28 - v8 * v32;
        v25 = *(float_u *)a1 - v7 * v32;
    } else {
        if (v15 != 2) {
            return 1;
        }
        v33 = (v2 + *(float_u *)v4) * 0.5f;
        a2->f0x18_f32 = v33;
        v34 = *(float_u *)v14 - v33;
        v35 = a1 + 4;
        v36 = a1 + 8;
        v37 = v13 * v34 + *(float_u *)v36;
        v38 = v10 * v34 + *(float_u *)a1;
        a2->f0x4_f32 = v11 * v34 + *(float_u *)v35;
        a2->f0x8_f32 = v37;
        a2->f0x0_f32 = v38;
        v39 = *(float_u *)v14 - v33;
        v23 = *(float_u *)v36 - v13 * v39;
        v24 = *(float_u *)v35 - v11 * v39;
        v25 = *(float_u *)a1 - v10 * v39;
    }
    a2->f0x14_32 = as_u32(v23);
    a2->f0x10_f32 = v24;
    a2->f0xc_f32 = v25;
    return 1;
}
