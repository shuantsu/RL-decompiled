/* sub_1415fb620 @ 0x1415fb620
 * 589 bytes, 34 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fb675 sub_141640750
 *   0x1415fb6ae sub_14161aaa0
 *   0x1415fb6ee sub_141658e80
 *   0x1415fb74d sub_141650600
 *   0x1415fb757 sub_141650390
 *   0x1415fb76c sub_1416257c0
 *   0x1415fb7a1 sub_14161aaa0
 *   0x1415fb7e4 sub_141658e80
 *   0x1415fb822 sub_14161aaa0
 *   0x1415fb837 sub_1415f9f90
 * structure: 20 ifs, 0 switches, 2 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415fb620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fb620_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141640750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb620_2) == 40, "");

struct s_1415fb620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb620_1) == 16, "");

struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_141640750_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fb620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb620_32) == 16, "");

struct s_1415fb620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb620_33) == 16, "");

struct s_1415fb620_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb620_34) == 16, "");

// 0x1415fb620 sub_1415fb620 (589 bytes)
// likely: the result (heuristic)
struct s_1415fb620_1 *sub_1415fb620(struct class_14204bb88 *a1, struct s_1415fb620_1 *a2, struct s_1415fb620_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v9, v14;
    struct s_1415fb620_32 *v4, *v10;
    int64_t v5, v7, v11, v15;
    struct s_1415fb620_34 *v6;
    void *v8;
    struct s_1415fb620_33 *v12;
    uint128_t v13, v16;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x10_32 & 0x1f;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (v1 >= 2) {
        if (v1 < 4) {
            if (*(uint8_t *)sub_1416257c0((void *)a3 + 16, shadow_1, &shadow_2) == 0) {
                return a2;
            }
            local_38 = shadow_2;
            local_48 = 4;
            local_40 = 0;
            if (a1->f0x48_64 == 0) {
                v2 = 4;
                goto L_b15;
            }
            v3 = sub_14161aaa0(shadow_1, &local_48);
            v4 = (struct s_1415fb620_32 *)a1->f0x48_64;
            v5 = v4->f0x8_64 & v3;
            v6 = (void *)v4 + 16 + v5 * 80;
            if (v6->f0x0_64 == -2 || v6->f0x8_64 != (uint64_t)v5) goto L_1415fb72b;
            v7 = v5;
            for (;;) {
                if (v6->f0x8_64 == (uint64_t)v5) {
                    if ((uint8_t)sub_141658e80((void *)v6 + 16, &local_48) != 0) {
                        v8 = (void *)a1 + 72;
                        break;
                    }
                }
                v7 = v6->f0x0_64;
                if (v7 == -1) goto L_1415fb72b;
                v6 = (struct s_1415fb620_34 *)(a1->f0x48_64 + 16 + v7 * 80);
            }
        } else {
            if (v1 != 10) goto L_1415fb812;
            if (*(uint8_t *)sub_141640750(shadow_1, a3->f0x20_64, &shadow_2) == 0) goto L_1415fb812;
            local_38 = shadow_2;
            local_48 = 4;
            local_40 = 0;
            if (a1->f0x48_64 == 0) {
                v2 = 4;
                goto L_b15;
            }
            v9 = sub_14161aaa0(shadow_1, &local_48);
            v10 = (struct s_1415fb620_32 *)a1->f0x48_64;
            v11 = v10->f0x8_64 & v9;
            v12 = (void *)v10 + 16 + v11 * 80;
            if (v12->f0x0_64 == -2 || v12->f0x8_64 != (uint64_t)v11) goto L_1415fb72b;
            v7 = v11;
            for (;;) {
                if (v12->f0x8_64 == (uint64_t)v11) {
                    if ((uint8_t)sub_141658e80((void *)v12 + 16, &local_48) != 0) {
                        v8 = (void *)a1 + 72;
                        break;
                    }
                }
                v7 = v12->f0x0_64;
                if (v7 == -1) goto L_1415fb72b;
                v12 = (struct s_1415fb620_33 *)(a1->f0x48_64 + 16 + v7 * 80);
            }
        }
        if (v7 >= 0) {
            v2 = local_48;
            *(ptr_u *)local_58 = v8;
            *(uint64_u *)&local_58[8] = v7;
            v13 = *(uint128_u *)local_58;
            goto L_b16;
        }
    L_1415fb72b:
        v2 = local_48;
    L_b15:
        v13 = 0;
    L_b16:
        *(uint128_u *)a2 = v13;
        if ((uint8_t)(v2 & 0x1f) < 10) {
            return a2;
        }
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
            return a2;
        }
        sub_141650600(&local_48);
        return a2;
    }
L_1415fb812:
    if (a1->f0x48_64 != 0) {
        v14 = sub_14161aaa0(shadow_1, (void *)a3 + 16);
        v15 = sub_1415f9f90((void *)a1 + 72, (void *)a3 + 16, *(uint64_u *)(a1->f0x48_64 + 8) & v14);
        if (v15 >= 0) {
            *(ptr_u *)local_58 = (void *)a1 + 72;
            *(uint64_u *)&local_58[8] = v15;
            v16 = *(uint128_u *)local_58;
            *(uint128_u *)a2 = v16;
            return a2;
        }
    }
    v16 = 0;
    *(uint128_u *)a2 = v16;
    return a2;
}
