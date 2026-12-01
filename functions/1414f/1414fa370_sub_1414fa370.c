/* sub_1414fa370 @ 0x1414fa370
 * 977 bytes, 44 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fa3db sub_1414fd480
 *   0x1414fa3f5 sub_1414d8df0
 *   0x1414fa404 sub_1414e77a0
 *   0x1414fa44c sub_1414fd480
 *   0x1414fa48e sub_1414fd480
 *   0x1414fa4dc sub_1414fd480
 *   0x1414fa525 sub_1414fd480
 *   0x1414fa53f (indirect)
 *   0x1414fa54d class_14201a758::class_14201a758 (8)
 *   0x1414fa571 sub_14152bf30
 *   0x1414fa57d sub_1414d6820
 *   0x1414fa599 sub_14151f780
 *   0x1414fa5a5 sub_1414d8df0
 *   0x1414fa5b8 sub_1414e77a0
 *   0x1414fa5ce strcmp (import)
 *   0x1414fa5f4 sub_1414fd480
 *   0x1414fa60e (indirect)
 *   0x1414fa61c class_14201a758::class_14201a758 (8)
 *   0x1414fa640 sub_14152bf30
 *   0x1414fa64c sub_1414d6820
 *   0x1414fa668 sub_14151f780
 *   0x1414fa674 sub_1414d8df0
 *   0x1414fa687 sub_1414e77a0
 *   0x1414fa6cc sub_1414fd480
 *   0x1414fa700 sub_1415185b0
 *   0x1414fa720 (indirect)
 * structure: 22 ifs, 0 switches, 6 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x14202177c "top"
 *   0x142021780 "bottom"
 *   0x1420229d8 "topLeft"
 *   0x1420229e0 "bottomRight"
 *   0x1420229ec "size"
 * interface:
 *   signature: i64@rax sub_1414fa370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fa370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fa370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa370_1) == 240, "");

struct s_1414fa370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa370_32) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414fa370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa370_33) == 28, "");

struct s_1414fa370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa370_34) == 28, "");

// 0x1414fa370 sub_1414fa370 (977 bytes)
// likely: the result (heuristic)
uint64_t sub_1414fa370(void *a1, struct s_1414fa370_1 *a2, void *a3, struct s_1414d8df0_0 *a4)
{
    void *v1, *v8, *v19;
    uint64_t v2, v3, v4, v5, v6, v7, v13, v14, v15, v18;
    struct class_14201a758 *v9;
    struct s_1414fa370_33 *v10;
    uint128_t v11, v16, v17, v22;
    uint32_t v12, v23;
    struct class_14201a758 *v20;
    struct s_1414fa370_34 *v21;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("left" + v2)) goto continue_1414fa3c3;
        v3 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v3) != *(uint8_t *)("right" + v3)) break;
            if (v3 == 5) {
                *(uint128_u *)local_38 = 0;
                *(uint128_u *)local_28 = 0;
                sub_1414fd480(a1 - 32, a2, local_38);
                v4 = *(uint64_u *)local_28;
                goto L_b4;
            }
            v3 = v3 + 1;
        }
        v5 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v5) != *(uint8_t *)("top" + v5)) break;
            if (v5 == 3) {
                *(uint128_u *)local_38 = 0;
                *(uint128_u *)local_28 = 0;
                sub_1414fd480(a1 - 32, a2, local_38);
                v4 = *(uint64_u *)&local_38[8];
                goto L_b4;
            }
            v5 = v5 + 1;
        }
        v6 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v6) != *(uint8_t *)("bottom" + v6)) break;
            if (v6 == 6) {
                *(uint128_u *)local_38 = 0;
                *(uint128_u *)local_28 = 0;
                sub_1414fd480(a1 - 32, a2, local_38);
                v4 = *(uint64_u *)&local_28[8];
                goto L_b4;
            }
            v6 = v6 + 1;
        }
        v7 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v7) != *(uint8_t *)("topLeft" + v7)) break;
            if (v7 == 7) {
                *(uint128_u *)local_38 = 0;
                *(uint128_u *)local_28 = 0;
                sub_1414fd480(a1 - 32, a2, local_38);
                v8 = *(ptr_u *)(a2->f0xe8_64 + 48);
                v9 = (struct class_14201a758 *)VCALL(v8, 10)(v8, 104, 0) /* likely */;
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_1414fa370_33 *)class_14201a758__ctor_8(v9, a2);
                }
                v11 = *(uint128_u *)local_38;
                *(uint64_u *)local_58 = v11;
                *(uint64_u *)&local_58[8] = v_shuffle64x2(v11, v11, 1, 3);
                sub_14152bf30(v10, a2, local_58);
                sub_1414d6820(local_38, v10);
                if (v10 != NULL) {
                    v12 = v10->f0x18_32;
                    if ((v12 & 0x3ffffff) != 0) {
                        v10->f0x18_32 = v12 - 1;
                        sub_14151f780(v10);
                    }
                }
                sub_1414d8df0(a4, local_38, /*out rax*/ &v13);
                if (*(uint8_t *)local_38 < 5) {
                    return (v13 & 0xffffffffffffff00) | 1;
                }
                v14 = (sub_1414e77a0(local_38) & 0xffffffffffffff00) | 1;
                return v14;
            }
            v7 = v7 + 1;
        }
        if ((uint32_t)strcmp(v1, "bottomRight") /* likely */ != 0) {
            v15 = 0;
            do {
                if (*(uint8_t *)(v1 + v15) != *(uint8_t *)("size" + v15)) {
                    v14 = VCALL(a1, 11)(a1, (void *)a2 + 232, a3, a4) /* likely */;
                    return v14;
                }
                v15 = v15 + 1;
            } while (v15 != 5);
            *(uint128_u *)local_58 = 0;
            local_48 = 0;
            sub_1414fd480(a1 - 32, a2, local_58);
            v16 = *(uint128_u *)local_58;
            v17 = local_48;
            *(uint64_u *)local_38 = v16;
            *(uint64_u *)local_28 = v17;
            *(uint64_u *)&local_38[8] = v_shuffle64x2(v16, v16, 1, 3);
            *(uint64_u *)&local_28[8] = v_shuffle64x2(v17, v17, 1, 3);
            v18 = sub_1415185b0(local_58, a2, local_38);
            goto L_b5;
        }
        *(uint128_u *)local_38 = 0;
        *(uint128_u *)local_28 = 0;
        sub_1414fd480(a1 - 32, a2, local_38);
        v19 = *(ptr_u *)(a2->f0xe8_64 + 48);
        v20 = (struct class_14201a758 *)VCALL(v19, 10)(v19, 104, 0) /* likely */;
        if (v20 == NULL) {
            v21 = NULL;
        } else {
            v21 = (struct s_1414fa370_34 *)class_14201a758__ctor_8(v20, a2);
        }
        v22 = *(uint128_u *)local_28;
        *(uint64_u *)local_58 = v22;
        *(uint64_u *)&local_58[8] = v_shuffle64x2(v22, v22, 1, 3);
        sub_14152bf30(v21, a2, local_58);
        sub_1414d6820(local_38, v21);
        if (v21 != NULL) {
            v23 = v21->f0x18_32;
            if ((v23 & 0x3ffffff) != 0) {
                v21->f0x18_32 = v23 - 1;
                sub_14151f780(v21);
            }
        }
        sub_1414d8df0(a4, local_38, /*out rax*/ &v13);
        if (*(uint8_t *)local_38 < 5) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
        v14 = (sub_1414e77a0(local_38) & 0xffffffffffffff00) | 1;
        break;
    L_b4:
        *(uint64_u *)&local_58[8] = v4;
        *(uint8_t *)local_58 = 3;
        v18 = (uint64_t)local_58;
        goto L_b5;
    continue_1414fa3c3:
        if (v2 == 4) {
            *(uint128_u *)local_38 = 0;
            *(uint128_u *)local_28 = 0;
            sub_1414fd480(a1 - 32, a2, local_38);
            v4 = *(uint64_u *)local_38;
            goto L_b4;
        }
        v2 = v2 + 1;
    }
    return v14;
L_b5:
    sub_1414d8df0(a4, v18, /*out rax*/ &v13);
    if (*(uint8_t *)local_58 < 5) {
        return (v13 & 0xffffffffffffff00) | 1;
    }
    v13 = sub_1414e77a0(local_58);
    return (v13 & 0xffffffffffffff00) | 1;
}
