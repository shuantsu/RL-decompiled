/* sub_1405fc100 @ 0x1405fc100
 * 661 bytes, 42 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fc1cb sub_1405ce6b0
 *   0x1405fc253 sub_1403b2ec0
 *   0x1405fc284 (indirect)
 *   0x1405fc2bc sub_140324c10
 *   0x1405fc2ce (indirect)
 *   0x1405fc2ff sub_140324c10
 *   0x1405fc384 sub_140324c10
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fc100(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e1180_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405fc100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc100_0) == 16, "");

struct s_1405fc100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc100_32) == 188, "");

struct s_1405ce6b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fc100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc100_33) == 316, "");

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fc100_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[124];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[40];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[32];
    uint64_t f0x198_64;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc100_34) == 424, "");

// 0x1405fc100 sub_1405fc100 (661 bytes)
// likely: that there is no result (heuristic)
void sub_1405fc100(struct s_1405fc100_0 *a1)
{
    int32_t v1, v4, v5, v13, v15, v22, v29, v30;
    uint64_t v2, v11, v12, v19, v20, v21, v26, v28, v31;
    int64_t v3, v9, v18;
    void *v6, *v7, *v10, *v16, *v17;
    struct s_1405fc100_32 *v8;
    struct s_1405fc100_33 *v14;
    struct s_1403b2ec0_0 *v23;
    struct s_1405fc100_34 *v24;
    uint32_t v25, v27;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = (void *)a1->f0x0_64;
            v7 = v6 + v2;
            if (*(uint32_u *)(v7 + 8) == 2) {
                v8 = *(ptr_u *)v7;
                if (v8 != NULL) {
                    if (v4 < 0 || v4 >= v5) {
                        if (v5 < 1) {
                            v9 = 0xffffffffffffffff;
                        } else {
                            v10 = v6;
                            v9 = 0;
                            while (*(uint64_u *)v10 != (uint64_t)v8) {
                                v9 = v9 + 1;
                                if (v9 >= v5) {
                                    v9 = 0xffffffffffffffff;
                                    break;
                                }
                                v10 = v10 + 16;
                            }
                        }
                    } else {
                        v9 = v3;
                    }
                    if (v9 != -1) {
                        v11 = v9 << 4;
                        if (*(uint32_u *)(v6 + v11 + 8) == 2) {
                            if ((int32_t)v8->f0xb8_32 >= 1) {
                                v12 = 0;
                                v13 = 0;
                                do {
                                    v14 = (struct s_1405fc100_33 *)sub_1405ce6b0(*(uint64_u *)(v12 + v8->f0xb0_64));
                                    if (v14 == NULL) goto continue_b22;
                                    v15 = v14->f0x138_32;
                                    if (v15 < 1) goto continue_b22;
                                    v16 = (void *)v14->f0x130_64;
                                    v17 = v16 + 8;
                                    v18 = 0;
                                    while (*(uint64_u *)v17 != (uint64_t)v8) {
                                        v18 = v18 + 1;
                                        if (v18 >= v15) goto continue_b22;
                                        v17 = v17 + 32;
                                    }
                                    v19 = v18 << 5;
                                    *(uint64_u *)(v16 + v19 + 8) = 0;
                                    v20 = v19 + v14->f0x130_64 + 24;
                                    *(uint32_u *)v20 = *(uint32_u *)v20 & 0xfffffffd;
                                    v21 = v19 + v14->f0x130_64 + 24;
                                    *(uint32_u *)v21 = *(uint32_u *)v21 & 0xfffffffe;
                                continue_b22:
                                    v22 = v13 + 1;
                                    v12 = v12 + 8;
                                    v13 = v22;
                                } while (v13 < (int32_t)v8->f0xb8_32);
                            }
                            *(uint32_u *)(a1->f0x0_64 + v11 + 8) = 3;
                        }
                    }
                }
            }
            v23 = *(ptr_u *)(v2 + a1->f0x0_64);
            if (v23 != NULL) {
                sub_1403b2ec0(v23);
            }
            *(uint32_u *)(a1->f0x0_64 + v2 + 8) = 0;
            v24 = *(ptr_u *)(v2 + a1->f0x0_64);
            if (v24 == NULL) goto continue_b35;
            VCALL(v24, 105)(v24, 0) /* likely */;
            v24->f0x88_64 = 0;
            v25 = v24->f0xbc_32;
            v24->f0xb8_32 = 0;
            if (v25 != 0) {
                v24->f0xbc_32 = 0;
                v26 = v24->f0xb0_64;
                if (v26 != 0) {
                    v24->f0xb0_64 = sub_140324c10(v26, 0, 8) /* likely */;
                }
            }
            VCALL(v24, 101)(v24) /* likely */;
            v27 = v24->f0x1a4_32;
            v24->f0x1a0_32 = 0;
            if (v27 != 0) {
                v24->f0x1a4_32 = 0;
                v28 = v24->f0x198_64;
                if (v28 != 0) {
                    v24->f0x198_64 = sub_140324c10(v28, 0, 8) /* likely */;
                }
            }
            v24->f0x13c_32 = v24->f0x13c_32 & 0xfffffffe;
            v24->f0x90_32 = v24->f0x90_32 & 0xffffffe8;
            v24->f0x170_64 = 0;
            v24->f0x140_64 = 0;
            v24->f0xa8_32 = 0;
        continue_b35:
            v29 = a1->f0x8_32;
            v30 = v4 + 1;
            v2 = v2 + 16;
            v3 = v3 + 1;
            v4 = v30;
            v5 = v29;
        } while (v4 < v5);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v31 = a1->f0x0_64;
        if (v31 != 0) {
            a1->f0x0_64 = sub_140324c10(v31, 0, 8) /* likely */;
        }
    }
    return;
}
