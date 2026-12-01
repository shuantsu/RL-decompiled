/* sub_140290ae0 @ 0x140290ae0
 * 795 bytes, 46 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140290bde sub_1402c4250
 *   0x140290c47 sub_1402c4290
 *   0x140290cbd sub_1402c4250
 *   0x140290d0c memcpy (import)
 *   0x140290d45 sub_1402c4290
 *   0x140290d87 sub_14028f2a0
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140290ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028f2a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140290ae0_0 { /* likely: the fields this function accesses */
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
    uint64_t f0x50_64; /* pointer */
    uint8_t f0x58_8;
    uint8_t _pad_0x59[11];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140290ae0_0) == 121, "");

// 0x140290ae0 sub_140290ae0 (795 bytes)
// likely: that there is no result (heuristic)
void sub_140290ae0(struct s_140290ae0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v7, v8, v13, v22, v25, v36, v39;
    int32_t v2, v3, v4, v6, v10, v14, v15, v17, v21, v23, v26, v30, v31, v35, v37, v38, v40;
    void *v9, *v24, *v29;
    uint64_t v11, v12, v16, v18, v19, v20, v27, v28, v33, v34, v41;
    int64_t v32;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x48_32;
    v3 = ~(v1 << 15) + v1;
    v4 = ((v3 >> 10) ^ v3) * 9;
    v5 = (v4 >> 6) ^ v4;
    v6 = v5 + ~(v5 << 11);
    v7 = ((v6 >> 16) ^ v6) & (v2 - 1);
    if (v7 < a1->f0x4_32) {
        v8 = *(uint32_u *)(a1->f0x10_64 + ((int64_t)(int32_t)v7 << 2));
        v9 = (void *)a1->f0x70_64;
        v10 = v8;
        while (v10 != -1) {
            v11 = v10;
            v12 = v11 << 2;
            if (v1 == *(uint32_u *)(v9 + v12)) {
                *(uint128_u *)(a1->f0x50_64 + (v11 << 4)) = *(uint128_u *)a3;
                return;
            }
            v13 = *(uint32_u *)(v12 + a1->f0x30_64);
            v10 = v13;
        }
    }
    v14 = a1->f0x44_32;
    if (v14 == v2) {
        if (v14 != 0) {
            v15 = v14 << 1;
        } else {
            v15 = 1;
        }
        if (v2 < v15) {
            if (v15 == 0) {
                v16 = 0;
            } else {
                v16 = sub_1402c4250((int64_t)v15 << 4, 16) /* likely */;
            }
            v17 = a1->f0x44_32;
            if (v17 >= 1) {
                v18 = 0;
                v19 = v17;
                do {
                    v18 = v18 + 16;
                    *(uint128_u *)(v18 + v16 - 16) = *(uint128_u *)(a1->f0x50_64 + v18 - 16);
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
            v20 = a1->f0x50_64;
            if (v20 != 0) {
                if (a1->f0x58_8 != 0) {
                    sub_1402c4290(v20);
                }
                a1->f0x50_64 = 0;
            }
            a1->f0x58_8 = 1;
            a1->f0x50_64 = v16;
            a1->f0x48_32 = v15;
        }
    }
    *(uint128_u *)(a1->f0x50_64 + ((int64_t)(int32_t)a1->f0x44_32 << 4)) = *(uint128_u *)a3;
    a1->f0x44_32 = a1->f0x44_32 + 1;
    v21 = a1->f0x68_32;
    v22 = a1->f0x64_32;
    if (v22 == (uint32_t)v21) {
        if (v22 == 0) {
            v23 = 1;
        } else {
            v23 = v22 << 1;
        }
        if (v21 < v23) {
            if (v23 == 0) {
                v24 = NULL;
            } else {
                v24 = (void *)sub_1402c4250((int64_t)v23 << 2, 16) /* likely */;
            }
            v25 = a1->f0x64_32;
            if ((int32_t)v25 < 1 || v25 < 4) {
                v26 = 0;
            } else {
                v27 = a1->f0x70_64;
                v28 = (int64_t)(int32_t)(v25 - 1) << 2;
                v29 = v24 + v28;
                if (((uint64_t)v24 > v27 + v28 || (uint64_t)v29 < v27) && ((uint64_t)v24 > (uint64_t)&a1->f0x70_64 || (uint64_t)v29 < (uint64_t)&a1->f0x70_64)) {
                    memcpy(v24, v27, (int64_t)(int32_t)v25 << 2, v29) /* likely */;
                    v30 = 0;
                    do {
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v30 < (int32_t)v25);
                    v26 = v31;
                } else {
                    v26 = 0;
                }
            }
            if (v26 < (int32_t)v25) {
                v32 = v26;
                do {
                    v33 = v32 << 2;
                    *(uint32_u *)(v24 + v33) = *(uint32_u *)(a1->f0x70_64 + v33);
                    v32 = v32 + 1;
                } while (v32 < (int32_t)v25);
            }
            v34 = a1->f0x70_64;
            if (v34 != 0 && a1->f0x78_8 != 0) {
                sub_1402c4290(v34);
            }
            a1->f0x78_8 = 1;
            a1->f0x70_64 = (uint64_t)v24;
            a1->f0x68_32 = v23;
        }
    }
    *(uint32_u *)(a1->f0x70_64 + ((int64_t)(int32_t)a1->f0x64_32 << 2)) = *(uint32_u *)a2;
    a1->f0x64_32 = a1->f0x64_32 + 1;
    if (v2 >= (int32_t)a1->f0x48_32) {
        v35 = v7;
    } else {
        sub_14028f2a0(a1);
        v36 = *(uint32_u *)a2;
        v37 = v36 + ~(v36 << 15);
        v38 = ((v37 >> 10) ^ v37) * 9;
        v39 = (v38 >> 6) ^ v38;
        v40 = v39 + ~(v39 << 11);
        v35 = ((v40 >> 16) ^ v40) & (a1->f0x48_32 - 1);
    }
    v41 = (int64_t)v35 << 2;
    *(uint32_u *)(a1->f0x30_64 + ((int64_t)v14 << 2)) = *(uint32_u *)(v41 + a1->f0x10_64);
    *(uint32_u *)(v41 + a1->f0x10_64) = v14;
    return;
}
