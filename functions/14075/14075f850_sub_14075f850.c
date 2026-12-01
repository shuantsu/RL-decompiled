/* sub_14075f850 @ 0x14075f850
 * 938 bytes, 64 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075f872 sub_140412b00
 *   0x14075f89f (indirect)
 *   0x14075f8b8 (indirect)
 *   0x14075f8df (indirect)
 *   0x14075f8f8 (indirect)
 *   0x14075f91f (indirect)
 *   0x14075f938 (indirect)
 *   0x14075f95f (indirect)
 *   0x14075f978 (indirect)
 *   0x14075f99f (indirect)
 *   0x14075f9b8 (indirect)
 *   0x14075f9df (indirect)
 *   0x14075f9f8 (indirect)
 *   0x14075fa1f (indirect)
 *   0x14075fa38 (indirect)
 *   0x14075fa5f (indirect)
 *   0x14075fa78 (indirect)
 *   0x14075fa9f (indirect)
 *   0x14075fab8 (indirect)
 *   0x14075fadf (indirect)
 *   0x14075faf8 (indirect)
 *   0x14075fb0b (indirect)
 *   0x14075fb1e (indirect)
 *   0x14075fb31 (indirect)
 *   0x14075fb47 (indirect)
 *   0x14075fb6f (indirect)
 *   0x14075fb8c (indirect)
 *   0x14075fbbf (indirect)
 *   0x14075fbd8 (indirect)
 * structure: 25 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14075f850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14075f850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f850_0) == 84, "");

struct s_14075f850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f850_1) == 56, "");

// 0x14075f850 sub_14075f850 (938 bytes)
// likely: the result (heuristic)
struct s_14075f850_0 *sub_14075f850(struct s_14075f850_0 *a1, struct s_14075f850_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30,
        v32, v33, v35, v36;

    sub_140412b00(a1, a2) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 16, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 19;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 20, 4) /* likely */;
    } else {
        v4 = (void *)a2 + 23;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 24, 4) /* likely */;
    } else {
        v7 = (void *)a2 + 27;
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 28, 2) /* likely */;
    } else {
        v10 = (void *)a2 + 29;
        v11 = 1;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 30, 2) /* likely */;
    } else {
        v13 = (void *)a2 + 31;
        v14 = 1;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 32, 4) /* likely */;
    } else {
        v16 = (void *)a2 + 35;
        v17 = 3;
        do {
            VCALL(a1, 1)(a1, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 36, 4) /* likely */;
    } else {
        v19 = (void *)a2 + 39;
        v20 = 3;
        do {
            VCALL(a1, 1)(a1, v19, 1) /* likely */;
            v21 = v20 - 1;
            v19 = v19 - 1;
            v20 = v21;
        } while (v20 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 40, 4) /* likely */;
    } else {
        v22 = (void *)a2 + 43;
        v23 = 3;
        do {
            VCALL(a1, 1)(a1, v22, 1) /* likely */;
            v24 = v23 - 1;
            v22 = v22 - 1;
            v23 = v24;
        } while (v23 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 44, 4) /* likely */;
    } else {
        v25 = (void *)a2 + 47;
        v26 = 3;
        do {
            VCALL(a1, 1)(a1, v25, 1) /* likely */;
            v27 = v26 - 1;
            v25 = v25 - 1;
            v26 = v27;
        } while (v26 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 48, 4) /* likely */;
    } else {
        v28 = (void *)a2 + 51;
        v29 = 3;
        do {
            VCALL(a1, 1)(a1, v28, 1) /* likely */;
            v30 = v29 - 1;
            v28 = v28 - 1;
            v29 = v30;
        } while (v29 > -1);
    }
    VCALL(a1, 1)(a1, (void *)a2 + 52, 1) /* likely */;
    VCALL(a1, 1)(a1, (void *)a2 + 53, 1) /* likely */;
    VCALL(a1, 1)(a1, (void *)a2 + 54, 1) /* likely */;
    VCALL(a1, 1)(a1, (void *)a2 + 55, 1) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 56, 4) /* likely */;
    } else {
        v31 = (void *)a2 + 59;
        v32 = 3;
        do {
            VCALL(a1, 1)(a1, v31, 1) /* likely */;
            v33 = v32 - 1;
            v31 = v31 - 1;
            v32 = v33;
        } while (v32 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 60, 4) /* likely */;
    } else {
        v34 = (void *)a2 + 63;
        v35 = 3;
        do {
            VCALL(a1, 1)(a1, v34, 1) /* likely */;
            v36 = v35 - 1;
            v34 = v34 - 1;
            v35 = v36;
        } while (v35 > -1);
    }
    if (a1->f0x18_32 != 0) {
        a2->f0x37_8 = a2->f0x37_8 & 0x1f;
    }
    return a1;
}
