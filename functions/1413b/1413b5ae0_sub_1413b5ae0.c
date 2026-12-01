/* sub_1413b5ae0 @ 0x1413b5ae0
 * 455 bytes, 26 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b5af6 sub_1413bab10
 *   0x1413b5b3c (indirect)
 *   0x1413b5ba8 sub_1413b7690
 *   0x1413b5bc5 (indirect)
 *   0x1413b5bd9 (indirect)
 *   0x1413b5c3e (indirect)
 *   0x1413b5c69 (indirect)
 *   0x1413b5c7d (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b5ae0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5ae0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413b5ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5ae0_2) == 16, "");

struct s_1413b5ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5ae0_32) == 16, "");

struct s_1413b5ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5ae0_33) == 24, "");

struct s_1413b5ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5ae0_34) == 24, "");

struct s_1413b5ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5ae0_35) == 24, "");

struct s_1413b5ae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5ae0_36) == 24, "");

// 0x1413b5ae0 sub_1413b5ae0 (455 bytes)
// likely: that there is no result (heuristic)
void sub_1413b5ae0(void *a1, uint64_t a2, struct s_1413b5ae0_2 *a3, uint64_t a4)
{
    struct s_1413b5ae0_32 *v1, *v3;
    uint64_t v2, v4, v6, v8, v9, v10, v14;
    void *v5, *v11, *v12, *v13, *v15, *v16, *v19, *v22;
    struct s_1413b5ae0_33 *v7, *v18, *v21;
    struct s_1413b5ae0_35 *v17;
    struct s_1413b5ae0_36 *v20;
    struct s_1413b5ae0_34 *v23;

    sub_1413bab10(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (v2 << 5) + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 32) = a3->f0x0_64;
        v7 = (struct s_1413b5ae0_33 *)a3->f0x8_64;
        if (v7 != NULL) {
            VCALL(&v7->f0x10_64, 1)((void *)v7 + 16, __noarg, v6) /* likely */;
        }
        *(uint64_u *)(v4 + 40) = a3->f0x8_64;
        *(uint64_u *)(v4 + 24) = v2;
        return;
    }
    v8 = v3->f0x8_64;
    v9 = v2;
    do {
        v9 = (v9 + 1) & v8;
        v10 = v9 << 5;
    } while (*(uint64_u *)((void *)v3 + v10 + 16) != -2);
    v11 = (void *)v3 + 16;
    v12 = v11 + v10;
    v13 = (void *)(v4 + 24);
    v14 = *(uint64_u *)v13;
    if (v14 != v2) {
        v15 = v11 + (v14 << 5);
        while (*(uint64_u *)v15 != v2) {
            v15 = v11 + (*(uint64_u *)v15 << 5);
        }
        if (v12 != NULL) {
            *(uint64_u *)v12 = v6;
            *(uint64_u *)(v12 + 8) = *(uint64_u *)v13;
            *(uint64_u *)(v12 + 16) = *(uint64_u *)(v4 + 32);
            v16 = (void *)(v4 + 40);
            v17 = *(ptr_u *)v16;
            if (v17 != NULL) {
                VCALL(&v17->f0x10_64, 1)((void *)v17 + 16, v8, v6) /* likely */;
            }
            *(uint64_u *)(v12 + 24) = *(uint64_u *)v16;
        }
        *(uint64_u *)v15 = v9;
        *(uint64_u *)(v4 + 32) = a3->f0x0_64;
        v18 = (struct s_1413b5ae0_33 *)a3->f0x8_64;
        if (v18 != NULL) {
            VCALL(&v18->f0x10_64, 1)((void *)v18 + 16) /* likely */;
        }
        v19 = (void *)(v4 + 40);
        v20 = *(ptr_u *)v19;
        if (v20 != NULL) {
            VCALL(&v20->f0x10_64, 2)((void *)v20 + 16) /* likely */;
        }
        *(uint64_u *)v19 = a3->f0x8_64;
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v12 != NULL) {
            sub_1413b7690(v12, v5);
        }
        *(uint64_u *)(v4 + 32) = a3->f0x0_64;
        v21 = (struct s_1413b5ae0_33 *)a3->f0x8_64;
        if (v21 != NULL) {
            VCALL(&v21->f0x10_64, 1)((void *)v21 + 16) /* likely */;
        }
        v22 = (void *)(v4 + 40);
        v23 = *(ptr_u *)v22;
        if (v23 != NULL) {
            VCALL(&v23->f0x10_64, 2)((void *)v23 + 16) /* likely */;
        }
        *(uint64_u *)v22 = a3->f0x8_64;
        *(uint64_u *)v5 = v9;
    }
    *(uint64_u *)v13 = v2;
    return;
}
