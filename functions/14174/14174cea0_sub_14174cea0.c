/* sub_14174cea0 @ 0x14174cea0
 * 830 bytes, 36 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb3fa
 * calls:
 *   0x14174d049 (indirect)
 *   0x14174d0e2 (indirect)
 *   0x14174d107 (indirect)
 *   0x14174d1bf (indirect)
 * structure: 22 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14174cea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174cea0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[484];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174cea0_0) == 528, "");

// 0x14174cea0 sub_14174cea0 (830 bytes)
// likely: the result (heuristic)
uint64_t sub_14174cea0(struct s_14174cea0_0 *a1, void *a2)
{
    uint64_t v1, v5, v6, v7, v12, v15, v22, v23, v26, v27, v28, v31, v37, v40, v42;
    void *v2, *v8, *v9, *v19, *v21, *v24, *v25, *v29, *v30, *v32, *v33, *v34, *v35, *v45;
    int32_t v3, v4, v10, v13, v16, v38, v43;
    int64_t v11, v17, v39, v44;
    uint32_t v14, v20, v36, v41;
    bool v18;
    uint8_t local_30[16];
    uint8_t local_20[16];
    uint64_t local_10;

    if ((int32_t)a1->f0x0_32 < 1) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 8;
        v3 = 0;
        do {
            v4 = (int64_t)(*(uint64_u *)(v2 + 8) - *(uint64_u *)v2) / 20;
            if (v4 >= 1) {
                v5 = 0;
                v6 = v4;
                do {
                    v7 = *(uint64_u *)v2 + v5;
                    *(uint32_u *)v7 = *(uint32_u *)(*(uint64_u *)a2 + ((uint64_t)*(uint32_u *)v7 << 2));
                    v8 = (void *)(v7 + 4);
                    *(uint32_u *)v8 = *(uint32_u *)(*(uint64_u *)a2 + ((uint64_t)*(uint32_u *)v8 << 2));
                    v5 = v5 + 20;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
            v9 = v2 + 240;
            v10 = (uint32_t)((*(uint64_u *)(v2 + 248) - *(uint64_u *)v9) >> 2);
            if (v10 < 1) goto continue_14174cf8d;
            v11 = 0;
            do {
                v12 = *(uint64_u *)v9 + (v11 << 2);
                *(uint32_u *)v12 = *(uint32_u *)(*(uint64_u *)a2 + ((uint64_t)*(uint32_u *)v12 << 2));
                v11 = v11 + 1;
            } while (v11 < v10);
        continue_14174cf8d:
            v13 = v3 + 1;
            v2 = v2 + 24;
            v3 = v13;
        } while (v3 < (int32_t)a1->f0x0_32);
        v1 = (uint32_t)v13;
    }
    if ((int32_t)(uint32_t)((a1->f0x208_64 - a1->f0x200_64) >> 2) >= 1) {
        v14 = 0;
        do {
            v15 = a1->f0x200_64 + ((uint64_t)v14 << 2);
            *(uint32_u *)v15 = *(uint32_u *)(*(uint64_u *)a2 + ((uint64_t)*(uint32_u *)v15 << 2));
            v16 = v14 + 1;
            v14 = v16;
        } while ((int32_t)v14 < (int32_t)(uint32_t)((a1->f0x208_64 - a1->f0x200_64) >> 2));
    }
    *(uint128_u *)local_20 = 0;
    local_10 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    v17 = a1->f0x1f0_64 - a1->f0x1e8_64;
    v18 = (uint32_t)((uint64_t)v17 >> 4) == 0;
    if (v18) {
        v19 = NULL;
    } else {
        v20 = v17 >> 4 << 1;
        if (v20 == 0) {
            v19 = *(ptr_u *)local_20;
            v21 = *(ptr_u *)&local_20[8];
            v22 = 0;
        } else {
            v23 = (uint64_t)v20 << 4;
            v24 = *(ptr_u *)&g_1425578d0;
            v19 = (void *)VCALL(v24, 2)(v24, v23, 289, v1, 0xfffffffffffffffe) /* likely */;
            v22 = v23 + (uint64_t)v19;
            local_10 = v22;
            *(ptr_u *)local_20 = v19;
            v21 = v19;
        }
        v25 = v19 - 16;
        v26 = (uint32_t)((uint64_t)v17 >> 4);
        v27 = v26 << 4;
        v28 = v27 + (uint64_t)v21;
        v29 = v21 - 16;
        v30 = v29 + v27;
        while (v29 != v25) {
            *(uint128_u *)v30 = *(uint128_u *)v29;
            v29 = v29 - 16;
            v30 = v30 - 16;
        }
        if (!v18) {
            *(uint128_u *)v19 = *(uint128_u *)local_30;
            v31 = (v27 - 9) >> 3;
            v32 = v19;
            v33 = v19 + 16;
            while (v31 != 0) {
                *(uint64_u *)v33 = *(uint64_u *)v32;
                v31 = v31 - 1;
                v32 = v32 + 8;
                v33 = v33 + 8;
            }
            v26 = v27;
        }
        *(uint64_u *)&local_20[8] = v28;
        if ((uint64_t)v19 != v28) {
            if (v22 > v28) {
                v34 = *(ptr_u *)&g_1425578d0;
                v19 = (void *)VCALL(v34, 4)(v34, v19, (uint64_t)(uint32_t)((v28 - (uint64_t)v19) >> 4) << 4) /* likely */;
            }
        } else if (v19 != NULL) {
            v35 = *(ptr_u *)&g_1425578d0;
            VCALL(v35, 5)(v35, v19, v26) /* likely */;
            v19 = NULL;
        }
    }
    if ((int32_t)(uint32_t)((a1->f0x1f0_64 - a1->f0x1e8_64) >> 4) >= 1) {
        v36 = 0;
        do {
            v37 = v36;
            *(uint128_u *)(v19 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a2 + (v37 << 2)) << 4)) = *(uint128_u *)(a1->f0x1e8_64 + (v37 << 4));
            v38 = v36 + 1;
            v36 = v38;
        } while ((int32_t)v36 < (int32_t)(uint32_t)((a1->f0x1f0_64 - a1->f0x1e8_64) >> 4));
    }
    v39 = a1->f0x1f0_64 - a1->f0x1e8_64;
    if ((int32_t)(uint32_t)((uint64_t)v39 >> 4) < 1) {
        v40 = v39 >> 4;
    } else {
        v41 = 0;
        do {
            v42 = (uint64_t)v41 << 4;
            *(uint128_u *)(a1->f0x1e8_64 + v42) = *(uint128_u *)(v19 + v42);
            v43 = v41 + 1;
            v44 = a1->f0x1f0_64 - a1->f0x1e8_64;
            v41 = v43;
        } while ((int32_t)v41 < (int32_t)(uint32_t)((uint64_t)v44 >> 4));
        v40 = v44 >> 4;
    }
    if (v19 != NULL) {
        v45 = *(ptr_u *)&g_1425578d0;
        v40 = VCALL(v45, 5)(v45, v19) /* likely */;
    }
    return v40;
}
