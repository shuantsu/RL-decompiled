/* sub_14148c0a0 @ 0x14148c0a0
 * 494 bytes, 34 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148c0ec sub_141494b50
 *   0x14148c130 sub_14135f680
 *   0x14148c1a0 sub_14135f680
 *   0x14148c1c4 sub_14135f680
 *   0x14148c1d2 sub_14135f700
 *   0x14148c22e sub_14135f680
 *   0x14148c25a sub_14135f680
 *   0x14148c268 sub_14135f700
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148c0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141494200_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14148c0a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c0a0_2) == 16, "");

struct s_14148c0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c0a0_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14148c0a0 sub_14148c0a0 (494 bytes)
// likely: that there is no result (heuristic)
void sub_14148c0a0(void *a1, void *a2, struct s_14148c0a0_2 *a3, uint64_t a4)
{
    struct s_14148c0a0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v13, v14, v16, v19;
    void *v8, *v9, *v11, *v15, *v17, *v18, *v20, *v22, *v24, *v26, *v28, *v30;
    struct s_14135f680_0 *v12, *v23, *v29;
    struct s_14135f680_0 *v21;
    struct s_14135f700_0 *v25;
    struct s_14135f680_0 *v27;
    struct s_14135f700_0 *v31;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141494b50(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141494b50(a1, a2, v4, a2) /* likely */;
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
        *(uint64_u *)(v8 + 24) = *(uint64_u *)a3->f0x0_64;
        v11 = (void *)a3->f0x8_64;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            sub_14135f680(v12);
        }
        *(uint64_u *)(v8 + 32) = *(uint64_u *)v11;
        return;
    }
    v13 = v7->f0x8_64;
    v14 = v6;
    do {
        v14 = (v14 + 1) & v13;
    } while (*(uint64_u *)((void *)v7 + v14 * 24 + 16) != -2);
    v15 = v8 + 24;
    v16 = v13 & *(uint64_u *)v15;
    v17 = (void *)v7 + ((v14 + ((v14 + 1) << 1)) << 3);
    if (v16 != v6) {
        v18 = (void *)v7 + ((v16 + ((v16 + 1) << 1)) << 3);
        while (*(uint64_u *)v18 != v6) {
            v19 = *(uint64_u *)v18;
            v18 = (void *)v7 + ((v19 + ((v19 + 1) << 1)) << 3);
        }
        if (v17 != NULL) {
            *(uint64_u *)v17 = v10;
            *(uint64_u *)(v17 + 8) = *(uint64_u *)v15;
            v20 = v8 + 32;
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                sub_14135f680(v21);
            }
            *(uint64_u *)(v17 + 16) = *(uint64_u *)v20;
        }
        *(uint64_u *)v18 = v14;
        *(uint64_u *)v15 = *(uint64_u *)a3->f0x0_64;
        v22 = (void *)a3->f0x8_64;
        v23 = *(ptr_u *)v22;
        if (v23 != NULL) {
            sub_14135f680(v23);
        }
        v24 = v8 + 32;
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            sub_14135f700(v25);
        }
        *(uint64_u *)v24 = *(uint64_u *)v22;
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v17 != NULL) {
            *(uint64_u *)v17 = v10;
            *(uint64_u *)(v17 + 8) = *(uint64_u *)v15;
            v26 = v8 + 32;
            v27 = *(ptr_u *)v26;
            if (v27 != NULL) {
                sub_14135f680(v27);
            }
            *(uint64_u *)(v17 + 16) = *(uint64_u *)v26;
        }
        *(uint64_u *)v15 = *(uint64_u *)a3->f0x0_64;
        v28 = (void *)a3->f0x8_64;
        v29 = *(ptr_u *)v28;
        if (v29 != NULL) {
            sub_14135f680(v29);
        }
        v30 = v8 + 32;
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            sub_14135f700(v31);
        }
        *(uint64_u *)v30 = *(uint64_u *)v28;
        *(uint64_u *)v9 = v14;
    }
    return;
}
