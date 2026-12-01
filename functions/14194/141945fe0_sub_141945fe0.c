/* sub_141945fe0 @ 0x141945fe0
 * 712 bytes, 30 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419461f4 sub_14174ef10
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141945fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141945f90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141945fe0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945fe0_1) == 24, "");

struct s_141945fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136092];
    uint64_t f0x213a8_64;
    uint64_t f0x213b0_64; /* struct s_141945fe0_32 * */
    uint64_t f0x213b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945fe0_0) == 136128, "");

struct s_141945fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945fe0_32) == 12, "");

// 0x141945fe0 sub_141945fe0 (712 bytes)
// likely: that there is no result (heuristic)
void sub_141945fe0(struct s_141945fe0_0 *a1, struct s_141945fe0_1 *a2, void *a3)
{
    float v1, v2, v5, v8, v11, v14, v17;
    int32_t v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v34;
    uint64_t v20, v22, v24, v25, v27, v29, v35;
    uint32_t v21, v23, v26, v28, v30, v33, v36;
    void *v31, *v32;
    struct s_141945fe0_32 *v37;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = f32_to_i32_trunc(v1 * v2);
    if (v1 >= 0.0f) {
        v4 = v3;
    } else {
        v4 = v3 - 1;
    }
    v5 = a2->f0x4_f32;
    v6 = f32_to_i32_trunc(v5 * v2);
    if (v5 >= 0.0f) {
        v7 = v6;
    } else {
        v6 = v6 - 1;
        v7 = v6;
    }
    v8 = a2->f0x8_f32;
    v9 = f32_to_i32_trunc(v8 * v2);
    if (v8 >= 0.0f) {
        v10 = v9;
    } else {
        v9 = v9 - 1;
        v10 = v9;
    }
    v11 = a2->f0xc_f32;
    v12 = f32_to_i32_trunc(v11 * v2);
    if (v11 >= 0.0f) {
        v13 = v12;
    } else {
        v13 = v12 - 1;
    }
    v14 = a2->f0x10_f32;
    v15 = f32_to_i32_trunc(v14 * v2);
    if (v14 >= 0.0f) {
        v16 = v15;
    } else {
        v15 = v15 - 1;
        v16 = v15;
    }
    v17 = a2->f0x14_f32;
    v18 = f32_to_i32_trunc(v17 * v2);
    if (v17 >= 0.0f) {
        v19 = v18;
    } else {
        v18 = v18 - 1;
        v19 = v18;
    }
    v20 = *(uint64_u *)a3;
    if (v4 > v13) {
        return;
    }
    v21 = v4 * 92837111;
    v22 = (uint32_t)(v13 - v4 + 1);
    v23 = v21;
    v24 = v22;
    for (;;) {
        if (v7 > v16) {
            v24 = v22;
            goto continue_b27;
        }
        v25 = (uint32_t)(v16 - v7 + 1);
        v26 = v7 * 689287499;
        v27 = v25;
        for (;;) {
            if (v10 > v19) {
                v27 = v25;
                goto continue_b25;
            }
            v28 = v10 * 283923481;
            v29 = (uint32_t)(v19 - v10 + 1);
            do {
                v30 = (int64_t)(a1->f0x213b0_64 - a1->f0x213a8_64) / 12;
                v31 = (void *)a1 + ((uint64_t)((v21 ^ v26 ^ v28) % 0x4273) << 3);
                v32 = v31 + 16;
                if (*(uint32_u *)v32 != a1->f0x8_32) {
                    v33 = 0xffffffff;
                } else {
                    v34 = *(uint32_u *)(v31 + 12);
                    if (v34 > -1) {
                        v33 = v34;
                    } else {
                        v33 = 0xffffffff;
                    }
                }
                *(uint32_u *)(v31 + 12) = v30;
                *(uint32_u *)v32 = a1->f0x8_32;
                v35 = a1->f0x213b0_64;
                if (a1->f0x213b8_64 <= v35) {
                    v36 = (((int64_t)(v35 - a1->f0x213a8_64) / 12) << 1) + 2;
                    sub_14174ef10((void *)a1 + 0x213a8, v36);
                }
                v37 = (struct s_141945fe0_32 *)a1->f0x213b0_64;
                v37->f0x0_64 = v20;
                v37->f0x8_32 = v33;
                a1->f0x213b0_64 = a1->f0x213b0_64 + 12;
                v28 = v28 + 0x10ec5419;
                v29 = v29 - 1;
            } while (v29 != 0);
            v10 = v9;
            v19 = v18;
        continue_b25:
            v25 = v27 - 1;
            if (v27 != 1) {
                v26 = v26 + 0x2915b14b;
                v27 = v25;
            } else {
                break;
            }
        }
        v23 = v21;
        v7 = v6;
        v16 = v15;
    continue_b27:
        v21 = v23 + 0x58894f7;
        v22 = v24 - 1;
        if (v24 != 1) {
            v23 = v21;
            v24 = v22;
        } else {
            break;
        }
    }
    return;
}
