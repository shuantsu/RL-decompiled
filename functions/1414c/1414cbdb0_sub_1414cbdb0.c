/* sub_1414cbdb0 @ 0x1414cbdb0
 * 587 bytes, 34 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cbdfd sub_141537b20
 *   0x1414cbf10 sub_1414d8cb0
 *   0x1414cbfd2 sub_14151f780
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414cbdb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cbdb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cbdb0_2) == 16, "");

struct s_1414cbdb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cbdb0_32) == 16, "");

struct s_1414cbdb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cbdb0_33) == 28, "");

struct s_1414cbdb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cbdb0_34) == 28, "");

struct s_1414cbdb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cbdb0_35) == 28, "");

struct s_1414cbdb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cbdb0_36) == 28, "");

// 0x1414cbdb0 sub_1414cbdb0 (587 bytes)
// likely: that there is no result (heuristic)
void sub_1414cbdb0(void *a1, void *a2, struct s_1414cbdb0_2 *a3, uint64_t a4)
{
    struct s_1414cbdb0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v13, v14, v16, v17, v18, v19, v20, v22;
    void *v8, *v9, *v11, *v15, *v21, *v23, *v25, *v27, *v30;
    struct s_1414cbdb0_33 *v12, *v26;
    struct s_1414cbdb0_35 *v24;
    struct s_1414cbdb0_36 *v28;
    uint32_t v29;
    struct s_1414cbdb0_34 *v31;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141537b20(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141537b20(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        *(uint32_u *)(v8 + 24) = *(uint32_u *)a3->f0x0_64;
        v11 = (void *)a3->f0x8_64;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            v12->f0x18_32 = (v12->f0x18_32 + 1) & 0x8fffffff;
        }
        *(uint64_u *)(v8 + 32) = *(uint64_u *)v11;
        return;
    }
    v13 = v7->f0x8_64;
    v14 = v6;
    do {
        v14 = (v14 + 1) & v13;
    } while (*(uint64_u *)((void *)v7 + v14 * 24 + 16) != -2);
    v15 = (void *)v7 + ((v14 + ((v14 + 1) << 1)) << 3);
    v16 = 4;
    v17 = 5381;
    do {
        v17 = *(uint8_t *)(v8 + v16 + 23) + v17 * 0x1003f;
        v16 = v16 - 1;
    } while (v16 != 0);
    if ((v13 & v17) != v6) {
        v18 = 4;
        v19 = 5381;
        do {
            v19 = *(uint8_t *)(v8 + v18 + 23) + v19 * 0x1003f;
            v18 = v18 - 1;
        } while (v18 != 0);
        v20 = v13 & v19;
        v21 = (void *)v7 + ((v20 + ((v20 + 1) << 1)) << 3);
        while (*(uint64_u *)v21 != v6) {
            v22 = *(uint64_u *)v21;
            v21 = (void *)v7 + ((v22 + ((v22 + 1) << 1)) << 3);
        }
        if (v15 != NULL) {
            *(uint64_u *)v15 = v10;
            *(uint32_u *)(v15 + 8) = *(uint32_u *)(v8 + 24);
            v23 = v8 + 32;
            v24 = *(ptr_u *)v23;
            if (v24 != NULL) {
                v24->f0x18_32 = (v24->f0x18_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v15 + 16) = *(uint64_u *)v23;
        }
        *(uint64_u *)v21 = v14;
        *(uint32_u *)(v8 + 24) = *(uint32_u *)a3->f0x0_64;
        v25 = (void *)a3->f0x8_64;
        v26 = *(ptr_u *)v25;
        if (v26 != NULL) {
            v26->f0x18_32 = (v26->f0x18_32 + 1) & 0x8fffffff;
        }
        v27 = v8 + 32;
        v28 = *(ptr_u *)v27;
        if (v28 != NULL) {
            v29 = v28->f0x18_32;
            if ((v29 & 0x3ffffff) != 0) {
                v28->f0x18_32 = v29 - 1;
                sub_14151f780(v28);
            }
        }
        *(uint64_u *)v27 = *(uint64_u *)v25;
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v15 != NULL) {
            *(uint64_u *)v15 = v10;
            *(uint32_u *)(v15 + 8) = *(uint32_u *)(v8 + 24);
            v30 = v8 + 32;
            v31 = *(ptr_u *)v30;
            if (v31 != NULL) {
                v31->f0x18_32 = (v31->f0x18_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v15 + 16) = *(uint64_u *)v30;
        }
        sub_1414d8cb0(v8 + 24, a3);
        *(uint64_u *)v9 = v14;
    }
    return;
}
