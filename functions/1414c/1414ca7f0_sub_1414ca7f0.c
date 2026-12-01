/* sub_1414ca7f0 @ 0x1414ca7f0
 * 529 bytes, 29 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ca806 sub_1414e26a0
 *   0x1414ca914 sub_1414d8c50
 *   0x1414ca9e0 sub_14151f780
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ca7f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ca7f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414ca7f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca7f0_2) == 16, "");

struct s_1414ca7f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca7f0_32) == 16, "");

struct s_1414ca7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca7f0_33) == 28, "");

struct s_1414ca7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca7f0_34) == 28, "");

struct s_1414ca7f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca7f0_35) == 28, "");

struct s_1414ca7f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca7f0_36) == 28, "");

// 0x1414ca7f0 sub_1414ca7f0 (529 bytes)
// likely: that there is no result (heuristic)
void sub_1414ca7f0(void *a1, uint64_t a2, struct s_1414ca7f0_2 *a3, uint64_t a4)
{
    struct s_1414ca7f0_32 *v1, *v3;
    uint64_t v2, v6, v8, v9, v11, v12, v13, v14, v15, v17;
    void *v4, *v5, *v10, *v16, *v18, *v21, *v24;
    struct s_1414ca7f0_33 *v7, *v20;
    struct s_1414ca7f0_35 *v19;
    struct s_1414ca7f0_36 *v22;
    uint32_t v23;
    struct s_1414ca7f0_34 *v25;

    sub_1414e26a0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 24) = a3->f0x0_32;
        v7 = (struct s_1414ca7f0_33 *)a3->f0x8_64;
        if (v7 != NULL) {
            v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
        }
        *(uint64_u *)(v4 + 32) = a3->f0x8_64;
        return;
    }
    v8 = v3->f0x8_64;
    v9 = v2;
    do {
        v9 = (v9 + 1) & v8;
    } while (*(uint64_u *)((void *)v3 + v9 * 24 + 16) != -2);
    v10 = (void *)v3 + ((v9 + ((v9 + 1) << 1)) << 3);
    v11 = 4;
    v12 = 5381;
    do {
        v12 = *(uint8_t *)(v4 + v11 + 23) + v12 * 0x1003f;
        v11 = v11 - 1;
    } while (v11 != 0);
    if ((v8 & v12) != v2) {
        v13 = 4;
        v14 = 5381;
        do {
            v14 = *(uint8_t *)(v4 + v13 + 23) + v14 * 0x1003f;
            v13 = v13 - 1;
        } while (v13 != 0);
        v15 = v8 & v14;
        v16 = (void *)v3 + ((v15 + ((v15 + 1) << 1)) << 3);
        while (*(uint64_u *)v16 != v2) {
            v17 = *(uint64_u *)v16;
            v16 = (void *)v3 + ((v17 + ((v17 + 1) << 1)) << 3);
        }
        if (v10 != NULL) {
            *(uint64_u *)v10 = v6;
            *(uint32_u *)(v10 + 8) = *(uint32_u *)(v4 + 24);
            v18 = v4 + 32;
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                v19->f0x18_32 = (v19->f0x18_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v10 + 16) = *(uint64_u *)v18;
        }
        *(uint64_u *)v16 = v9;
        *(uint32_u *)(v4 + 24) = a3->f0x0_32;
        v20 = (struct s_1414ca7f0_33 *)a3->f0x8_64;
        if (v20 != NULL) {
            v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
        }
        v21 = v4 + 32;
        v22 = *(ptr_u *)v21;
        if (v22 != NULL) {
            v23 = v22->f0x18_32;
            if ((v23 & 0x3ffffff) != 0) {
                v22->f0x18_32 = v23 - 1;
                sub_14151f780(v22);
            }
        }
        *(uint64_u *)v21 = a3->f0x8_64;
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v10 != NULL) {
            *(uint64_u *)v10 = v6;
            *(uint32_u *)(v10 + 8) = *(uint32_u *)(v4 + 24);
            v24 = v4 + 32;
            v25 = *(ptr_u *)v24;
            if (v25 != NULL) {
                v25->f0x18_32 = (v25->f0x18_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v10 + 16) = *(uint64_u *)v24;
        }
        sub_1414d8c50(v4 + 24, a3);
        *(uint64_u *)v5 = v9;
    }
    return;
}
