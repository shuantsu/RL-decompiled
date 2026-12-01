/* sub_140b6fc70 @ 0x140b6fc70
 * 721 bytes, 47 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6fc8d sub_140412b90
 *   0x140b6fc99 sub_140412b90
 *   0x140b6fcb2 (indirect)
 *   0x140b6fcdf (indirect)
 *   0x140b6fcfc (indirect)
 *   0x140b6fd2f (indirect)
 *   0x140b6fd4c (indirect)
 *   0x140b6fd7f (indirect)
 *   0x140b6fd98 (indirect)
 *   0x140b6fdbf (indirect)
 *   0x140b6fdd8 (indirect)
 *   0x140b6fe0f (indirect)
 *   0x140b6fe3f (indirect)
 *   0x140b6fe5c (indirect)
 *   0x140b6fe8f (indirect)
 *   0x140b6fea8 (indirect)
 *   0x140b6fecf (indirect)
 *   0x140b6fee8 (indirect)
 *   0x140b6ff0f (indirect)
 *   0x140b6ff28 (indirect)
 * structure: 19 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b6fc70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b6fc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6fc70_1) == 32, "");

struct s_140b6fc70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6fc70_0) == 84, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6fc70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6fc70_32) == 8, "");

// 0x140b6fc70 sub_140b6fc70 (721 bytes)
// likely: the result (heuristic)
struct s_140b6fc70_0 *sub_140b6fc70(struct s_140b6fc70_0 *a1, struct s_140b6fc70_1 *a2)
{
    struct s_140b6fc70_32 *v1;
    void *v2, *v6, *v9, *v12, *v15, *v18, *v19, *v22, *v25, *v28;
    int32_t v3, v4, v7, v8, v10, v11, v13, v14, v16, v17, v20, v21, v23, v24, v26, v27, v29, v30;
    uint32_t v5;

    v1 = (struct s_140b6fc70_32 *)sub_140412b90(sub_140412b90(a1, a2) /* likely */, (void *)a2 + 12) /* likely */;
    VCALL(v1, 1)(v1, (void *)a2 + 24, 1) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 28, 4) /* likely */;
    } else {
        v2 = (void *)a2 + 31;
        v3 = 3;
        do {
            VCALL(a1, 1)(a1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    v5 = a1->f0x50_32;
    if (a2->f0x1c_32 == 0) {
        if (v5 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 32, 2) /* likely */;
        } else {
            v6 = (void *)a2 + 33;
            v7 = 1;
            do {
                VCALL(a1, 1)(a1, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 34, 2) /* likely */;
        } else {
            v9 = (void *)a2 + 35;
            v10 = 1;
            do {
                VCALL(a1, 1)(a1, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 36, 2) /* likely */;
        } else {
            v12 = (void *)a2 + 37;
            v13 = 1;
            do {
                VCALL(a1, 1)(a1, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
        if (a1->f0x50_32 != 0) {
            v15 = (void *)a2 + 39;
            v16 = 1;
            do {
                VCALL(a1, 1)(a1, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
            return a1;
        }
        v18 = (void *)a2 + 38;
    } else {
        if (v5 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 32, 2) /* likely */;
        } else {
            v19 = (void *)a2 + 33;
            v20 = 1;
            do {
                VCALL(a1, 1)(a1, v19, 1) /* likely */;
                v21 = v20 - 1;
                v19 = v19 - 1;
                v20 = v21;
            } while (v20 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 34, 2) /* likely */;
        } else {
            v22 = (void *)a2 + 35;
            v23 = 1;
            do {
                VCALL(a1, 1)(a1, v22, 1) /* likely */;
                v24 = v23 - 1;
                v22 = v22 - 1;
                v23 = v24;
            } while (v23 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 36, 2) /* likely */;
        } else {
            v25 = (void *)a2 + 37;
            v26 = 1;
            do {
                VCALL(a1, 1)(a1, v25, 1) /* likely */;
                v27 = v26 - 1;
                v25 = v25 - 1;
                v26 = v27;
            } while (v26 > -1);
        }
        if (a1->f0x50_32 != 0) {
            v28 = (void *)a2 + 39;
            v29 = 1;
            do {
                VCALL(a1, 1)(a1, v28, 1) /* likely */;
                v30 = v29 - 1;
                v28 = v28 - 1;
                v29 = v30;
            } while (v29 > -1);
            return a1;
        }
        v18 = (void *)a2 + 38;
    }
    VCALL(a1, 1)(a1, v18, 2) /* likely */;
    return a1;
}
