/* sub_140f8ecf0 @ 0x140f8ecf0
 * 1174 bytes, 36 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f8ecf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8ecf0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140f8ecf0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ecf0_3) == 32, "");

struct s_140f8ecf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ecf0_0) == 100, "");

struct s_140f8ecf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ecf0_1) == 12, "");

struct s_140f8ecf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ecf0_2) == 12, "");

struct s_140f8ecf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ecf0_32) == 68, "");

// 0x140f8ecf0 sub_140f8ecf0 (1174 bytes)
// likely: the result (heuristic)
int32_t sub_140f8ecf0(struct s_140f8ecf0_0 *a1, struct s_140f8ecf0_1 *a2, struct s_140f8ecf0_2 *a3, struct s_140f8ecf0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v18, v26, v28, v33, v35;
    void *v2, *v3, *v30, *v34, *v48;
    int32_t v4, v23, v27, v31;
    float v5, v8, v9, v10, v12, v13, v14, v19, v20, v21, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47;
    uint32_t v6, v11, v15, v17, v24, v25;
    bool v7;
    struct s_140f8ecf0_32 *v16;
    int64_t v22, v32;
    uint8_t v29;
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = __undef64();
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a8;
    v5 = as_f32(shadow_3_4);
    v6 = a5;
    if (a4 == NULL) {
        return 0;
    }
    v7 = (v6 & 0xfffffffb) == 0;
    if (v7) {
        v8 = a2->f0x8_f32;
        v9 = a3->f0x8_f32;
        if (!(v9 > v8)) {
            v10 = v9;
            v11 = as_u32(v8);
            v12 = a2->f0x4_f32;
            v9 = as_f32(v11);
            v13 = a3->f0x4_f32;
        } else {
            v12 = a3->f0x4_f32;
            v10 = v8;
            v13 = a2->f0x4_f32;
        }
    } else if (((v6 - 2) & 0xfffffffb) != 0) {
        v12 = as_f32((uint32_t)(v1 >> 32));
        v10 = as_f32((uint32_t)v1);
        v9 = as_f32((uint32_t)v1);
        v13 = as_f32((uint32_t)(v1 >> 32));
    } else {
        v14 = a2->f0x0_f32;
        v9 = a3->f0x0_f32;
        if (!(v9 > v14)) {
            v10 = v9;
            v15 = as_u32(v14);
            v12 = a2->f0x4_f32;
            v9 = as_f32(v15);
            v13 = a3->f0x4_f32;
        } else {
            v12 = a3->f0x4_f32;
            v10 = v14;
            v13 = a2->f0x4_f32;
        }
    }
    v16 = (struct s_140f8ecf0_32 *)a4->f0x8_64;
    v17 = (((uint32_t)((int64_t)((uint64_t)a4 - a1->f0x50_64) / 104) + 1) << ((uint8_t)a1->f0x60_32 & 0x1f)) | (a4->f0x0_32 << ((uint8_t)(a1->f0x5c_32 + a1->f0x60_32) & 0x1f));
    if ((int32_t)v16->f0x14_32 < 1) {
        return 0;
    }
    v18 = 0;
    v19 = 0.0f;
    v20 = 0.0f;
    v21 = v5;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    do {
        v28 = a4->f0x10_64 + v18;
        v29 = *(uint8_t *)(v28 + 30);
        if (v29 == 0) goto continue_b32;
        v30 = (void *)(v28 + 4);
        v31 = 1;
        v32 = 0;
        for (;;) {
            if (*(uint16_u *)(v30 + 12) == ((uint16_t)v6 | 0x8000)) {
                v33 = *(uint16_u *)v30;
                v34 = (void *)a4->f0x18_64;
                v35 = *(uint16_u *)(v28 + ((int64_t)(v31 % v29) << 1) + 4);
                if (v7) {
                    v20 = *(float_u *)(v34 + v35 * 12 + 8);
                    v36 = *(float_u *)(v34 + v33 * 12 + 8);
                } else {
                    if (((v6 - 2) & 0xfffffffb) != 0) goto L_b22;
                    v20 = *(float_u *)(v34 + v35 * 12);
                    v36 = *(float_u *)(v34 + v33 * 12);
                }
                if (!(v20 > v36)) {
                    v19 = v20;
                    v20 = v36;
                    v21 = *(float_u *)(v34 + v33 * 12 + 4);
                    v5 = *(float_u *)(v34 + v35 * 12 + 4);
                } else {
                    v19 = v36;
                    v21 = *(float_u *)(v34 + v35 * 12 + 4);
                    v5 = *(float_u *)(v34 + v33 * 12 + 4);
                }
            L_b22:
                v37 = f32_max_x86(v10 - 0.01f, v19 - 0.01f);
                v38 = f32_min_x86(v9 + 0.01f, v20 + 0.01f);
                if (!(v37 > v38)) {
                    v39 = (v12 - v13) / (v9 - v10);
                    v40 = (v21 - v5) / (v20 - v19);
                    v41 = v13 - v39 * v10;
                    v42 = v5 - v19 * v40;
                    v43 = v40 * v38 + v42 - (v39 * v38 + v41);
                    v44 = v40 * v37 + v42 - (v39 * v37 + v41);
                    if (0.0f > v43 * v44) break;
                    v45 = v16->f0x40_f32;
                    v46 = v45 + v45;
                    v47 = v46 * v46;
                    if (v47 >= v44 * v44 || v47 >= v43 * v43) break;
                }
            }
            v32 = v32 + 1;
            if (v32 < v29) goto continue_140f8f067;
            v24 = v25;
            v23 = v27;
            goto continue_b32;
        continue_140f8f067:
            v30 = v30 + 2;
            v31 = v31 + 1;
        }
        if (v22 >= v4) {
            v23 = v27;
            v24 = v25;
            goto continue_b32;
        }
        v25 = v25 + 1;
        v48 = v3 + (v22 << 3);
        *(float_u *)v48 = f32_max_x86(v10, v19);
        *(float_u *)(v48 + 4) = f32_min_x86(v9, v20);
        *(uint32_u *)(v2 + (v22 << 2)) = v27 | v17;
        v22 = v22 + 1;
        v24 = v25;
        v23 = v27;
    continue_b32:
        v27 = v23 + 1;
        v16 = (struct s_140f8ecf0_32 *)a4->f0x8_64;
        v18 = v26 + 32;
        v23 = v27;
        v26 = v18;
    } while (v23 < (int32_t)v16->f0x14_32);
    return v24;
}
