/* sub_14029b170 @ 0x14029b170
 * 648 bytes, 31 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b3b0 sub_14029b170
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14029b170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029b170_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14029b170_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b170_1) == 12, "");

struct s_14029b170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b170_0) == 24, "");

// 0x14029b170 sub_14029b170 (648 bytes)
// likely: that there is no result (heuristic)
void sub_14029b170(struct s_14029b170_0 *a1, struct s_14029b170_1 *a2, int32_t a3, int32_t a4)
{
    int64_t v1, v2, v3, v10, v15;
    int32_t v4;
    uint64_t v5, v6, v11, v13, v39, v40, v44, v45;
    uint128_t v7, v8, v41, v43;
    uint32_t v9;
    void *v12, *v14, *v27, *v42;
    float v16, v18, v19, v20, v21, v22, v23, v24, v25, v28, v30, v31, v32, v33, v34, v35, v36, v37;
    bool v17, v26, v29, v38;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3;
    v2 = a4;
    v3 = v1;
    for (;;) {
        v4 = v1 + v2;
        v5 = (uint32_t)v1;
        v6 = ((int64_t)((v4 - (v4 >> 31)) >> 1) << 5) + a1->f0x10_64;
        v7 = *(uint128_u *)v6;
        v8 = *(uint128_u *)(v6 + 16);
        local_88 = v7;
        local_78 = v8;
        v9 = v5;
        v10 = v2;
        v11 = (uint32_t)a4;
        do {
            v12 = (void *)a1->f0x10_64;
            v13 = v3 << 5;
            v14 = v12 + 4 + v13;
            v15 = v3;
            for (;;) {
                v16 = *(float_u *)(v14 + 12);
                if (f32_unordered(v16, as_f32((uint32_t)v8)) || f32_lessgreater(v16, as_f32((uint32_t)v8))) {
                    v17 = !(as_f32((uint32_t)v8) > v16);
                    v13 = (v13 & 0xffffffffffffff00) | (uint8_t)!v17;
                } else {
                    v18 = *(float_u *)v14 - a2->f0x4_f32;
                    v19 = as_f32((uint32_t)(v7 >> 32)) - a2->f0x4_f32;
                    v20 = *(float_u *)(v14 + 4) - a2->f0x8_f32;
                    v21 = *(float_u *)(v14 - 4) - a2->f0x0_f32;
                    v22 = as_f32((uint32_t)(v7 >> 64)) - a2->f0x8_f32;
                    v23 = v21 * v21 + v18 * v18 + v20 * v20;
                    v24 = as_f32((uint32_t)v7) - a2->f0x0_f32;
                    v25 = v19 * v19 + v24 * v24 + v22 * v22;
                    if (f32_unordered(v23, v25) || f32_lessgreater(v23, v25)) {
                        v26 = !(v25 > v23);
                        v13 = (v13 & 0xffffffffffffff00) | (uint8_t)!v26;
                    } else {
                        v13 = (v13 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)(v14 + 16) < (int32_t)(uint32_t)(v8 >> 32));
                    }
                }
                if ((uint8_t)v13 == 0) break;
                v14 = v14 + 32;
                v9 = v9 + 1;
                v15 = v15 + 1;
            }
            v27 = v12 + ((v10 << 5) + 4);
            for (;;) {
                v28 = *(float_u *)(v27 + 12);
                if (f32_unordered(as_f32((uint32_t)v8), v28) || f32_lessgreater(as_f32((uint32_t)v8), v28)) {
                    v29 = !(v28 > as_f32((uint32_t)v8));
                    v13 = (v13 & 0xffffffffffffff00) | (uint8_t)!v29;
                } else {
                    v30 = as_f32((uint32_t)v7) - a2->f0x0_f32;
                    v31 = *(float_u *)(v27 - 4) - a2->f0x0_f32;
                    v32 = as_f32((uint32_t)(v7 >> 64)) - a2->f0x8_f32;
                    v33 = as_f32((uint32_t)(v7 >> 32)) - a2->f0x4_f32;
                    v34 = *(float_u *)(v27 + 4) - a2->f0x8_f32;
                    v35 = v33 * v33 + v30 * v30 + v32 * v32;
                    v36 = *(float_u *)v27 - a2->f0x4_f32;
                    v37 = v31 * v31 + v36 * v36 + v34 * v34;
                    if (f32_unordered(v35, v37) || f32_lessgreater(v35, v37)) {
                        v38 = !(v37 > v35);
                        v13 = (v13 & 0xffffffffffffff00) | (uint8_t)!v38;
                    } else {
                        v13 = (v13 & 0xffffffffffffff00) | (uint8_t)((int32_t)(uint32_t)(v8 >> 32) < *(int32_u *)(v27 + 16));
                    }
                }
                if ((uint8_t)v13 == 0) break;
                v27 = v27 - 32;
                v11 = (uint32_t)v11 - 1;
                v10 = v10 - 1;
            }
            if (v15 > v10) {
                v3 = v15;
                break;
            }
            v9 = v9 + 1;
            v39 = v10 << 5;
            v3 = v15 + 1;
            v11 = (uint32_t)v11 - 1;
            v10 = v10 - 1;
            v40 = (v15 << 5) + (uint64_t)v12;
            v41 = *(uint128_u *)v40;
            v42 = (void *)(v40 + 16);
            v43 = *(uint128_u *)v42;
            v44 = v39 + (uint64_t)v12;
            *(uint128_u *)v40 = *(uint128_u *)v44;
            *(uint128_u *)v42 = *(uint128_u *)(v44 + 16);
            v45 = v39 + a1->f0x10_64;
            *(uint128_u *)v45 = v41;
            *(uint128_u *)(v45 + 16) = v43;
        } while (v3 <= v10);
        if ((int32_t)v1 < (int32_t)v11) {
            sub_14029b170(a1, a2, v5, v11) /* likely */;
        }
        if ((int32_t)v9 >= a4) {
            return;
        }
        v1 = v9;
    }
}
