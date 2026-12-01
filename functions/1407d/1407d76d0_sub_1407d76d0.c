/* sub_1407d76d0 @ 0x1407d76d0
 * 453 bytes, 37 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d787e sub_1407b9360
 * structure: 18 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407d76d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407b9360_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407d76d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d76d0_0) == 12, "");

struct s_1407d76d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d76d0_1) == 12, "");

// 0x1407d76d0 sub_1407d76d0 (453 bytes)
// likely: the result (heuristic)
int32_t sub_1407d76d0(struct s_1407d76d0_0 *a1, struct s_1407d76d0_1 *a2)
{
    int32_t v1, v4, v18, v33, v34;
    void *v2, *v7, *v8, *v10, *v19, *v21, *v27;
    uint64_t v3, v5, v6, v17;
    float v9, v11, v12, v13, v14, v15, v20, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32;
    int64_t v16;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_32;
    v5 = v3 + (int64_t)v4 * 12;
    v6 = 1;
    v7 = v2;
    v8 = v2 + 8;
    for (;;) {
        if (v3 >= v5) goto continue_b27;
        v9 = *(float_u *)v7;
        v10 = (void *)v3;
        do {
            v11 = *(float_u *)v10;
            if (f32_unordered(v11, v9) || f32_lessgreater(v11, v9)) goto continue_b10;
            v12 = *(float_u *)(v10 + 4);
            v13 = *(float_u *)(v8 - 4);
            if (f32_unordered(v12, v13) || f32_lessgreater(v12, v13)) goto continue_b10;
            v14 = *(float_u *)(v10 + 8);
            v15 = *(float_u *)v8;
            if (f32_unordered(v14, v15) || f32_lessgreater(v14, v15)) goto continue_b10;
            v16 = (int64_t)((uint64_t)v10 - v3) / 12;
            if ((uint32_t)v16 != -1) {
                v17 = (int32_t)((uint32_t)(v1 - 2) + v6) % v1;
                v18 = (int32_t)(v16 + 1) % v4;
                v19 = (void *)(v3 + (int64_t)v18 * 12);
                v20 = *(float_u *)v19;
                v21 = v2 + (int64_t)((int32_t)v6 % v1) * 12;
                v22 = *(float_u *)v21;
                if (!f32_unordered(v20, v22) && !f32_lessgreater(v20, v22)) {
                    v23 = *(float_u *)(v19 + 4);
                    v24 = *(float_u *)(v21 + 4);
                    if (!f32_unordered(v23, v24) && !f32_lessgreater(v23, v24)) {
                        v25 = *(float_u *)(v19 + 8);
                        v26 = *(float_u *)(v21 + 8);
                        if (!f32_unordered(v25, v26) && !f32_lessgreater(v25, v26)) goto break_b30;
                    }
                }
                v27 = v2 + v17 * 12;
                v28 = *(float_u *)v27;
                if (!f32_unordered(v20, v28) && !f32_lessgreater(v20, v28)) {
                    v29 = *(float_u *)(v19 + 4);
                    v30 = *(float_u *)(v27 + 4);
                    if (!f32_unordered(v29, v30) && !f32_lessgreater(v29, v30)) {
                        v31 = *(float_u *)(v19 + 8);
                        v32 = *(float_u *)(v27 + 8);
                        if (!f32_unordered(v31, v32) && !f32_lessgreater(v31, v32)) goto break_b30;
                    }
                }
            }
            goto continue_b27;
        continue_b10:
            v10 = v10 + 12;
        } while ((uint64_t)v10 < v5);
    continue_b27:
        if ((int32_t)v6 >= v1) {
            return 0;
        }
        v6 = (uint32_t)v6 + 1;
        v7 = v7 + 12;
        v8 = v8 + 12;
    }
break_b30:
    if (v4 < 1) {
        return 1;
    }
    v33 = 0;
    do {
        if ((uint32_t)v33 != (uint32_t)v16 && v33 != v18) {
            if ((uint32_t)sub_1407b9360(a1, v3 + (int64_t)v33 * 12) != 0) {
                return 0;
            }
        }
        v34 = v33 + 1;
        v33 = v34;
    } while (v33 < v4);
    return 1;
}
