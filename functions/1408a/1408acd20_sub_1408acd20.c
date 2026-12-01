/* sub_1408acd20 @ 0x1408acd20
 * 752 bytes, 48 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408acd72 sub_140324c10
 *   0x1408acd8f sub_1402d7bd0
 *   0x1408acdb0 sub_140324c10
 *   0x1408ace57 sub_140324c10
 *   0x1408ace81 sub_1402d7bd0
 *   0x1408acea4 sub_140324c10
 *   0x1408acedd sub_140324c10
 *   0x1408acf07 sub_1402d7bd0
 *   0x1408acf2a sub_140324c10
 * structure: 26 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408acd20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408acd20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408acd20_1) == 212, "");

struct s_1408acd20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[196];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408acd20_2) == 372, "");

struct s_1408acd20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408acd20_0) == 16, "");

// 0x1408acd20 sub_1408acd20 (752 bytes)
// likely: that there is no result (heuristic)
void sub_1408acd20(struct s_1408acd20_0 *a1, struct s_1408acd20_1 *a2, struct s_1408acd20_2 *a3)
{
    int32_t v1, v3, v4, v14, v16, v17, v18, v21, v22, v23;
    uint64_t v2, v5, v6, v7, v9, v10, v11, v15, v19, v20, v24, v26, v27, v28, v31, v32;
    int64_t v8, v25;
    void *v12, *v29, *v33;
    uint32_t v13, v30, v34;

    v1 = a2->f0xd0_32;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)v1) {
        a1->f0xc_32 = v1;
        v2 = a1->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            a1->f0x0_64 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
        }
    }
    v3 = a1->f0xc_32;
    v4 = a1->f0x8_32 + v1;
    a1->f0x8_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 4);
        a1->f0xc_32 = v5;
        v6 = a1->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
        }
    }
    if (v1 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = a3->f0x68_64;
            v10 = *(uint64_u *)(v7 + a2->f0xc8_64);
            v11 = v9 + ((int64_t)(int32_t)a3->f0x70_32 << 3);
            v12 = (void *)v9;
            while ((uint64_t)v12 < v11) {
                if (*(uint64_u *)v12 == v10) {
                    v13 = (int64_t)((uint64_t)v12 - v9) >> 3;
                    goto continue_b15;
                }
                v12 = v12 + 8;
            }
            v13 = 0xffffffff;
        continue_b15:
            *(uint32_u *)(a1->f0x0_64 + (v8 << 2)) = v13;
            v8 = v8 + 1;
            v7 = v7 + 80;
        } while (v8 < v1);
    }
    v14 = a3->f0x70_32;
    if (a3->f0x140_32 == (uint32_t)v14) {
        return;
    }
    a3->f0x140_32 = 0;
    if (a3->f0x144_32 != (uint32_t)v14) {
        a3->f0x144_32 = v14;
        v15 = a3->f0x138_64;
        if (v15 != 0 || v14 >= 1) {
            a3->f0x138_64 = sub_140324c10(v15, (uint32_t)v14, 8) /* likely */;
        }
    }
    v16 = a3->f0x144_32;
    v17 = a3->f0x140_32 + v14;
    a3->f0x140_32 = v17;
    if (v17 > v16) {
        v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 1);
        a3->f0x144_32 = v18;
        v19 = a3->f0x138_64;
        if (v19 != 0 || v18 >= 1) {
            a3->f0x138_64 = sub_140324c10(v19, (uint32_t)v18, 8) /* likely */;
        }
    }
    a3->f0x150_32 = 0;
    if (a3->f0x154_32 != (uint32_t)v14) {
        a3->f0x154_32 = v14;
        v20 = a3->f0x148_64;
        if (v20 != 0 || v14 >= 1) {
            a3->f0x148_64 = sub_140324c10(v20, (uint32_t)v14, 8) /* likely */;
        }
    }
    v21 = a3->f0x154_32;
    v22 = a3->f0x150_32 + v14;
    a3->f0x150_32 = v22;
    if (v22 > v21) {
        v23 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 1);
        a3->f0x154_32 = v23;
        v24 = a3->f0x148_64;
        if (v24 != 0 || v23 >= 1) {
            a3->f0x148_64 = sub_140324c10(v24, (uint32_t)v23, 8) /* likely */;
        }
    }
    if (v14 < 1) {
        return;
    }
    v25 = 0;
    do {
        v26 = a3->f0x158_64;
        v27 = *(uint64_u *)(a3->f0x68_64 + (v25 << 3));
        v28 = v26 + ((int64_t)(int32_t)a3->f0x160_32 << 3);
        v29 = (void *)v26;
        while ((uint64_t)v29 < v28) {
            if (*(uint64_u *)v29 == v27) {
                v30 = (int64_t)((uint64_t)v29 - v26) >> 3;
                goto L_b39;
            }
            v29 = v29 + 8;
        }
        v30 = 0xffffffff;
    L_b39:
        *(uint8_t *)(v25 + a3->f0x138_64) = v30 != -1;
        v31 = a3->f0x168_64;
        v32 = v31 + ((int64_t)(int32_t)a3->f0x170_32 << 3);
        v33 = (void *)v31;
        while ((uint64_t)v33 < v32) {
            if (*(uint64_u *)v33 == v27) {
                v34 = (int64_t)((uint64_t)v33 - v31) >> 3;
                goto continue_b43;
            }
            v33 = v33 + 8;
        }
        v34 = 0xffffffff;
    continue_b43:
        *(uint8_t *)(v25 + a3->f0x148_64) = v34 != -1;
        v25 = v25 + 1;
    } while (v25 < v14);
    return;
}
