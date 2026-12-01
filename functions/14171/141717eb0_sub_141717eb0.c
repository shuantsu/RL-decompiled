/* sub_141717eb0 @ 0x141717eb0
 * 738 bytes, 43 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717f23 sub_141716e20
 *   0x141717f4a memcpy (import)
 *   0x141717f55 sub_141716d90
 *   0x141717f70 sub_141716e20
 *   0x141717fd7 lstrlenA (import)
 *   0x141717ffa lstrlenA (import)
 *   0x141718010 lstrlenA (import)
 *   0x141718027 lstrlenA (import)
 *   0x141718056 sub_141716e20
 *   0x141718072 memcpy (import)
 *   0x14171809a memcpy (import)
 *   0x1417180bd memcpy (import)
 *   0x1417180f8 memcpy (import)
 *   0x141718146 sub_1417117f0
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c3f0 "text compression mode is out of range"
 * interface:
 *   signature: i32@rax sub_141717eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141717eb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[148];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717eb0_1) == 232, "");

struct s_141717eb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717eb0_32) == 16, "");

// 0x141717eb0 sub_141717eb0 (738 bytes)
// likely: the result (heuristic)
int32_t sub_141717eb0(struct s_1417117f0_0 *a1, struct s_141717eb0_1 *a2, void *a3, uint64_t a4)
{
    int32_t v1, v3, v5, v7, v10, v33;
    uint32_t v2, v23;
    uint64_t v4, v6, v8, v12, v13, v15, v16, v17, v18, v19, v22, v24, v26, v27, v28, v30;
    struct s_141717eb0_32 *v9;
    void *v11, *v14, *v20, *v21, *v25, *v29, *v31, *v32;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint32_t)a4 == 0) {
        return 0;
    }
    v1 = a2->f0x40_32;
    v2 = a2->f0x3c_32;
    v3 = v2 + a4;
    if (v3 > v1) {
        v4 = a2->f0x48_64;
        if (v4 == 0) {
            v5 = a4 + 8;
            a2->f0x3c_32 = 0;
            a2->f0x40_32 = v5;
            v6 = sub_141716e20(a1, (int64_t)v5 * 56);
            a2->f0x48_64 = v6;
            if (v6 == 0) {
                a2->f0x3c_32 = v2;
                a2->f0x40_32 = v1;
                return 1;
            }
            a2->f0xe4_32 = a2->f0xe4_32 | 0x4000;
        } else {
            v7 = v3 + 8;
            a2->f0x40_32 = v7;
            v8 = sub_141716e20(a1, (int64_t)v7 * 56);
            a2->f0x48_64 = v8;
            if (v8 == 0) {
                a2->f0x40_32 = v1;
                a2->f0x48_64 = v4;
                return v8 + 1;
            }
            memcpy(v8, v4, (int64_t)v1 * 56) /* likely */;
            sub_141716d90(a1, v4);
        }
    }
    if ((int32_t)a4 < 1) {
        return 0;
    }
    v9 = a3 + 40;
    v10 = 0;
    do {
        v11 = (void *)v9 - 32;
        v12 = *(uint64_u *)v11;
        v13 = (int64_t)(int32_t)a2->f0x3c_32 * 56 + a2->f0x48_64;
        if (v12 == 0) goto continue_b37;
        v14 = (void *)v9 - 40;
        if (*(uint32_u *)v14 + 1 > 3) {
            sub_1417117f0(a1, "text compression mode is out of range");
        } else {
            v15 = (int32_t)lstrlenA(v12) /* likely */;
            if (*(int32_u *)v14 > 0) {
                v16 = v9->f0x0_64;
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v17 = (int32_t)lstrlenA(v16) /* likely */;
                }
                v18 = v9->f0x8_64;
                if (v18 == 0) {
                    v19 = 0;
                } else {
                    v19 = (int32_t)lstrlenA(v18) /* likely */;
                }
            } else {
                v17 = 0;
                v19 = 0;
            }
            v20 = (void *)v9 - 24;
            v21 = *(ptr_u *)v20;
            if (v21 == NULL || *(uint8_t *)v21 == 0) {
                v22 = 0;
                v23 = *(int32_u *)v14 > 0 ? (uint32_t)1 : 0xffffffff;
            } else {
                v22 = (int32_t)lstrlenA(v21) /* likely */;
                v23 = *(uint32_u *)v14;
            }
            *(uint32_u *)v13 = v23;
            v24 = sub_141716e20(a1, v19 + 4 + v22 + v17 + v15);
            v25 = (void *)(v13 + 8);
            *(uint64_u *)v25 = v24;
            if (v24 == 0) {
                return 1;
            }
            memcpy(v24, *(uint64_u *)v11, v15) /* likely */;
            *(uint8_t *)(v15 + *(uint64_u *)v25) = 0;
            v26 = *(uint64_u *)v25 + 1;
            if (*(int32_u *)v14 < 1) {
                *(uint64_u *)(v13 + 40) = 0;
                *(uint64_u *)(v13 + 48) = 0;
                v27 = v26 + v15;
            } else {
                v28 = v26 + v15;
                v29 = (void *)(v13 + 40);
                *(uint64_u *)v29 = v28;
                memcpy(v28, v9->f0x0_64, v17) /* likely */;
                *(uint8_t *)(v17 + *(uint64_u *)v29) = 0;
                v30 = *(uint64_u *)v29 + 1 + v17;
                v31 = (void *)(v13 + 48);
                *(uint64_u *)v31 = v30;
                memcpy(v30, v9->f0x8_64, v19) /* likely */;
                *(uint8_t *)(v19 + *(uint64_u *)v31) = 0;
                v27 = *(uint64_u *)v31 + 1 + v19;
            }
            v32 = (void *)(v13 + 16);
            *(uint64_u *)v32 = v27;
            if (v22 != 0) {
                memcpy(v27, *(uint64_u *)v20, v22) /* likely */;
            }
            *(uint8_t *)(v22 + *(uint64_u *)v32) = 0;
            if (*(int32_u *)v13 < 1) {
                *(uint64_u *)(v13 + 24) = v22;
                *(uint64_u *)(v13 + 32) = 0;
                a2->f0x3c_32 = a2->f0x3c_32 + 1;
            } else {
                *(uint64_u *)(v13 + 24) = 0;
                *(uint64_u *)(v13 + 32) = v22;
                a2->f0x3c_32 = a2->f0x3c_32 + 1;
            }
        }
    continue_b37:
        v33 = v10 + 1;
        v9 = (void *)v9 + 56;
        v10 = v33;
    } while (v10 < (int32_t)a4);
    return 0;
}
