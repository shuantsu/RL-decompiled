/* sub_1413a6fe0 @ 0x1413a6fe0
 * 628 bytes, 38 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a704a sub_1413694d0
 *   0x1413a70e9 sub_1413a6e20
 *   0x1413a7100 sub_14136ad20
 *   0x1413a711a (indirect)
 *   0x1413a7206 sub_1413694d0
 *   0x1413a721c sub_1413a7450
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413a6fe0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a6fe0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413a6fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413a6fe0_34 * */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_1413a6fe0_32 * */
    uint64_t f0x58_64; /* struct s_1413a6fe0_38 * */
    uint64_t f0x60_64; /* struct s_1413a6fe0_38 * */
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_0) == 105, "");

struct s_1413a6fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1413a6fe0_36 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct s_1413a6fe0_33 * */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_32) == 80, "");

struct s_1413a6fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_33) == 92, "");

struct s_1413a6fe0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* struct s_1413a6fe0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_34) == 160, "");

struct s_1413a6fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_35) == 16, "");

struct s_14136ad20_1; /* likely: accessed elsewhere (types.h) */

struct s_1413a6fe0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a6fe0_36 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1413a6fe0_37 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_36) == 72, "");

struct s_1413a6fe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413a6fe0_36 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_37) == 56, "");

struct s_1413a6fe0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413a6fe0_38 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct s_1413a6fe0_39 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_38) == 76, "");

struct s_1413a6fe0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6fe0_39) == 92, "");

// 0x1413a6fe0 sub_1413a6fe0 (628 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1413a6fe0(struct s_1413a6fe0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v8, v16, v19;
    uint8_t v2;
    struct s_1413a6fe0_32 *v3, *v9;
    struct s_1413a6fe0_33 *v4;
    uint32_t v5;
    void *v7, *v10, *v17;
    struct s_1413a6fe0_35 *v11;
    int64_t v12;
    struct s_1413a6fe0_34 *v13;
    struct s_1413a6fe0_36 *v14;
    struct s_1413a6fe0_37 *v15, *v18;
    struct s_1413a6fe0_38 *v20, *v21, *v22;
    struct s_1413a6fe0_39 *v23;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a1->f0x20_64 + 40;
    if (a1->f0x50_64 == v1) {
        return 0;
    }
    v2 = a2;
    do {
        if (a1->f0x50_64 != a1->f0x58_64) {
            do {
                v3 = (struct s_1413a6fe0_32 *)a1->f0x50_64;
                if (v3->f0x20_64 == 0) {
                    v4 = (struct s_1413a6fe0_33 *)v3->f0x40_64;
                    if (v4->f0x58_32 < v4->f0x48_32) {
                        sub_1413694d0(v4);
                    }
                    if (v3->f0x28_32 == 2) {
                        v5 = 1;
                    } else {
                        v5 = v3->f0x48_32;
                    }
                    v6 = v5;
                    v7 = (void *)(*(uint64_u *)(v3->f0x40_64 + 64) + (((uint64_t)v3->f0x4c_32 << 4) + 8));
                    local_30 = v6;
                    local_38 = (uint64_t)v7;
                    local_28 = 16;
                    if (v5 == 0) {
                        v8 = 0;
                    } else {
                        v8 = 0;
                        do {
                            v8 = v8 ^ (*(uint64_u *)v7 >> 5);
                            v7 = v7 + 16;
                            v6 = v6 - 1;
                        } while (v6 != 0);
                    }
                    v9 = (struct s_1413a6fe0_32 *)a1->f0x50_64;
                    local_20 = v8;
                    if (v9->f0x28_32 != 4) {
                        if (a1->f0x48_32 == 0) {
                            v10 = (void *)(a1->f0x18_64 + 152);
                            v11 = *(ptr_u *)v10;
                            if (v11 != NULL) {
                                v12 = sub_1413a6e20(v10, &local_38, v11->f0x8_64 & (uint32_t)v8);
                                if (v12 >= 0) {
                                    sub_14136ad20((void *)v9 + 16, *(uint64_u *)((void *)v11 + v12 * 24 + 32));
                                    goto L_b18;
                                }
                            }
                        }
                        v13 = (struct s_1413a6fe0_34 *)a1->f0x18_64;
                        if ((uint8_t)VCALL(v13, 9)(v13, v9, &local_38, v2) /* likely */ == 0) {
                            a1->f0x48_32 = 1;
                            return 1;
                        }
                    }
                L_b18:
                    a1->f0x48_32 = 0;
                    v2 = 0;
                }
                v14 = *(ptr_u *)(a1->f0x50_64 + 32);
                if (v14 != NULL) {
                    v15 = (struct s_1413a6fe0_37 *)v14->f0x10_64;
                    *(uint64_u *)(v14->f0x0_64 + 8) = v14->f0x8_64;
                    *(uint64_u *)v14->f0x8_64 = v14->f0x0_64;
                    v16 = (int32_t)v14->f0x18_32;
                    v14->f0x0_64 = 0xffffffffffffffff;
                    v14->f0x8_64 = 0xffffffffffffffff;
                    v17 = (void *)v15 + (v16 + 1) * 24;
                    *(uint64_u *)v17 = *(uint64_u *)v17 - v14->f0x40_64;
                    v18 = (struct s_1413a6fe0_37 *)v14->f0x10_64;
                    v14->f0x18_32 = 1;
                    v14->f0x8_64 = v18->f0x28_64;
                    v14->f0x0_64 = (uint64_t)v18 + 32;
                    *(ptr_u *)v18->f0x28_64 = v14;
                    v18->f0x28_64 = (uint64_t)v14;
                    v18->f0x30_64 = v18->f0x30_64 + v14->f0x40_64;
                }
                v19 = *(uint64_u *)(a1->f0x50_64 + 8);
                a1->f0x50_64 = v19;
            } while (v19 != a1->f0x58_64);
        }
        if (a1->f0x68_8 == 0) {
            if (a1->f0x60_64 != v1) {
                do {
                    v20 = (struct s_1413a6fe0_38 *)a1->f0x60_64;
                    if (v20->f0x28_32 == 3) break;
                    a1->f0x58_64 = (uint64_t)v20;
                    v21 = (struct s_1413a6fe0_38 *)v20->f0x8_64;
                    a1->f0x60_64 = (uint64_t)v21;
                } while ((uint64_t)v21 != v1);
            }
            v22 = (struct s_1413a6fe0_38 *)a1->f0x60_64;
            if ((uint64_t)v22 == v1) {
                a1->f0x58_64 = (uint64_t)v22;
                continue;
            }
            v23 = (struct s_1413a6fe0_39 *)v22->f0x40_64;
            if (v23->f0x58_32 < v23->f0x48_32) {
                sub_1413694d0(v23);
            }
            if (*(uint32_u *)(a1->f0x60_64 + 72) == 0) continue;
            a1->f0x68_8 = 1;
        }
        sub_1413a7450(a1);
    } while (a1->f0x50_64 != v1);
    return 0;
}
