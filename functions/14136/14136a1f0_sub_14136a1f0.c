/* sub_14136a1f0 @ 0x14136a1f0
 * 601 bytes, 48 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136a2a1 sub_141369500
 *   0x14136a2bf sub_14135f680
 *   0x14136a348 memmove (import)
 *   0x14136a371 (indirect)
 *   0x14136a392 (indirect)
 *   0x14136a3cf sub_14135f700
 *   0x14136a401 (indirect)
 *   0x14136a428 sub_1413a7b60
 *   0x14136a43e (indirect)
 * structure: 26 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14136a1f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136a1f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136a1f0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_14136a1f0_33 * */
    uint64_t f0x28_64; /* struct s_14136a1f0_33 * */
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1413a7b60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a1f0_0) == 88, "");

struct s_14136a1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a1f0_32) == 16, "");

struct s_14136a1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14136a1f0_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a1f0_33) == 24, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14136a1f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[64];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a1f0_34) == 176, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14136a1f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[88];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a1f0_35) == 192, "");

struct s_1413a7b60_0; /* likely: accessed elsewhere (types.h) */

// 0x14136a1f0 sub_14136a1f0 (601 bytes)
// likely: that there is no result (heuristic)
void sub_14136a1f0(struct s_14136a1f0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v4, *v8, *v9, *v17, *v20, *v21, *v22, *v23, *v24, *v30;
    uint64_t v3, v15, v18, v19;
    struct s_14136a1f0_33 *v5;
    uint32_t v6, v10, v12, v13, v25, v26, v28;
    struct s_14136a1f0_35 *v7;
    struct s_14135f680_0 *v11;
    struct s_14136a1f0_34 *v14;
    bool v16;
    struct s_14135f700_0 *v27;
    struct s_1413a7b60_0 *v29;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    *(uint64_u *)(a1->f0x0_64 + 8) = a1->f0x8_64;
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)v2 = a1->f0x0_64;
    v3 = (int64_t)(int32_t)a1->f0x18_32 + 1;
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0xffffffffffffffff;
    v4 = v1 + v3 * 24;
    *(uint64_u *)v4 = *(uint64_u *)v4 - a1->f0x40_64;
    if (a1->f0x1c_32 <= 1) {
        v5 = (struct s_14136a1f0_33 *)a1->f0x28_64;
        while ((void *)v5 != &a1->f0x20_64) {
            v5->f0x10_64 = 0;
            v5 = (struct s_14136a1f0_33 *)v5->f0x8_64;
        }
        a1->f0x20_64 = (uint64_t)&a1->f0x20_64;
        a1->f0x28_64 = (uint64_t)&a1->f0x20_64;
    }
    v6 = a1->f0x1c_32;
    if (v6 != 0) {
        if (v6 == 1) {
            v7 = *(ptr_u *)a1->f0x38_64;
            if (v7 != a2) {
                v8 = (void *)v7->f0x58_64;
                v7->f0xb8_64 = 0;
                if (v8 != NULL) {
                    VCALL(v8, 4)(v8, v7, a3, v2) /* likely */;
                }
            }
        }
    } else {
        v9 = (void *)a1->f0x10_64;
        shadow_0 = (uint64_t)a1;
        sub_141369500(*(uint64_u *)v9 + 152, &shadow_0);
        if (a1->f0x34_32 != 0) {
            v10 = 0;
            do {
                v11 = *(ptr_u *)(a1->f0x38_64 + ((uint64_t)v10 << 3));
                if (v11 != a2) {
                    sub_14135f680(v11);
                }
                v12 = v10 + 1;
                v10 = v12;
            } while (v10 < a1->f0x34_32);
        }
        if (a1->f0x34_32 != 0) {
            v13 = 0;
            do {
                v14 = *(ptr_u *)(a1->f0x38_64 + ((uint64_t)v13 << 3));
                if (v14 == a2) goto continue_b29;
                v15 = v14->f0xa0_64;
                v16 = v15 < 3;
                if (v16) {
                    v17 = (void *)v14 + 168;
                } else {
                    v17 = (void *)v14->f0xa8_64;
                }
                if (v15 != 0) {
                    v18 = 0;
                    for (;;) {
                        v19 = v18 << 3;
                        if (*(uint64_u *)(v17 + v19) == (uint64_t)a1) break;
                        v18 = v18 + 1;
                        if (v18 >= v15) goto L_b25;
                    }
                    if (v16) {
                        v20 = (void *)v14 + 168;
                    } else {
                        v20 = (void *)v14->f0xa8_64;
                    }
                    v21 = v20 + v19;
                    memmove(v21, v21 + 8, ((v15 - v18) << 3) - 8) /* likely */;
                    v14->f0xa0_64 = v14->f0xa0_64 - 1;
                    if (v14->f0xa0_64 == 2) {
                        v22 = (void *)v14->f0xa8_64;
                        *(uint128_u *)&v14->f0xa8_64 = *(uint128_u *)v22;
                        v23 = *(ptr_u *)&g_14251f348;
                        VCALL(v23, 12)(v23, v22) /* likely */;
                    }
                }
            L_b25:
                if (v14->f0xa0_64 != 0 || v14->f0x28_64 != 0) goto continue_b29;
                v24 = (void *)v14->f0x58_64;
                if (v24 != NULL) {
                    VCALL(v24, 4)(v24, v14) /* likely */;
                }
            continue_b29:
                v25 = v13 + 1;
                v13 = v25;
            } while (v13 < a1->f0x34_32);
        }
        if (a1->f0x34_32 != 0) {
            v26 = 0;
            do {
                v27 = *(ptr_u *)(a1->f0x38_64 + ((uint64_t)v26 << 3));
                if (v27 != a2) {
                    sub_14135f700(v27);
                }
                v28 = v26 + 1;
                v26 = v28;
            } while (v26 < a1->f0x34_32);
        }
    }
    a1->f0x1c_32 = 2;
    if ((uint8_t)a3 != 0) {
        v29 = (struct s_1413a7b60_0 *)a1->f0x50_64;
        if (v29 != NULL) {
            sub_1413a7b60(v29);
        }
        a1->f0x50_64 = 0;
        v30 = *(ptr_u *)&g_14251f348;
        VCALL(v30, 12)(v30, a1) /* likely */;
    }
    return;
}
