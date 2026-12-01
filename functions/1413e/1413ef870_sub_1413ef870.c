/* sub_1413ef870 @ 0x1413ef870
 * 626 bytes, 48 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ef8c1 sub_1413f2d90
 *   0x1413ef91d sub_1413b1650
 *   0x1413ef92f (indirect)
 *   0x1413ef9c6 sub_1413b1650
 *   0x1413ef9d8 (indirect)
 *   0x1413ef9f1 sub_1413b1650
 *   0x1413efa03 (indirect)
 *   0x1413efa8d sub_1413b1650
 *   0x1413efa9f (indirect)
 *   0x1413efab3 sub_1413b1650
 *   0x1413efac5 (indirect)
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413ef870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ef870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef870_32) == 16, "");

struct s_1413ef870_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef870_33) == 4, "");

struct s_1413ef870_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef870_34) == 4, "");

struct s_1413ef870_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef870_35) == 4, "");

// 0x1413ef870 sub_1413ef870 (626 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ef870(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1413ef870_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v11, v12, v13, v41;
    void *v9, *v10, *v14, *v15, *v16, *v17, *v20, *v23, *v25, *v26, *v27, *v28, *v31, *v34, *v36, *v40;
    struct s_1413ef870_33 *v18, *v29, *v37;
    bool v19, v30, v38;
    struct s_1413ef870_34 *v21;
    uint32_t v22, v24, v33, v35, v39;
    struct s_1413ef870_35 *v32;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1413f2d90(a1, a2, v3);
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1413f2d90(a1, a2, v4);
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = v6 * 3;
    v9 = (void *)v7 + v6 * 24;
    v10 = v9 + 16;
    v11 = *(uint64_u *)v10;
    if (v11 != -2) {
        v12 = v7->f0x8_64;
        v13 = v6;
        do {
            v13 = (v13 + 1) & v12;
        } while (*(uint64_u *)((void *)v7 + v13 * 24 + 16) != -2);
        v14 = (void *)v7 + ((v13 + ((v13 + 1) << 1)) << 3);
        v15 = v9 + 24;
        v8 = *(uint64_u *)v15;
        if (v8 == v6) {
            if (v14 != NULL) {
                *(uint64_u *)v14 = v11;
                *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
                v16 = v9 + 32;
                v17 = *(ptr_u *)v16;
                if (v17 != NULL) {
                    *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                }
                v8 = *(uint64_u *)v16;
                *(uint64_u *)(v14 + 16) = v8;
            }
            v18 = *(ptr_u *)a3;
            v19 = v18 == NULL;
            if (!v19) {
                v18->f0x0_32 = v18->f0x0_32 + 1;
                if (!v19) {
                    v18->f0x0_32 = v18->f0x0_32 + 1;
                }
            }
            v20 = v9 + 32;
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                v22 = v21->f0x0_32;
                v21->f0x0_32 = v22 - 1;
                if (v22 == 1) {
                    sub_1413b1650(v21);
                    v23 = *(ptr_u *)&g_14251f348;
                    v8 = VCALL(v23, 12)(v23, v21) /* likely */;
                }
            }
            *(ptr_u *)v20 = v18;
            if (!v19) {
                v24 = v18->f0x0_32;
                v18->f0x0_32 = v24 - 1;
                if (v24 == 1) {
                    sub_1413b1650(v18);
                    v25 = *(ptr_u *)&g_14251f348;
                    v8 = VCALL(v25, 12)(v25, v18) /* likely */;
                }
            }
            *(uint64_u *)v10 = v13;
            *(uint64_u *)v15 = v6;
            return v8;
        }
        v26 = (void *)v7 + ((v8 + ((v8 + 1) << 1)) << 3);
        while (*(uint64_u *)v26 != v6) {
            v8 = *(uint64_u *)v26;
            v26 = (void *)v7 + ((v8 + ((v8 + 1) << 1)) << 3);
        }
        if (v14 != NULL) {
            *(uint64_u *)v14 = v11;
            *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
            v27 = v9 + 32;
            v28 = *(ptr_u *)v27;
            if (v28 != NULL) {
                *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
            }
            v8 = *(uint64_u *)v27;
            *(uint64_u *)(v14 + 16) = v8;
        }
        *(uint64_u *)v26 = v13;
        v29 = *(ptr_u *)a3;
        v30 = v29 == NULL;
        if (!v30) {
            v29->f0x0_32 = v29->f0x0_32 + 1;
            if (!v30) {
                v29->f0x0_32 = v29->f0x0_32 + 1;
            }
        }
        v31 = v9 + 32;
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            v33 = v32->f0x0_32;
            v32->f0x0_32 = v33 - 1;
            if (v33 == 1) {
                sub_1413b1650(v32);
                v34 = *(ptr_u *)&g_14251f348;
                v8 = VCALL(v34, 12)(v34, v32) /* likely */;
            }
        }
        *(ptr_u *)v31 = v29;
        if (!v30) {
            v35 = v29->f0x0_32;
            v29->f0x0_32 = v35 - 1;
            if (v35 == 1) {
                sub_1413b1650(v29);
                v36 = *(ptr_u *)&g_14251f348;
                v8 = VCALL(v36, 12)(v36, v29) /* likely */;
            }
        }
        *(uint64_u *)v10 = 0xffffffffffffffff;
    } else {
        v37 = *(ptr_u *)a3;
        v38 = v37 == NULL;
        if (!v38) {
            v37->f0x0_32 = v37->f0x0_32 + 1;
        }
        *(uint64_u *)v10 = 0xffffffffffffffff;
        if (!v38) {
            v37->f0x0_32 = v37->f0x0_32 + 1;
        }
        *(ptr_u *)(v9 + 32) = v37;
        if (!v38) {
            v39 = v37->f0x0_32;
            v37->f0x0_32 = v39 - 1;
            if (v39 == 1) {
                sub_1413b1650(v37);
                v40 = *(ptr_u *)&g_14251f348;
                v41 = VCALL(v40, 12)(v40, v37) /* likely */;
                *(uint64_u *)(v9 + 24) = v6;
                return v41;
            }
        }
    }
    *(uint64_u *)(v9 + 24) = v6;
    return v8;
}
