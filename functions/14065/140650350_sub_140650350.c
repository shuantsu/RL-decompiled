/* sub_140650350 @ 0x140650350
 * 1705 bytes, 39 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140650350(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064b610_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140650350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140650350_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650350_0) == 17, "");

struct s_140650350_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650350_3) == 24, "");

struct s_140650350_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650350_1) == 24, "");

struct s_140650350_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650350_32) == 28, "");

// 0x140650350 sub_140650350 (1705 bytes)
// likely: the result (heuristic)
struct s_140650350_1 *sub_140650350(struct s_140650350_0 *a1, struct s_140650350_1 *a2, float a3, struct s_140650350_3 *a4, uint64_t a5)
{
    void *v1, *v7, *v30, *v31, *v32, *v33, *v34, *v35, *v44;
    int32_t v2;
    uint64_t v3, v5, v8, v10, v11, v15, v41, v42, v45, v47;
    struct s_140650350_32 *v4, *v43, *v46;
    uint32_t v6;
    int64_t v9;
    float v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v36, v37,
        v38, v39, v40;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0xffffffff;
        }
        v3 = a4->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)a4;
        a2->f0x10_64 = v3;
        return a2;
    }
    if (v2 >= 2) {
        v4 = (struct s_140650350_32 *)a1->f0x0_64;
        if (!(v4->f0x0_f32 >= a3)) {
            v5 = (int64_t)v2 << 7;
            v6 = v2 - 1;
            if (!(a3 >= *(float_u *)((void *)v4 + v5 - 128))) {
                v7 = (void *)v4 + 128;
                v8 = 1;
                v9 = 1;
                do {
                    if (!(*(float_u *)v7 > a3)) goto continue_14065040a;
                    v10 = (int64_t)(int32_t)v8 << 7;
                    v11 = v10 + (uint64_t)v4;
                    v12 = *(float_u *)(v11 - 128);
                    v13 = *(float_u *)v11 - v12;
                    if (v13 > 0.0f) {
                        if (*(uint8_t *)(v11 - 4) != 2) {
                            v14 = (a3 - v12) / v13;
                            if (v1 != NULL) {
                                *(uint32_u *)v1 = v8 - 1;
                            }
                            v15 = v10 + a1->f0x0_64;
                            if (*(uint8_t *)(v15 - 4) != 0) {
                                v16 = v14 * v14;
                                v17 = v16 * v14;
                                v18 = v16 * 3.0f;
                                v19 = v17 + v17;
                                v20 = v17 - v16;
                                v21 = v17 - (v16 + v16) + v14;
                                v22 = v18 - v19;
                                v23 = v19 - v18 + 1.0f;
                                v24 = v21 * *(float_u *)(v15 - 16);
                                if (a1->f0x10_8 != 2) {
                                    v25 = v24 * (v13 * *(float_u *)(v15 - 64)) + v23 * *(float_u *)(v15 - 112) + v22 * *(float_u *)(v15 + 16) + v20 * *(float_u *)(v15 + 88) * (v13 * *(float_u *)(v15 + 40));
                                    v26 = v13 * *(float_u *)(v15 - 60) * (v21 * *(float_u *)(v15 - 12)) + v23 * *(float_u *)(v15 - 108) + v22 * *(float_u *)(v15 + 20) + v20 * *(float_u *)(v15 + 92) * (v13 * *(float_u *)(v15 + 44));
                                    v27 = v13 * *(float_u *)(v15 - 56) * (v21 * *(float_u *)(v15 - 8)) + v23 * *(float_u *)(v15 - 104) + v22 * *(float_u *)(v15 + 24) + v20 * *(float_u *)(v15 + 96) * (v13 * *(float_u *)(v15 + 48));
                                    v28 = v13 * *(float_u *)(v15 - 72) * (v21 * *(float_u *)(v15 - 24)) + v23 * *(float_u *)(v15 - 120) + v22 * *(float_u *)(v15 + 8) + v20 * *(float_u *)(v15 + 80) * (v13 * *(float_u *)(v15 + 32));
                                    v29 = v13 * *(float_u *)(v15 - 68) * (v21 * *(float_u *)(v15 - 20)) + v23 * *(float_u *)(v15 - 116) + v22 * *(float_u *)(v15 + 12) + v20 * *(float_u *)(v15 + 84) * (v13 * *(float_u *)(v15 + 36));
                                    a2->f0x0_f32 = v13 * *(float_u *)(v15 - 76) * (v21 * *(float_u *)(v15 - 28)) + v23 * *(float_u *)(v15 - 124) + v22 * *(float_u *)(v15 + 4) + v20 * *(float_u *)(v15 + 76) * (v13 * *(float_u *)(v15 + 28));
                                } else {
                                    v25 = v24 * *(float_u *)(v15 - 64) + v23 * *(float_u *)(v15 - 112) + v22 * *(float_u *)(v15 + 16) + v20 * *(float_u *)(v15 + 88) * *(float_u *)(v15 + 40);
                                    v26 = v21 * *(float_u *)(v15 - 12) * *(float_u *)(v15 - 60) + v23 * *(float_u *)(v15 - 108) + v22 * *(float_u *)(v15 + 20) + v20 * *(float_u *)(v15 + 92) * *(float_u *)(v15 + 44);
                                    v27 = v21 * *(float_u *)(v15 - 8) * *(float_u *)(v15 - 56) + v23 * *(float_u *)(v15 - 104) + v22 * *(float_u *)(v15 + 24) + v20 * *(float_u *)(v15 + 96) * *(float_u *)(v15 + 48);
                                    v28 = v21 * *(float_u *)(v15 - 24) * *(float_u *)(v15 - 72) + v23 * *(float_u *)(v15 - 120) + v22 * *(float_u *)(v15 + 8) + v20 * *(float_u *)(v15 + 80) * *(float_u *)(v15 + 32);
                                    v29 = v21 * *(float_u *)(v15 - 20) * *(float_u *)(v15 - 68) + v23 * *(float_u *)(v15 - 116) + v22 * *(float_u *)(v15 + 12) + v20 * *(float_u *)(v15 + 84) * *(float_u *)(v15 + 36);
                                    a2->f0x0_f32 = v21 * *(float_u *)(v15 - 28) * *(float_u *)(v15 - 76) + v23 * *(float_u *)(v15 - 124) + v22 * *(float_u *)(v15 + 4) + v20 * *(float_u *)(v15 + 76) * *(float_u *)(v15 + 28);
                                }
                                a2->f0x4_f32 = v28;
                                a2->f0x8_f32 = v29;
                                a2->f0xc_f32 = v25;
                                a2->f0x10_f32 = v26;
                                a2->f0x14_f32 = v27;
                            } else {
                                v30 = (void *)(v15 - 124);
                                v31 = (void *)(v15 - 120);
                                v32 = (void *)(v15 - 116);
                                v33 = (void *)(v15 - 112);
                                v34 = (void *)(v15 - 108);
                                v35 = (void *)(v15 - 104);
                                v36 = (*(float_u *)(v15 + 8) - *(float_u *)v31) * v14 + *(float_u *)v31;
                                v37 = (*(float_u *)(v15 + 12) - *(float_u *)v32) * v14 + *(float_u *)v32;
                                v38 = (*(float_u *)(v15 + 16) - *(float_u *)v33) * v14 + *(float_u *)v33;
                                v39 = (*(float_u *)(v15 + 20) - *(float_u *)v34) * v14 + *(float_u *)v34;
                                v40 = (*(float_u *)(v15 + 24) - *(float_u *)v35) * v14 + *(float_u *)v35;
                                a2->f0x0_f32 = (*(float_u *)(v15 + 4) - *(float_u *)v30) * v14 + *(float_u *)v30;
                                a2->f0x4_f32 = v36;
                                a2->f0x8_f32 = v37;
                                a2->f0xc_f32 = v38;
                                a2->f0x10_f32 = v39;
                                a2->f0x14_f32 = v40;
                            }
                            return a2;
                        }
                    }
                    if (v1 != NULL) {
                        *(uint32_u *)v1 = v8 - 1;
                    }
                    v41 = v10 + a1->f0x0_64;
                    v42 = *(uint64_u *)(v41 - 108);
                    *(uint128_u *)a2 = *(uint128_u *)(v41 - 124);
                    a2->f0x10_64 = v42;
                    return a2;
                continue_14065040a:
                    v9 = v9 + 1;
                    v7 = v7 + 128;
                    v8 = (uint32_t)v8 + 1;
                } while (v9 < v2);
                if (v1 != NULL) {
                    *(uint32_u *)v1 = v6;
                }
                v43 = (struct s_140650350_32 *)a1->f0x0_64;
            } else {
                if (v1 != NULL) {
                    *(uint32_u *)v1 = v6;
                }
                v43 = (struct s_140650350_32 *)a1->f0x0_64;
            }
            v44 = (void *)v43 + v5;
            v45 = *(uint64_u *)(v44 - 108);
            *(uint128_u *)a2 = *(uint128_u *)(v44 - 124);
            a2->f0x10_64 = v45;
            return a2;
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    v46 = (struct s_140650350_32 *)a1->f0x0_64;
    v47 = v46->f0x14_64;
    *(uint128_u *)a2 = *(uint128_u *)((void *)v46 + 4);
    a2->f0x10_64 = v47;
    return a2;
}
