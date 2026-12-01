/* sub_1400d0330 @ 0x1400d0330
 * 661 bytes, 25 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1400d0330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d0330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d0330_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_1) == 16, "");

struct s_1400d0330_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_2) == 16, "");

struct s_1400d0330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_32) == 24, "");

struct s_1400d0330_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_33) == 8, "");

struct s_1400d0330_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_34) == 16, "");

struct s_1400d0330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_35) == 24, "");

struct s_1400d0330_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_36) == 24, "");

struct s_1400d0330_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_37) == 24, "");

struct s_1400d0330_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_38) == 24, "");

struct s_1400d0330_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_39) == 24, "");

struct s_1400d0330_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_40) == 24, "");

struct s_1400d0330_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_41) == 24, "");

struct s_1400d0330_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_42) == 24, "");

struct s_1400d0330_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_43) == 24, "");

struct s_1400d0330_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_44) == 24, "");

struct s_1400d0330_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d0330_45) == 8, "");

// 0x1400d0330 sub_1400d0330 (661 bytes)
// likely: the result (heuristic)
void *sub_1400d0330(void *a1, struct s_1400d0330_1 *a2, struct s_1400d0330_2 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v10, v11, v16, v19, v20, v21, v25, v27, v30, v33, v34, v36, v40,
        v45;
    struct s_1400d0330_32 *v4, *v5, *v43;
    void *v9, *v29, *v35, *v39;
    struct s_1400d0330_33 *v12;
    uint32_t v13, v14, v18, v23;
    uint128_t v15;
    struct s_1400d0330_34 *v17;
    struct s_1400d0330_36 *v22;
    struct s_1400d0330_35 *v24;
    struct s_1400d0330_37 *v26;
    struct s_1400d0330_38 *v28;
    struct s_1400d0330_39 *v31;
    struct s_1400d0330_40 *v32;
    struct s_1400d0330_41 *v37;
    struct s_1400d0330_42 *v38;
    struct s_1400d0330_43 *v41;
    struct s_1400d0330_44 *v42;
    struct s_1400d0330_45 *v44;

    v1 = a2->f0x8_64;
    v2 = a3->f0x8_64;
    if (v1 == v2) {
        *(uint128_u *)a1 = *(uint128_u *)a3;
        return a1;
    }
    v3 = v1 + 1;
    if (v3 == v2) {
        *(uint128_u *)a1 = *(uint128_u *)a3;
        return a1;
    }
    v4 = (struct s_1400d0330_32 *)a2->f0x0_64;
    v5 = v4;
    v6 = v1;
    v7 = 0;
    v8 = v1;
    for (;;) {
        v9 = (void *)v4->f0x8_64;
        v10 = v4->f0x10_64;
        v11 = v10 - 1;
        v12 = *(ptr_u *)(v9 + ((v11 & v3) << 3));
        v13 = v12->f0x0_32;
        v14 = v12->f0x4_32;
        v15 = *(uint128_u *)((void *)v12 + 8);
        v16 = v5->f0x8_64 + (((v5->f0x10_64 - 1) & v6) << 3);
        v17 = *(ptr_u *)v16;
        v18 = v17->f0x0_32;
        if (v13 >= v18 && (v13 != v18 || (uint64_t)v15 >= v17->f0x8_64)) {
            v19 = v3;
            for (;;) {
                v20 = v19 - 1;
                v21 = v10 - 1;
                v22 = *(ptr_u *)(v9 + ((v21 & v20) << 3));
                v23 = v22->f0x0_32;
                if (v13 >= v23 && (v13 != v23 || (uint64_t)v15 >= v22->f0x8_64)) break;
                v24 = *(ptr_u *)(v9 + ((v21 & v19) << 3));
                v24->f0x10_64 = v22->f0x10_64;
                *(uint128_u *)v24 = *(uint128_u *)v22;
                v19 = v20;
                v10 = v4->f0x10_64;
                v9 = (void *)v4->f0x8_64;
            }
            v16 = (uint64_t)v9 + ((v21 & v19) << 3);
        } else if (v6 != v3) {
            v25 = v3 - 1;
            v26 = *(ptr_u *)(v9 + ((v11 & v25) << 3));
            v27 = v8 + 1;
            v28 = *(ptr_u *)(v9 + ((v11 & v27) << 3));
            v28->f0x10_64 = v26->f0x10_64;
            *(uint128_u *)v28 = *(uint128_u *)v26;
            if (v6 != v25) {
                if (((uint8_t)((uint32_t)(v1 + v7) - (uint32_t)v6) & 1) != 0) {
                    v29 = (void *)v4->f0x8_64;
                    v25 = v3 - 2;
                    v30 = v4->f0x10_64 - 1;
                    v31 = *(ptr_u *)(v29 + ((v30 & v25) << 3));
                    v32 = *(ptr_u *)(v29 + ((v30 & v8) << 3));
                    v32->f0x10_64 = v31->f0x10_64;
                    *(uint128_u *)v32 = *(uint128_u *)v31;
                    v27 = v8;
                }
                if (v1 - 1 + v7 != v6) {
                    v33 = v27 - 2;
                    v34 = v25 - 1;
                    do {
                        v35 = (void *)v4->f0x8_64;
                        v36 = v4->f0x10_64 - 1;
                        v37 = *(ptr_u *)(v35 + ((v36 & v34) << 3));
                        v38 = *(ptr_u *)(v35 + (((v33 + 1) & v36) << 3));
                        v38->f0x10_64 = v37->f0x10_64;
                        *(uint128_u *)v38 = *(uint128_u *)v37;
                        v39 = (void *)v4->f0x8_64;
                        v40 = v4->f0x10_64 - 1;
                        v41 = *(ptr_u *)(v39 + (((v34 - 1) & v40) << 3));
                        v42 = *(ptr_u *)(v39 + ((v40 & v33) << 3));
                        v42->f0x10_64 = v41->f0x10_64;
                        *(uint128_u *)v42 = *(uint128_u *)v41;
                        v34 = v34 - 2;
                        v33 = v33 - 2;
                    } while (v34 - v6 != -1);
                }
            }
            v43 = (struct s_1400d0330_32 *)a2->f0x0_64;
            v16 = (((v43->f0x10_64 - 1) & a2->f0x8_64) << 3) + v43->f0x8_64;
        }
        v44 = *(ptr_u *)v16;
        v44->f0x0_32 = v13;
        v44->f0x4_32 = v14;
        *(uint128_u *)((void *)v44 + 8) = v15;
        v45 = v3 + 1;
        if (v45 == a3->f0x8_64) break;
        v5 = (struct s_1400d0330_32 *)a2->f0x0_64;
        v6 = a2->f0x8_64;
        v7 = v7 + 1;
        v8 = v3;
        v3 = v45;
    }
    *(uint128_u *)a1 = *(uint128_u *)a3;
    return a1;
}
