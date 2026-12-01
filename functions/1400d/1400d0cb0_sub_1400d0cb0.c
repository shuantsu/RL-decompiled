/* sub_1400d0cb0 @ 0x1400d0cb0
 * 439 bytes, 19 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400d0cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d0cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d0cb0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_0) == 16, "");

struct s_1400d0cb0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_3) == 24, "");

struct s_1400d0cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_32) == 24, "");

struct s_1400d0cb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_33) == 16, "");

struct s_1400d0cb0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_34) == 16, "");

struct s_1400d0cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_35) == 24, "");

struct s_1400d0cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_36) == 24, "");

struct s_1400d0cb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_37) == 24, "");

struct s_1400d0cb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_38) == 24, "");

struct s_1400d0cb0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_39) == 24, "");

struct s_1400d0cb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_40) == 24, "");

struct s_1400d0cb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0cb0_41) == 24, "");

// 0x1400d0cb0 sub_1400d0cb0 (439 bytes)
// likely: that there is no result (heuristic)
void sub_1400d0cb0(struct s_1400d0cb0_0 *a1, int64_t a2, uint64_t a3, struct s_1400d0cb0_3 *a4)
{
    int64_t v1, v2, v3, v4, v27;
    struct s_1400d0cb0_32 *v5, *v19, *v25;
    uint64_t v6, v7, v8, v10, v20, v22, v26, v28;
    void *v9, *v11, *v13, *v21, *v29;
    struct s_1400d0cb0_33 *v12;
    struct s_1400d0cb0_34 *v14;
    uint32_t v15, v16, v31, v32;
    struct s_1400d0cb0_35 *v17;
    struct s_1400d0cb0_36 *v18;
    struct s_1400d0cb0_37 *v23;
    struct s_1400d0cb0_38 *v24;
    struct s_1400d0cb0_39 *v30;
    struct s_1400d0cb0_40 *v33;
    struct s_1400d0cb0_41 *v34;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = (struct s_1400d0cb0_32 *)a1->f0x0_64;
            v6 = a1->f0x8_64;
            v7 = v4 << 1;
            v8 = v6 + v7;
            v9 = (void *)v5->f0x8_64;
            v10 = v5->f0x10_64 - 1;
            v11 = v9 + (((v8 + 1) & v10) << 3);
            v12 = *(ptr_u *)v11;
            v13 = v9 + (((v8 + 2) & v10) << 3);
            v14 = *(ptr_u *)v13;
            v15 = v12->f0x0_32;
            v16 = v14->f0x0_32;
            if (v16 >= v15) {
                v3 = v7 + 2;
                if (v16 != v15 || v14->f0x8_64 >= v12->f0x8_64) goto continue_b6;
            }
            v13 = v11;
            v3 = v7 + 1;
        continue_b6:
            v17 = *(ptr_u *)v13;
            v18 = *(ptr_u *)(v9 + ((v10 & (v6 + v4)) << 3));
            v18->f0x10_64 = v17->f0x10_64;
            *(uint128_u *)v18 = *(uint128_u *)v17;
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v19 = (struct s_1400d0cb0_32 *)a1->f0x0_64;
        v20 = a1->f0x8_64;
        v21 = (void *)v19->f0x8_64;
        v22 = v19->f0x10_64 - 1;
        v23 = *(ptr_u *)(v21 + (((v1 + v20) & v22) << 3));
        v24 = *(ptr_u *)(v21 + (((v2 + v20) & v22) << 3));
        v24->f0x10_64 = v23->f0x10_64;
        *(uint128_u *)v24 = *(uint128_u *)v23;
        v3 = v1;
    }
    v25 = (struct s_1400d0cb0_32 *)a1->f0x0_64;
    v26 = a1->f0x8_64;
    if (v3 > a2) {
        for (;;) {
            v27 = (v3 - 1) >> 1;
            v28 = v25->f0x10_64 - 1;
            v29 = (void *)v25->f0x8_64;
            v30 = *(ptr_u *)(v29 + (((v27 + v26) & v28) << 3));
            v31 = a4->f0x0_32;
            v32 = v30->f0x0_32;
            if (v32 >= v31 && (v32 != v31 || v30->f0x8_64 >= a4->f0x8_64)) break;
            v33 = *(ptr_u *)(v29 + ((v28 & (v3 + v26)) << 3));
            v33->f0x10_64 = v30->f0x10_64;
            *(uint128_u *)v33 = *(uint128_u *)v30;
            if (v27 <= a2) {
                v3 = v27;
                break;
            }
            v3 = v27;
        }
    }
    v34 = *(ptr_u *)(v25->f0x8_64 + (((v25->f0x10_64 - 1) & (v3 + v26)) << 3));
    v34->f0x10_64 = a4->f0x10_64;
    *(uint128_u *)v34 = *(uint128_u *)a4;
    return;
}
