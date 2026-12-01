/* sub_1409c10d0 @ 0x1409c10d0
 * 816 bytes, 49 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * structure: 28 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409c10d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c10d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c10d0_1) == 76, "");

struct s_1409c10d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c10d0_0) == 76, "");

// 0x1409c10d0 sub_1409c10d0 (816 bytes)
// likely: the result (heuristic)
int32_t sub_1409c10d0(struct s_1409c10d0_0 *a1, struct s_1409c10d0_1 *a2)
{
    int32_t v1, v4, v5, v8, v10, v11, v12, v14, v17, v19, v20, v22, v25, v27, v28, v30, v33, v35, v36;
    uint32_t v2;
    uint64_t v3, v6, v7, v9, v13, v15, v16, v18, v21, v23, v24, v26, v29, v31, v32, v34;

    v1 = a2->f0x18_32;
    v2 = a1->f0x18_32;
    if ((uint32_t)v1 != v2) {
        return 1;
    }
    if (a2->f0x28_32 != a1->f0x28_32) {
        return 1;
    }
    if (a2->f0x38_32 != a1->f0x38_32) {
        return 1;
    }
    if (a2->f0x48_32 != a1->f0x48_32) {
        return 1;
    }
    if (v1 >= 1) {
        v3 = 0;
        v4 = v2;
        v5 = 0;
        do {
            v6 = a2->f0x10_64 + v3;
            if (v4 < 1) goto continue_b12;
            v7 = 0;
            v8 = 0;
            do {
                v9 = a1->f0x10_64 + v7;
                if (*(uint64_u *)v9 == *(uint64_u *)v6 && ((*(uint32_u *)(v9 + 28) ^ *(uint32_u *)(v6 + 28)) | (*(uint32_u *)(v9 + 24) ^ *(uint32_u *)(v6 + 24)) | (*(uint32_u *)(v9 + 20) ^ *(uint32_u *)(v6 + 20)) | (*(uint32_u *)(v9 + 16) ^ *(uint32_u *)(v6 + 16))) == 0) {
                    *(uint32_u *)(v9 + 12) = *(uint32_u *)(v6 + 12);
                    if (*(uint32_u *)(v9 + 8) != *(uint32_u *)(v6 + 8)) {
                        return 1;
                    }
                }
                v10 = a1->f0x18_32;
                v11 = v8 + 1;
                v7 = v7 + 32;
                v8 = v11;
            } while (v8 < v10);
            v4 = v10;
        continue_b12:
            v12 = v5 + 1;
            v3 = v3 + 32;
            v5 = v12;
        } while (v5 < (int32_t)a2->f0x18_32);
    }
    if ((int32_t)a2->f0x28_32 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = a2->f0x20_64 + v13;
            if ((int32_t)a1->f0x28_32 < 1) goto continue_1409c129e;
            v16 = 0;
            v17 = 0;
            do {
                v18 = a1->f0x20_64 + v16;
                if (*(uint64_u *)v18 != *(uint64_u *)v15 || ((*(uint32_u *)(v18 + 40) ^ *(uint32_u *)(v15 + 40)) | (*(uint32_u *)(v18 + 36) ^ *(uint32_u *)(v15 + 36)) | (*(uint32_u *)(v18 + 32) ^ *(uint32_u *)(v15 + 32)) | (*(uint32_u *)(v18 + 28) ^ *(uint32_u *)(v15 + 28))) != 0) goto continue_1409c128e;
                *(uint32_u *)(v18 + 24) = *(uint32_u *)(v15 + 24);
                if (*(uint32_u *)(v18 + 8) != *(uint32_u *)(v15 + 8) || *(uint32_u *)(v18 + 12) != *(uint32_u *)(v15 + 12) || *(uint32_u *)(v18 + 16) != *(uint32_u *)(v15 + 16) || *(uint32_u *)(v18 + 20) != *(uint32_u *)(v15 + 20)) {
                    return 1;
                }
            continue_1409c128e:
                v19 = v17 + 1;
                v16 = v16 + 44;
                v17 = v19;
            } while (v17 < (int32_t)a1->f0x28_32);
        continue_1409c129e:
            v20 = v14 + 1;
            v13 = v13 + 44;
            v14 = v20;
        } while (v14 < (int32_t)a2->f0x28_32);
    }
    if ((int32_t)a2->f0x38_32 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = a2->f0x30_64 + v21;
            if ((int32_t)a1->f0x38_32 < 1) goto continue_1409c1344;
            v24 = 0;
            v25 = 0;
            do {
                v26 = a1->f0x30_64 + v24;
                if (*(uint64_u *)v26 == *(uint64_u *)v23 && ((*(uint32_u *)(v26 + 28) ^ *(uint32_u *)(v23 + 28)) | (*(uint32_u *)(v26 + 24) ^ *(uint32_u *)(v23 + 24)) | (*(uint32_u *)(v26 + 20) ^ *(uint32_u *)(v23 + 20)) | (*(uint32_u *)(v26 + 16) ^ *(uint32_u *)(v23 + 16))) == 0) {
                    *(uint32_u *)(v26 + 12) = *(uint32_u *)(v23 + 12);
                    if (*(uint8_t *)(v26 + 8) != *(uint8_t *)(v23 + 8)) {
                        return 1;
                    }
                }
                v27 = v25 + 1;
                v24 = v24 + 32;
                v25 = v27;
            } while (v25 < (int32_t)a1->f0x38_32);
        continue_1409c1344:
            v28 = v22 + 1;
            v21 = v21 + 32;
            v22 = v28;
        } while (v22 < (int32_t)a2->f0x38_32);
    }
    if ((int32_t)a2->f0x48_32 < 1) {
        return 0;
    }
    v29 = 0;
    v30 = 0;
    do {
        v31 = a2->f0x40_64 + v29;
        if ((int32_t)a1->f0x48_32 < 1) goto continue_1409c13d0;
        v32 = 0;
        v33 = 0;
        do {
            v34 = a1->f0x40_64 + v32;
            if (*(uint64_u *)v34 == *(uint64_u *)v31 && ((*(uint32_u *)(v34 + 24) ^ *(uint32_u *)(v31 + 24)) | (*(uint32_u *)(v34 + 20) ^ *(uint32_u *)(v31 + 20)) | (*(uint32_u *)(v34 + 16) ^ *(uint32_u *)(v31 + 16)) | (*(uint32_u *)(v34 + 12) ^ *(uint32_u *)(v31 + 12))) == 0) {
                *(uint32_u *)(v34 + 8) = *(uint32_u *)(v31 + 8);
                if (*(uint32_u *)(v34 + 28) != *(uint32_u *)(v31 + 28)) {
                    return 1;
                }
            }
            v35 = v33 + 1;
            v32 = v32 + 32;
            v33 = v35;
        } while (v33 < (int32_t)a1->f0x48_32);
    continue_1409c13d0:
        v36 = v30 + 1;
        v29 = v29 + 32;
        v30 = v36;
    } while (v30 < (int32_t)a2->f0x48_32);
    return 0;
}
