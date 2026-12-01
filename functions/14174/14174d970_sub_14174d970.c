/* sub_14174d970 @ 0x14174d970
 * 531 bytes, 15 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14174d970(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174acf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14174d970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[4];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[4];
    uint64_t f0x270_64; /* pointer */
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174d970_0) == 636, "");

// 0x14174d970 sub_14174d970 (531 bytes)
// likely: that there is no result (heuristic)
void sub_14174d970(struct s_14174d970_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v9, v10, v11, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v34;
    uint8_t v2;
    uint32_t v3, v7, v13;
    void *v4, *v8, *v12, *v17, *v19, *v31, *v33;
    uint16_t v5, v6;
    uint64_t v14, v15, v30;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = a1->f0x268_32;
    v4 = (void *)a1->f0x260_64;
    v5 = *(uint32_u *)(v4 + v3 * a2);
    if ((v5 >> 11) & 1) {
        return;
    }
    v6 = *(uint32_u *)(v4 + v3 * a3);
    if ((v6 >> 11) & 1) {
        return;
    }
    v7 = a1->f0x278_32;
    v8 = (void *)a1->f0x270_64;
    if (((uint8_t)v5 & 2) == 0) {
        v9 = *(float_u *)(v8 + v7 * a2);
    } else {
        v9 = 0.0f;
    }
    if (((uint8_t)v6 & 2) == 0) {
        v10 = *(float_u *)(v8 + v7 * a3);
    } else {
        v10 = 0.0f;
    }
    v11 = v10 + v9;
    if (!f32_lessgreater(v11, 0.0f)) {
        return;
    }
    v12 = (void *)a1->f0x250_64;
    v13 = a1->f0x258_32;
    v14 = v13 * a3 + (uint64_t)v12;
    v15 = v13 * a2 + (uint64_t)v12;
    v16 = *(float_u *)v14 - *(float_u *)v15;
    v17 = (void *)(v15 + 4);
    v18 = *(float_u *)(v14 + 4) - *(float_u *)v17;
    v19 = (void *)(v15 + 8);
    v20 = *(float_u *)(v14 + 8) - *(float_u *)v19;
    v21 = f32_sqrt(v18 * v18 + v16 * v16 + v20 * v20);
    if (f32_lessgreater(v21, 0.0f)) {
        v22 = 1.0f / v21;
        v18 = v18 * v22;
        v20 = v20 * v22;
        v16 = v16 * v22;
    }
    if (v2 == 0 || v21 >= a4) {
        v23 = v21 - a4;
        v24 = 1.0f / v11;
        v25 = v18 * v23 * v24 * v1;
        v26 = v16 * v23 * v24 * v1;
        v27 = v20 * v23 * v24 * v1;
        v28 = v26 * v9 + *(float_u *)v15;
        v29 = v27 * v9 + *(float_u *)v19;
        *(float_u *)v17 = v25 * v9 + *(float_u *)v17;
        *(float_u *)v15 = v28;
        *(float_u *)v19 = v29;
        v30 = a1->f0x258_32 * a3 + a1->f0x250_64;
        v31 = (void *)(v30 + 4);
        v32 = *(float_u *)v31 - v25 * v10;
        *(float_u *)v30 = *(float_u *)v30 - v26 * v10;
        v33 = (void *)(v30 + 8);
        v34 = *(float_u *)v33 - v27 * v10;
        *(float_u *)v31 = v32;
        *(float_u *)v33 = v34;
    }
    return;
}
