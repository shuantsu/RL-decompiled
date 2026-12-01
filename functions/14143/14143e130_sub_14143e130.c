/* sub_14143e130 @ 0x14143e130
 * 515 bytes, 37 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143e180 sub_141444ba0
 *   0x14143e1bb (indirect)
 *   0x14143e1d3 (indirect)
 *   0x14143e1eb (indirect)
 *   0x14143e243 sub_14143e4f0
 *   0x14143e259 (indirect)
 *   0x14143e26d (indirect)
 *   0x14143e2d6 (indirect)
 *   0x14143e2fa (indirect)
 *   0x14143e30e (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14143e130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143e130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e130_32) == 16, "");

struct s_14143e130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e130_33) == 24, "");

struct s_14143e4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14143e130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e130_34) == 24, "");

struct s_14143e130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e130_35) == 24, "");

struct s_14143e130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e130_36) == 24, "");

// 0x14143e130 sub_14143e130 (515 bytes)
// likely: the result (heuristic)
uint64_t sub_14143e130(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14143e130_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v27;
    void *v8, *v9, *v13, *v14, *v16, *v17, *v20, *v23;
    struct s_14143e4f0_0 *v15;
    struct s_14143e130_35 *v18;
    struct s_14143e130_33 *v19, *v22, *v25;
    struct s_14143e130_36 *v21;
    struct s_14143e130_34 *v24;
    bool v26;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141444ba0(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141444ba0(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
        } while (*(uint64_u *)((void *)v7 + v12 * 24 + 16) != -2);
        v13 = (void *)v7 + ((v12 + ((v12 + 1) << 1)) << 3);
        v14 = v8 + 24;
        v15 = *(ptr_u *)v14;
        if ((uint64_t)v15 != v6) {
            v16 = (void *)v7 + (((uint64_t)v15 + (((uint64_t)v15 + 1) << 1)) << 3);
            while (*(uint64_u *)v16 != v6) {
                v15 = *(ptr_u *)v16;
                v16 = (void *)v7 + (((uint64_t)v15 + (((uint64_t)v15 + 1) << 1)) << 3);
            }
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v17 = v8 + 32;
                v18 = *(ptr_u *)v17;
                if (v18 != NULL) {
                    VCALL(&v18->f0x10_64, 1)((void *)v18 + 16, v7, v10) /* likely */;
                }
                v15 = *(ptr_u *)v17;
                *(ptr_u *)(v13 + 16) = v15;
            }
            *(uint64_u *)v16 = v12;
            v19 = *(ptr_u *)a3;
            if (v19 != NULL) {
                v15 = (struct s_14143e4f0_0 *)VCALL(&v19->f0x10_64, 1)((void *)v19 + 16) /* likely */;
            }
            v20 = v8 + 32;
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                v15 = (struct s_14143e4f0_0 *)VCALL(&v21->f0x10_64, 2)((void *)v21 + 16) /* likely */;
            }
            *(ptr_u *)v20 = v19;
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                v15 = (struct s_14143e4f0_0 *)sub_14143e4f0(v13, v9);
            }
            v22 = *(ptr_u *)a3;
            if (v22 != NULL) {
                v15 = (struct s_14143e4f0_0 *)VCALL(&v22->f0x10_64, 1)((void *)v22 + 16) /* likely */;
            }
            v23 = v8 + 32;
            v24 = *(ptr_u *)v23;
            if (v24 != NULL) {
                v15 = (struct s_14143e4f0_0 *)VCALL(&v24->f0x10_64, 2)((void *)v24 + 16) /* likely */;
            }
            *(ptr_u *)v23 = v22;
            *(uint64_u *)v9 = v12;
        }
    } else {
        v25 = *(ptr_u *)a3;
        v26 = v25 == NULL;
        if (v26) {
            v15 = (struct s_14143e4f0_0 *)(v6 * 3);
        } else {
            v15 = (struct s_14143e4f0_0 *)VCALL(&v25->f0x10_64, 1)((void *)v25 + 16, v7, v10) /* likely */;
        }
        *(uint64_u *)v9 = 0xffffffffffffffff;
        if (!v26) {
            v15 = (struct s_14143e4f0_0 *)VCALL(&v25->f0x10_64, 1)((void *)v25 + 16) /* likely */;
        }
        *(ptr_u *)(v8 + 32) = v25;
        if (!v26) {
            v27 = VCALL(&v25->f0x10_64, 2)((void *)v25 + 16) /* likely */;
            *(uint64_u *)(v8 + 24) = v6;
            return v27;
        }
    }
    *(uint64_u *)(v8 + 24) = v6;
    return (uint64_t)v15;
}
