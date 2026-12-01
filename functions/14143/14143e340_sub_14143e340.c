/* sub_14143e340 @ 0x14143e340
 * 424 bytes, 27 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143e356 sub_14143f3c0
 *   0x14143e394 (indirect)
 *   0x14143e3f3 sub_14143e4f0
 *   0x14143e409 (indirect)
 *   0x14143e41d (indirect)
 *   0x14143e486 (indirect)
 *   0x14143e4aa (indirect)
 *   0x14143e4be (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143e340(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143e340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e340_32) == 16, "");

struct s_14143e340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e340_33) == 24, "");

struct s_14143e340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e340_34) == 24, "");

struct s_14143e340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e340_35) == 24, "");

struct s_14143e340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e340_36) == 24, "");

// 0x14143e340 sub_14143e340 (424 bytes)
// likely: that there is no result (heuristic)
void sub_14143e340(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_14143e340_32 *v1, *v3;
    uint64_t v2, v6, v8, v9, v12, v14;
    void *v4, *v5, *v10, *v11, *v13, *v15, *v18, *v21;
    struct s_14143e340_33 *v7, *v17, *v20;
    struct s_14143e340_35 *v16;
    struct s_14143e340_36 *v19;
    struct s_14143e340_34 *v22;

    sub_14143f3c0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        v7 = *(ptr_u *)a3;
        if (v7 != NULL) {
            VCALL(&v7->f0x10_64, 1)((void *)v7 + 16, v3, v6) /* likely */;
        }
        *(uint64_u *)(v4 + 32) = *(uint64_u *)a3;
        *(uint64_u *)(v4 + 24) = v2;
        return;
    }
    v8 = v3->f0x8_64;
    v9 = v2;
    do {
        v9 = (v9 + 1) & v8;
    } while (*(uint64_u *)((void *)v3 + v9 * 24 + 16) != -2);
    v10 = (void *)v3 + ((v9 + ((v9 + 1) << 1)) << 3);
    v11 = v4 + 24;
    v12 = *(uint64_u *)v11;
    if (v12 != v2) {
        v13 = (void *)v3 + ((v12 + ((v12 + 1) << 1)) << 3);
        while (*(uint64_u *)v13 != v2) {
            v14 = *(uint64_u *)v13;
            v13 = (void *)v3 + ((v14 + ((v14 + 1) << 1)) << 3);
        }
        if (v10 != NULL) {
            *(uint64_u *)v10 = v6;
            *(uint64_u *)(v10 + 8) = *(uint64_u *)v11;
            v15 = v4 + 32;
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                VCALL(&v16->f0x10_64, 1)((void *)v16 + 16, v3, v6) /* likely */;
            }
            *(uint64_u *)(v10 + 16) = *(uint64_u *)v15;
        }
        *(uint64_u *)v13 = v9;
        v17 = *(ptr_u *)a3;
        if (v17 != NULL) {
            VCALL(&v17->f0x10_64, 1)((void *)v17 + 16) /* likely */;
        }
        v18 = v4 + 32;
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            VCALL(&v19->f0x10_64, 2)((void *)v19 + 16) /* likely */;
        }
        *(uint64_u *)v18 = *(uint64_u *)a3;
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v10 != NULL) {
            sub_14143e4f0(v10, v5);
        }
        v20 = *(ptr_u *)a3;
        if (v20 != NULL) {
            VCALL(&v20->f0x10_64, 1)((void *)v20 + 16) /* likely */;
        }
        v21 = v4 + 32;
        v22 = *(ptr_u *)v21;
        if (v22 != NULL) {
            VCALL(&v22->f0x10_64, 2)((void *)v22 + 16) /* likely */;
        }
        *(uint64_u *)v21 = *(uint64_u *)a3;
        *(uint64_u *)v5 = v9;
    }
    *(uint64_u *)v11 = v2;
    return;
}
