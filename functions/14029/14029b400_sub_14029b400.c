/* sub_14029b400 @ 0x14029b400
 * 539 bytes, 45 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b45d sub_1402c4250
 *   0x14029b4a7 memcpy (import)
 *   0x14029b4e1 sub_1402c4290
 *   0x14029b549 memset (import)
 *   0x14029b5cc memcpy (import)
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14029b400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029b400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b400_1) == 24, "");

struct s_14029b400_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b400_0) == 25, "");

// 0x14029b400 sub_14029b400 (539 bytes)
// likely: the result (heuristic)
struct s_14029b400_0 *sub_14029b400(struct s_14029b400_0 *a1, struct s_14029b400_1 *a2)
{
    uint32_t v1, v4, v15;
    int32_t v2, v6, v9, v10, v14, v16, v17, v18, v21, v25, v26;
    void *v3, *v20, *v24;
    uint64_t v5, v7, v8, v12, v13, v22, v23, v28;
    int64_t v11, v19, v27;

    a1->f0x18_8 = 1;
    a1->f0x10_64 = 0;
    a1->f0x4_64 = 0;
    v1 = a2->f0x4_32;
    if ((int32_t)v1 >= 0) {
        if ((int32_t)v1 < 1) {
            v2 = 0;
        } else {
            v3 = (void *)sub_1402c4250((int64_t)(int32_t)v1 << 2, 16) /* likely */;
            v4 = a1->f0x4_32;
            v5 = a1->f0x10_64;
            if ((int32_t)v4 < 1 || v4 < 4) {
                v6 = 0;
            } else {
                v7 = (int64_t)(int32_t)(v4 - 1) << 2;
                v8 = (uint64_t)v3 + v7;
                if (((uint64_t)v3 > v5 + v7 || v8 < v5) && ((uint64_t)v3 > (uint64_t)&a1->f0x10_64 || v8 < (uint64_t)&a1->f0x10_64)) {
                    memcpy(v3, v5, (int64_t)(int32_t)v4 << 2) /* likely */;
                    v9 = 0;
                    do {
                        v10 = v9 + 1;
                        v9 = v10;
                    } while (v9 < (int32_t)v4);
                    v6 = v10;
                } else {
                    v6 = 0;
                }
            }
            if (v6 < (int32_t)v4) {
                v11 = v6;
                do {
                    v12 = v11 << 2;
                    *(uint32_u *)(v3 + v12) = *(uint32_u *)(a1->f0x10_64 + v12);
                    v11 = v11 + 1;
                } while (v11 < (int32_t)v4);
            }
            v13 = a1->f0x10_64;
            if (v13 != 0 && a1->f0x18_8 != 0) {
                sub_1402c4290(v13);
            }
            a1->f0x18_8 = 1;
            a1->f0x10_64 = (uint64_t)v3;
            a1->f0x8_32 = v1;
            if (v1 < 4) {
                v2 = 0;
            } else if ((uint64_t)v3 > (uint64_t)&a1->f0x10_64 || (uint64_t)v3 + ((int64_t)(int32_t)(v1 - 1) << 2) < (uint64_t)&a1->f0x10_64) {
                v14 = v1 & 0x80000003;
                if (v14 > -1) {
                    v15 = v14;
                } else {
                    v15 = ((uint32_t)(v14 - 1) | 0xfffffffc) + 1;
                }
                v16 = v1 - v15;
                v17 = 0;
                do {
                    v18 = v17 + 4;
                    v17 = v18;
                } while (v17 < v16);
                memset(v3, 0, (int64_t)((v16 + 3) / 4) << 4) /* likely */;
                v2 = v18;
            } else {
                v2 = 0;
            }
        }
        if (v2 < (int32_t)v1) {
            v19 = v2;
            do {
                *(uint32_u *)(a1->f0x10_64 + (v19 << 2)) = 0;
                v19 = v19 + 1;
            } while (v19 < (int32_t)v1);
        }
    }
    v20 = (void *)a1->f0x10_64;
    a1->f0x4_32 = v1;
    if ((int32_t)v1 < 1 || v1 < 4) {
        v21 = 0;
    } else {
        v22 = a2->f0x10_64;
        v23 = (int64_t)(int32_t)(v1 - 1) << 2;
        v24 = v20 + v23;
        if (((uint64_t)v20 > v22 + v23 || (uint64_t)v24 < v22) && ((uint64_t)v20 > (uint64_t)&a2->f0x10_64 || (uint64_t)v24 < (uint64_t)&a2->f0x10_64)) {
            memcpy(v20, v22, (int64_t)(int32_t)v1 << 2, v24) /* likely */;
            v25 = 0;
            do {
                v26 = v25 + 1;
                v25 = v26;
            } while (v25 < (int32_t)v1);
            v21 = v26;
        } else {
            v21 = 0;
        }
    }
    if (v21 < (int32_t)v1) {
        v27 = v21;
        do {
            v28 = v27 << 2;
            *(uint32_u *)(v20 + v28) = *(uint32_u *)(a2->f0x10_64 + v28);
            v27 = v27 + 1;
        } while (v27 < (int32_t)v1);
    }
    return a1;
}
