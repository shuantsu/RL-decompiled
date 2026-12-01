/* sub_14164f4e0 @ 0x14164f4e0
 * 576 bytes, 41 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164f58f sub_141388700
 *   0x14164f607 sub_1413c7750
 *   0x14164f60f sub_141595210
 *   0x14164f61f sub_14135f680
 *   0x14164f630 sub_14137b5a0
 *   0x14164f675 (indirect)
 *   0x14164f697 sub_1413793c0
 *   0x14164f6b4 sub_1413793c0
 *   0x14164f6ca sub_1413c6c30
 *   0x14164f6dc sub_1413c8540
 *   0x14164f6f0 sub_1413c6f80
 *   0x14164f704 sub_1413793c0
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14164f4e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164f4e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14164f4e0_35 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64; /* struct s_14164f4e0_32 * */
    uint8_t _pad_0x50[26];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64; /* struct s_141595210_0 * */
    uint64_t f0xa0_64; /* struct s_141595210_0 * */
    uint8_t _pad_0xa8[40];
    uint64_t f0xd0_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f4e0_0) == 216, "");

struct s_141595210_0; /* likely: accessed elsewhere (types.h) */

struct s_14164f4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1413c6f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f4e0_32) == 40, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_14164f4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f4e0_33) == 11, "");

struct s_14164f4e0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f4e0_34) == 152, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14164f4e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f4e0_35) == 24, "");

struct s_14164f4e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f4e0_36) == 16, "");

struct s_14164f4e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f4e0_37) == 16, "");

// 0x14164f4e0 sub_14164f4e0 (576 bytes)
// likely: the result (heuristic)
uint64_t sub_14164f4e0(struct s_14164f4e0_0 *a1)
{
    struct s_141595210_0 *v1;
    struct s_14164f4e0_32 *v2, *v15, *v16, *v19, *v23;
    struct s_1413c6f80_0 *v3, *v5;
    uint64_t v4, v6, v8, v9, v12, v17, v20, v22, v24;
    uint8_t v7;
    void *v10;
    uint32_t v11;
    struct s_14135f680_0 *v13, *v14;
    struct s_14164f4e0_36 *v18;
    struct s_14164f4e0_37 *v21;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141595210_0 *)a1->f0xa0_64;
    if (v1 == NULL) {
        v1 = (struct s_141595210_0 *)a1->f0x98_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    v2 = (struct s_14164f4e0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        v3 = NULL;
        v4 = 0xffffffff;
    } else {
        if (v2 == NULL) {
            v3 = NULL;
            v4 = 0xffffffff;
        } else {
            v5 = (struct s_1413c6f80_0 *)v2->f0x20_64;
            if (v5 == NULL) {
                v3 = NULL;
                v4 = 0xffffffff;
            } else {
                v6 = (uint64_t)v2 & 0xfffffffffffff000;
                v7 = (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v6 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v2 - v6 - 56) / 56) << 3) + 40) + 10) >> 5) & 1;
                v3 = v7 == 0 ? v5 : NULL;
                v8 = sub_141388700(v3);
                if (v8 == 0) {
                    v4 = 0;
                } else {
                    v9 = (uint64_t)v3 & 0xfffffffffffff000;
                    v10 = *(ptr_u *)(v9 + 32);
                    v11 = (int64_t)((uint64_t)v3 - v9 - 56) / 56;
                    v4 = 0;
                    do {
                        v12 = *(uint64_u *)(v10 + ((uint64_t)v11 << 3) + 40) + 144;
                        if ((*(uint8_t *)v12 & 1) != 0) {
                            v12 = (*(uint64_u *)v12 & 0xfffffffffffffffe) + 16;
                        }
                        if (*(uint64_u *)(v12 + (v4 << 3)) == (uint64_t)v2) break;
                        v4 = v4 + 1;
                    } while (v4 < v8);
                }
                sub_1413c7750(v3, v4, 1);
            }
        }
        v13 = (struct s_14135f680_0 *)sub_141595210(v1);
        if (v13 != NULL) {
            sub_14135f680(v13);
            v14 = (struct s_14135f680_0 *)a1->f0xd0_64;
            if (v14 != NULL) {
                sub_14137b5a0(v14);
            }
            a1->f0xd0_64 = (uint64_t)v13;
        }
    }
    v15 = (struct s_14164f4e0_32 *)a1->f0x48_64;
    if (v2 == NULL) {
        return (uint64_t)v15;
    }
    if (v15 != NULL) {
        v15->f0x8_64 = v15->f0x8_64 + 1;
    }
    v16 = (struct s_14164f4e0_32 *)a1->f0x48_64;
    v17 = VCALL(a1, 1)(a1, &shadow_0, *(uint64_u *)(a1->f0x20_64 + 16) + 0x43a0) /* likely */;
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        v18->f0x8_64 = v18->f0x8_64 + 1;
    }
    v19 = (struct s_14164f4e0_32 *)a1->f0x48_64;
    if (v19 != NULL) {
        v20 = v19->f0x8_64;
        v19->f0x8_64 = v20 - 1;
        if (v20 == 1) {
            sub_1413793c0(v19);
        }
    }
    v21 = (struct s_14164f4e0_37 *)shadow_0;
    a1->f0x48_64 = *(uint64_u *)v17;
    if (v21 != NULL) {
        v22 = v21->f0x8_64;
        v21->f0x8_64 = v22 - 1;
        if (v22 == 1) {
            sub_1413793c0(v21);
        }
    }
    v23 = (struct s_14164f4e0_32 *)a1->f0x48_64;
    if (v23 != NULL) {
        if (v16 == NULL) {
            sub_1413c8540(v23, (uint8_t)(a1->f0x6a_16 >> 14) & 1);
        } else {
            sub_1413c6c30(v23, v16) /* likely */;
        }
        if (v3 != NULL) {
            sub_1413c6f80(v3, v4, a1->f0x48_64);
        }
    }
    if (v16 != NULL) {
        v24 = v16->f0x8_64;
        v16->f0x8_64 = v24 - 1;
        if (v24 == 1) {
            sub_1413793c0(v16);
        }
    }
    return a1->f0x48_64;
}
