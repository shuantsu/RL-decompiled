/* sub_1404aa600 @ 0x1404aa600
 * 1103 bytes, 82 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404aa63f (indirect)
 *   0x1404aa655 (indirect)
 *   0x1404aa67f (indirect)
 *   0x1404aa698 (indirect)
 *   0x1404aa6bf (indirect)
 *   0x1404aa6d8 (indirect)
 *   0x1404aa6ff (indirect)
 *   0x1404aa718 (indirect)
 *   0x1404aa73f (indirect)
 *   0x1404aa75c (indirect)
 *   0x1404aa77f (indirect)
 *   0x1404aa798 (indirect)
 *   0x1404aa7bf (indirect)
 *   0x1404aa7d8 (indirect)
 *   0x1404aa7ff (indirect)
 *   0x1404aa818 (indirect)
 *   0x1404aa83f (indirect)
 *   0x1404aa85c (indirect)
 *   0x1404aa87f (indirect)
 *   0x1404aa898 (indirect)
 *   0x1404aa8bf (indirect)
 *   0x1404aa8d8 (indirect)
 *   0x1404aa8ff (indirect)
 *   0x1404aa918 (indirect)
 *   0x1404aa93f (indirect)
 *   0x1404aa95c (indirect)
 *   0x1404aa98f (indirect)
 *   0x1404aa9a8 (indirect)
 *   0x1404aa9cf (indirect)
 *   0x1404aa9e8 (indirect)
 *   0x1404aaa1f (indirect)
 *   0x1404aaa41 (indirect)
 * structure: 32 ifs, 0 switches, 16 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404aa600(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404aa600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa600_0) == 84, "");

// 0x1404aa600 sub_1404aa600 (1103 bytes)
// likely: the result; parameter a2; the types of 16 variables (heuristic)
struct s_1404aa600_0 *sub_1404aa600(struct s_1404aa600_0 *a1, void *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43, *v46;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30,
        v32, v33, v35, v36, v38, v39, v41, v42, v44, v45, v47, v48;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 4, 4) /* likely */;
    } else {
        v4 = a2 + 7;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 8, 4) /* likely */;
    } else {
        v7 = a2 + 11;
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 12, 4) /* likely */;
    } else {
        v10 = a2 + 15;
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 16, 4) /* likely */;
    } else {
        v13 = a2 + 19;
        v14 = 3;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 20, 4) /* likely */;
    } else {
        v16 = a2 + 23;
        v17 = 3;
        do {
            VCALL(a1, 1)(a1, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 24, 4) /* likely */;
    } else {
        v19 = a2 + 27;
        v20 = 3;
        do {
            VCALL(a1, 1)(a1, v19, 1) /* likely */;
            v21 = v20 - 1;
            v19 = v19 - 1;
            v20 = v21;
        } while (v20 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 28, 4) /* likely */;
    } else {
        v22 = a2 + 31;
        v23 = 3;
        do {
            VCALL(a1, 1)(a1, v22, 1) /* likely */;
            v24 = v23 - 1;
            v22 = v22 - 1;
            v23 = v24;
        } while (v23 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 32, 4) /* likely */;
    } else {
        v25 = a2 + 35;
        v26 = 3;
        do {
            VCALL(a1, 1)(a1, v25, 1) /* likely */;
            v27 = v26 - 1;
            v25 = v25 - 1;
            v26 = v27;
        } while (v26 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 36, 4) /* likely */;
    } else {
        v28 = a2 + 39;
        v29 = 3;
        do {
            VCALL(a1, 1)(a1, v28, 1) /* likely */;
            v30 = v29 - 1;
            v28 = v28 - 1;
            v29 = v30;
        } while (v29 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 40, 4) /* likely */;
    } else {
        v31 = a2 + 43;
        v32 = 3;
        do {
            VCALL(a1, 1)(a1, v31, 1) /* likely */;
            v33 = v32 - 1;
            v31 = v31 - 1;
            v32 = v33;
        } while (v32 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 44, 4) /* likely */;
    } else {
        v34 = a2 + 47;
        v35 = 3;
        do {
            VCALL(a1, 1)(a1, v34, 1) /* likely */;
            v36 = v35 - 1;
            v34 = v34 - 1;
            v35 = v36;
        } while (v35 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 48, 4) /* likely */;
    } else {
        v37 = a2 + 51;
        v38 = 3;
        do {
            VCALL(a1, 1)(a1, v37, 1) /* likely */;
            v39 = v38 - 1;
            v37 = v37 - 1;
            v38 = v39;
        } while (v38 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 52, 4) /* likely */;
    } else {
        v40 = a2 + 55;
        v41 = 3;
        do {
            VCALL(a1, 1)(a1, v40, 1) /* likely */;
            v42 = v41 - 1;
            v40 = v40 - 1;
            v41 = v42;
        } while (v41 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 56, 4) /* likely */;
    } else {
        v43 = a2 + 59;
        v44 = 3;
        do {
            VCALL(a1, 1)(a1, v43, 1) /* likely */;
            v45 = v44 - 1;
            v43 = v43 - 1;
            v44 = v45;
        } while (v44 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 60, 4) /* likely */;
        return a1;
    }
    v46 = a2 + 63;
    v47 = 3;
    do {
        VCALL(a1, 1)(a1, v46, 1) /* likely */;
        v48 = v47 - 1;
        v46 = v46 - 1;
        v47 = v48;
    } while (v47 > -1);
    return a1;
}
