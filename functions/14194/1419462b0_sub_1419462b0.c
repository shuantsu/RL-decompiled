/* sub_1419462b0 @ 0x1419462b0
 * 674 bytes, 34 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194647a sub_141753c30
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1419462b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141945f90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1419462b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419462b0_1) == 24, "");

struct s_1419462b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419462b0_2) == 24, "");

struct s_1419462b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136092];
    uint64_t f0x213a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419462b0_0) == 136112, "");

// 0x1419462b0 sub_1419462b0 (674 bytes)
// likely: the result (heuristic)
uint64_t sub_1419462b0(struct s_1419462b0_0 *a1, struct s_1419462b0_1 *a2, struct s_1419462b0_2 *a3, int32_t a4)
{
    float v1, v2, v5, v8, v11, v14, v17;
    int32_t v3, v4, v6, v9, v10, v12, v13, v15, v16, v18, v19, v25, v27, v29, v36, v37;
    uint32_t v7, v21, v22, v23, v24, v26;
    uint64_t v20, v30, v31, v32, v33, v34;
    void *v28;
    int64_t v35;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = f32_to_i32_trunc(v1 * v2);
    if (v1 >= 0.0f) {
        v4 = v3;
    } else {
        v3 = v3 - 1;
        v4 = v3;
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
        v12 = v12 - 1;
        v13 = v12;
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
    v20 = a3->f0x0_64;
    a3->f0x8_64 = v20;
    if (v4 > v13) {
        return v20;
    }
    v21 = v4 * 92837111;
    v22 = v21;
    do {
        v20 = v7;
        if ((int32_t)v7 > v16) goto continue_b31;
        v23 = v7 * 0x2915b14b;
        v24 = v23;
        v25 = v7;
        do {
            if (v10 > v19) goto continue_b29;
            v26 = v10 * 283923481;
            v27 = v10;
            do {
                v28 = (void *)a1 + ((uint64_t)((v22 ^ v24 ^ v26) % 0x4273) << 3);
                if (*(uint32_u *)(v28 + 16) != a1->f0x8_32) goto continue_b27;
                v29 = *(uint32_u *)(v28 + 12);
                if (v29 < 0) goto continue_b27;
                v30 = (uint32_t)v29;
                do {
                    v31 = a3->f0x8_64;
                    v32 = a1->f0x213a8_64 + v30 * 12;
                    v33 = *(uint64_u *)v32;
                    if (a3->f0x10_64 <= v31) {
                        sub_141753c30(a3, (uint32_t)(((int64_t)(v31 - a3->f0x0_64) >> 3 << 1) + 2));
                    }
                    *(uint64_u *)a3->f0x8_64 = v33;
                    a3->f0x8_64 = a3->f0x8_64 + 8;
                    v34 = a3->f0x8_64;
                    if (a4 >= 0) {
                        v35 = v34 - a3->f0x0_64;
                        if ((int32_t)(uint32_t)((uint64_t)v35 >> 3) >= a4) {
                            return v35 >> 3;
                        }
                    }
                    v36 = *(uint32_u *)(v32 + 8);
                    v30 = (uint32_t)v36;
                } while (v36 > -1);
                v24 = v23;
            continue_b27:
                v37 = v27 + 1;
                v22 = v21;
                v26 = v26 + 0x10ec5419;
                v27 = v37;
            } while (v27 <= v18);
            v20 = (uint32_t)v25;
            v10 = v9;
            v19 = v18;
            v22 = v21;
        continue_b29:
            v25 = (uint32_t)v20 + 1;
            v23 = v24 + 0x2915b14b;
            v24 = v23;
            v20 = (uint32_t)v25;
        } while (v25 <= v15);
        v4 = v3;
        v13 = v12;
        v7 = v6;
        v16 = v15;
        v20 = (uint32_t)v25;
    continue_b31:
        v3 = v4 + 1;
        v21 = v22 + 0x58894f7;
        v22 = v21;
        v4 = v3;
    } while (v4 <= v13);
    return v20;
}
