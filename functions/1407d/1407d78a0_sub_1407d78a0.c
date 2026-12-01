/* sub_1407d78a0 @ 0x1407d78a0
 * 900 bytes, 33 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d7b78 acosf (import)
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i32@rax sub_1407d78a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407d78a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407d78a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d78a0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d78a0_0) == 28, "");

struct s_1407d78a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d78a0_32) == 104, "");

struct s_1407d78a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d78a0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d78a0_33) == 28, "");

struct s_1407d78a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d78a0_34) == 104, "");

// 0x1407d78a0 sub_1407d78a0 (900 bytes)
// likely: the result (heuristic)
int32_t sub_1407d78a0(struct s_1407d78a0_0 *a1)
{
    int32_t v1, v4, v7, v18, v44;
    void *v2, *v3, *v9, *v15, *v21, *v27;
    uint16_t v5;
    uint64_t v6, v11, v13, v14, v17, v22, v23, v29, v30, v31;
    float v8, v10, v19, v20, v24, v25, v26, v28, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43;
    struct s_1407d78a0_33 *v12;
    int64_t v16;
    uint64_t local_e8;

    if (*(uint32_u *)&g_1423c1728 != 0) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + 96);
    v3 = (void *)a1->f0x10_64;
    v4 = 0;
    do {
        v5 = *(uint16_u *)v3;
        v6 = (uint64_t)v5 * 56 + (uint64_t)v2;
        v7 = *(uint32_u *)(v6 + 24);
        if (v7 < 1) {
            v8 = 0.0f;
        } else {
            v9 = *(ptr_u *)(v6 + 16);
            v10 = 0.0f;
            v11 = v7;
            do {
                v12 = *(ptr_u *)v9;
                v13 = v12->f0x10_64;
                v14 = v13 + ((int64_t)(int32_t)v12->f0x18_32 << 1);
                if (v13 >= v14) goto continue_b26;
                v15 = (void *)v13;
                while (*(uint16_u *)v15 != v5) {
                    v15 = v15 + 2;
                    if ((uint64_t)v15 >= v14) goto continue_b26;
                }
                v16 = (uint64_t)v15 - v13;
                v17 = v16 >> 1;
                if ((int32_t)(uint32_t)((uint64_t)v16 >> 1) < 0) goto continue_b26;
                v18 = v12->f0x18_32;
                v19 = *(float_u *)v6;
                v20 = *(float_u *)(v6 + 4);
                v21 = *(ptr_u *)(v12->f0x0_64 + 96);
                v22 = (uint64_t)*(uint16_u *)(v13 + ((int64_t)((int32_t)(v17 + 1) % v18) << 1)) * 56 + (uint64_t)v21;
                v23 = *(uint64_u *)v22;
                v24 = *(float_u *)(v22 + 8);
                v25 = as_f32((uint32_t)v23) - v19;
                v26 = as_f32((uint32_t)(v23 >> 32)) - v20;
                v27 = (void *)(v6 + 8);
                v28 = v24 - *(float_u *)v27;
                v29 = *(uint16_u *)(v13 + ((int64_t)(int32_t)((int32_t)(v17 - 1) < 0 ? (uint32_t)v18 : (uint32_t)((uint64_t)v16 >> 1)) << 1) - 2);
                v30 = v29 * 56 + (uint64_t)v21;
                v31 = *(uint64_u *)v30;
                local_e8 = v31;
                v32 = v26 * v26 + v25 * v25 + v28 * v28;
                if (f32_unordered(v32, 1.0f) || f32_lessgreater(v32, 1.0f)) {
                    if (!(1e-8f > v32)) {
                        v33 = 1.0f / f32_sqrt(v32);
                        v28 = v33 * v28;
                        v26 = v33 * v26;
                        v34 = v26;
                        v35 = v28;
                        v36 = v33 * v25;
                        v37 = v26;
                        v38 = v28;
                    } else {
                        v26 = 0.0f;
                        v28 = 0.0f;
                        v34 = 0.0f;
                        v35 = 0.0f;
                        v36 = 0.0f;
                        v37 = 0.0f;
                        v38 = 0.0f;
                    }
                } else {
                    v34 = v26;
                    v35 = v28;
                    v36 = v25;
                    v37 = v26;
                    v38 = v28;
                }
                v39 = as_f32((uint32_t)v31) - v19;
                v40 = as_f32((uint32_t)(v31 >> 32)) - v20;
                v41 = *(float_u *)(v30 + 8) - *(float_u *)v27;
                v42 = v40 * v40 + v39 * v39 + v41 * v41;
                if (f32_unordered(v42, 1.0f) || f32_lessgreater(v42, 1.0f)) {
                    if (!(1e-8f > v42)) {
                        v43 = 1.0f / f32_sqrt(v42);
                        v39 = v43 * v39;
                        v37 = v34;
                        v40 = v43 * v40;
                        v41 = v43 * v41;
                        v38 = v35;
                    } else {
                        v39 = 0.0f;
                        v37 = v26;
                        v40 = 0.0f;
                        v41 = 0.0f;
                        v38 = v28;
                    }
                }
                v10 = v10 + as_f32((uint32_t)acosf(v29, as_u32(v24), (uint32_t)v18, v21, v31) /* likely */);
            continue_b26:
                v9 = v9 + 8;
                v11 = v11 - 1;
            } while (v11 != 0);
            v8 = v10;
        }
        if (!(0.01f > as_f32(as_u32(v8 - 6.2831855f) & 0x7fffffff))) {
            return 1;
        }
        v44 = v4 + 1;
        v3 = v3 + 2;
        v4 = v44;
    } while (v4 < v1);
    return 0;
}
