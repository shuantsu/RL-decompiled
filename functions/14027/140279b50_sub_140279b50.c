/* sub_140279b50 @ 0x140279b50
 * 899 bytes, 56 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140279c71 sub_1402c4250
 *   0x140279cc2 memcpy (import)
 *   0x140279d04 sub_1402c4290
 *   0x140279d80 sub_1402c4250
 *   0x140279dcf memcpy (import)
 *   0x140279e16 sub_1402c4290
 *   0x140279e61 sub_1402792d0
 * structure: 26 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140279b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402792d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140279b50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279b50_1) == 8, "");

struct s_140279b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[11];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279b50_0) == 121, "");

// 0x140279b50 sub_140279b50 (899 bytes)
// likely: that there is no result (heuristic)
void sub_140279b50(struct s_140279b50_0 *a1, struct s_140279b50_1 *a2, void *a3)
{
    uint32_t v1, v5, v7, v8, v14, v18, v29, v32, v43, v46;
    int32_t v2, v3, v4, v6, v11, v15, v16, v19, v23, v24, v28, v30, v33, v37, v38, v42, v44, v45, v47;
    void *v9, *v17, *v22, *v31, *v36;
    uint64_t v10, v12, v13, v20, v21, v26, v27, v34, v35, v40, v41, v48;
    int64_t v25, v39;
    uint32_t local_58;

    v1 = a2->f0x4_32 + a2->f0x0_32;
    v2 = ~(v1 << 15) + v1;
    v3 = a1->f0x48_32;
    local_58 = v3;
    v4 = ((v2 >> 10) ^ v2) * 9;
    v5 = (v4 >> 6) ^ v4;
    v6 = v5 + ~(v5 << 11);
    v7 = ((v6 >> 16) ^ v6) & (v3 - 1);
    if (v7 < a1->f0x4_32) {
        v8 = *(uint32_u *)(a1->f0x10_64 + ((int64_t)(int32_t)v7 << 2));
        v9 = (void *)a1->f0x70_64;
        v10 = a2->f0x0_64;
        v11 = v8;
        while (v11 != -1) {
            v12 = v11;
            v13 = v12 << 3;
            if (v10 == *(uint64_u *)(v9 + v13)) {
                *(uint64_u *)(a1->f0x50_64 + v13) = *(uint64_u *)a3;
                return;
            }
            v14 = *(uint32_u *)(a1->f0x30_64 + (v12 << 2));
            v11 = v14;
        }
    }
    v15 = a1->f0x44_32;
    if (v15 == v3) {
        if (v15 == 0) {
            v16 = 1;
        } else {
            v16 = v15 << 1;
        }
        if (v3 < v16) {
            if (v16 == 0) {
                v17 = NULL;
            } else {
                v17 = (void *)sub_1402c4250((int64_t)v16 << 3, 16) /* likely */;
            }
            v18 = a1->f0x44_32;
            if ((int32_t)v18 < 1 || v18 < 2) {
                v19 = 0;
            } else {
                v20 = a1->f0x50_64;
                v21 = (int64_t)(int32_t)(v18 - 1) << 3;
                v22 = v17 + v21;
                if (((uint64_t)v17 > v20 + v21 || (uint64_t)v22 < v20) && ((uint64_t)v17 > (uint64_t)&a1->f0x50_64 || (uint64_t)v22 < (uint64_t)&a1->f0x50_64)) {
                    memcpy(v17, v20, (int64_t)(int32_t)v18 << 3, v22) /* likely */;
                    v23 = 0;
                    do {
                        v24 = v23 + 1;
                        v23 = v24;
                    } while (v23 < (int32_t)v18);
                    v19 = v24;
                } else {
                    v19 = 0;
                }
            }
            if (v19 < (int32_t)v18) {
                v25 = v19;
                do {
                    v26 = v25 << 3;
                    *(uint64_u *)(v17 + v26) = *(uint64_u *)(a1->f0x50_64 + v26);
                    v25 = v25 + 1;
                } while (v25 < (int32_t)v18);
            }
            v27 = a1->f0x50_64;
            if (v27 != 0) {
                if (a1->f0x58_8 != 0) {
                    sub_1402c4290(v27);
                }
                a1->f0x50_64 = 0;
            }
            a1->f0x58_8 = 1;
            a1->f0x50_64 = (uint64_t)v17;
            a1->f0x48_32 = v16;
        }
    }
    *(uint64_u *)(a1->f0x50_64 + ((int64_t)(int32_t)a1->f0x44_32 << 3)) = *(uint64_u *)a3;
    a1->f0x44_32 = a1->f0x44_32 + 1;
    v28 = a1->f0x68_32;
    v29 = a1->f0x64_32;
    if (v29 == (uint32_t)v28) {
        if (v29 == 0) {
            v30 = 1;
        } else {
            v30 = v29 << 1;
        }
        if (v28 < v30) {
            if (v30 == 0) {
                v31 = NULL;
            } else {
                v31 = (void *)sub_1402c4250((int64_t)v30 << 3, 16) /* likely */;
            }
            v32 = a1->f0x64_32;
            if ((int32_t)v32 < 1 || v32 < 2) {
                v33 = 0;
            } else {
                v34 = a1->f0x70_64;
                v35 = (int64_t)(int32_t)(v32 - 1) << 3;
                v36 = v31 + v35;
                if (((uint64_t)v31 > v34 + v35 || (uint64_t)v36 < v34) && ((uint64_t)v31 > (uint64_t)&a1->f0x70_64 || (uint64_t)v36 < (uint64_t)&a1->f0x70_64)) {
                    memcpy(v31, v34, (int64_t)(int32_t)v32 << 3, v36) /* likely */;
                    v37 = 0;
                    do {
                        v38 = v37 + 1;
                        v37 = v38;
                    } while (v37 < (int32_t)v32);
                    v33 = v38;
                } else {
                    v33 = 0;
                }
            }
            if (v33 < (int32_t)v32) {
                v39 = v33;
                do {
                    v40 = v39 << 3;
                    *(uint64_u *)(v31 + v40) = *(uint64_u *)(a1->f0x70_64 + v40);
                    v39 = v39 + 1;
                } while (v39 < (int32_t)v32);
            }
            v41 = a1->f0x70_64;
            if (v41 != 0 && a1->f0x78_8 != 0) {
                sub_1402c4290(v41);
            }
            a1->f0x78_8 = 1;
            a1->f0x70_64 = (uint64_t)v31;
            a1->f0x68_32 = v30;
        }
    }
    *(uint64_u *)(a1->f0x70_64 + ((int64_t)(int32_t)a1->f0x64_32 << 3)) = a2->f0x0_64;
    a1->f0x64_32 = a1->f0x64_32 + 1;
    if (v3 >= (int32_t)a1->f0x48_32) {
        v42 = v7;
    } else {
        sub_1402792d0(a1);
        v43 = a2->f0x4_32 + a2->f0x0_32;
        v44 = ~(v43 << 15) + v43;
        v45 = ((v44 >> 10) ^ v44) * 9;
        v46 = (v45 >> 6) ^ v45;
        v47 = v46 + ~(v46 << 11);
        v42 = ((v47 >> 16) ^ v47) & (a1->f0x48_32 - 1);
    }
    v48 = (int64_t)v42 << 2;
    *(uint32_u *)(a1->f0x30_64 + ((int64_t)v15 << 2)) = *(uint32_u *)(v48 + a1->f0x10_64);
    *(uint32_u *)(v48 + a1->f0x10_64) = v15;
    return;
}
