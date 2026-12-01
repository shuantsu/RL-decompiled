/* sub_1413b64c0 @ 0x1413b64c0
 * 522 bytes, 32 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b6508 sub_1413bf770
 *   0x1413b655a (indirect)
 *   0x1413b65be sub_1413b7690
 *   0x1413b65e2 (indirect)
 *   0x1413b65f6 (indirect)
 *   0x1413b665c (indirect)
 *   0x1413b6689 (indirect)
 *   0x1413b669d (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b64c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b64c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b64c0_2) == 16, "");

struct s_1413b64c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b64c0_32) == 16, "");

struct s_1413b64c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b64c0_33) == 24, "");

struct s_1413b64c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b64c0_34) == 24, "");

struct s_1413b64c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b64c0_35) == 24, "");

struct s_1413b64c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b64c0_36) == 24, "");

// 0x1413b64c0 sub_1413b64c0 (522 bytes)
// likely: that there is no result (heuristic)
void sub_1413b64c0(void *a1, uint64_t a2, struct s_1413b64c0_2 *a3, uint64_t a4)
{
    struct s_1413b64c0_32 *v1, *v6, *v8;
    uint64_t v2, v3, v4, v5, v7, v9, v11, v14, v15, v16, v20;
    void *v10, *v12, *v17, *v18, *v19, *v21, *v22, *v24, *v26, *v28, *v30;
    struct s_1413b64c0_33 *v13, *v25, *v29;
    struct s_1413b64c0_35 *v23;
    struct s_1413b64c0_36 *v27;
    struct s_1413b64c0_34 *v31;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (v2 << 2) + 4;
        if (v1->f0x0_64 * 5 > v3) {
            v4 = (v2 << 1) + 2;
            sub_1413bf770(a1, a2, v4, a2) /* likely */;
            v3 = __clobbered_rdx;
        }
    } else {
        v5 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1413bf770(a1, a2, v5, a2) /* likely */;
        v3 = __clobbered_rdx;
    }
    v6 = *(ptr_u *)a1;
    v7 = a4 & v6->f0x8_64;
    v6->f0x0_64 = v6->f0x0_64 + 1;
    v8 = *(ptr_u *)a1;
    v9 = (v7 << 5) + (uint64_t)v8;
    v10 = (void *)(v9 + 16);
    v11 = *(uint64_u *)v10;
    if (v11 == -2) {
        *(uint64_u *)v10 = 0xffffffffffffffff;
        *(uint64_u *)(v9 + 32) = *(uint64_u *)a3->f0x0_64;
        v12 = (void *)a3->f0x8_64;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            VCALL(&v13->f0x10_64, 1)((void *)v13 + 16, v3, v11) /* likely */;
        }
        *(uint64_u *)(v9 + 40) = *(uint64_u *)v12;
        *(uint64_u *)(v9 + 24) = v7;
        return;
    }
    v14 = v8->f0x8_64;
    v15 = v7;
    do {
        v15 = (v15 + 1) & v14;
        v16 = v15 << 5;
    } while (*(uint64_u *)((void *)v8 + v16 + 16) != -2);
    v17 = (void *)v8 + 16;
    v18 = v17 + v16;
    v19 = (void *)(v9 + 24);
    v20 = *(uint64_u *)v19;
    if (v20 != v7) {
        v21 = v17 + (v20 << 5);
        while (*(uint64_u *)v21 != v7) {
            v21 = v17 + (*(uint64_u *)v21 << 5);
        }
        if (v18 != NULL) {
            *(uint64_u *)v18 = v11;
            *(uint64_u *)(v18 + 8) = *(uint64_u *)v19;
            *(uint64_u *)(v18 + 16) = *(uint64_u *)(v9 + 32);
            v22 = (void *)(v9 + 40);
            v23 = *(ptr_u *)v22;
            if (v23 != NULL) {
                VCALL(&v23->f0x10_64, 1)((void *)v23 + 16, v14, v11) /* likely */;
            }
            *(uint64_u *)(v18 + 24) = *(uint64_u *)v22;
        }
        *(uint64_u *)v21 = v15;
        *(uint64_u *)(v9 + 32) = *(uint64_u *)a3->f0x0_64;
        v24 = (void *)a3->f0x8_64;
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            VCALL(&v25->f0x10_64, 1)((void *)v25 + 16) /* likely */;
        }
        v26 = (void *)(v9 + 40);
        v27 = *(ptr_u *)v26;
        if (v27 != NULL) {
            VCALL(&v27->f0x10_64, 2)((void *)v27 + 16) /* likely */;
        }
        *(uint64_u *)v26 = *(uint64_u *)v24;
        *(uint64_u *)v10 = 0xffffffffffffffff;
    } else {
        if (v18 != NULL) {
            sub_1413b7690(v18, v10);
        }
        *(uint64_u *)(v9 + 32) = *(uint64_u *)a3->f0x0_64;
        v28 = (void *)a3->f0x8_64;
        v29 = *(ptr_u *)v28;
        if (v29 != NULL) {
            VCALL(&v29->f0x10_64, 1)((void *)v29 + 16) /* likely */;
        }
        v30 = (void *)(v9 + 40);
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            VCALL(&v31->f0x10_64, 2)((void *)v31 + 16) /* likely */;
        }
        *(uint64_u *)v30 = *(uint64_u *)v28;
        *(uint64_u *)v10 = v15;
    }
    *(uint64_u *)v19 = v7;
    return;
}
