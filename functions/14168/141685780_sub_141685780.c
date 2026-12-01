/* sub_141685780 @ 0x141685780
 * 585 bytes, 42 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416857a4 sub_14160dfd0
 *   0x1416857bb sub_1416859d0
 *   0x1416857d4 sub_1416516f0
 *   0x141685827 sub_1416859d0
 *   0x141685857 (indirect)
 *   0x1416858bb sub_1416516f0
 *   0x1416858db sub_141684800
 *   0x141685943 sub_1416859d0
 *   0x14168596b (indirect)
 *   0x14168597b (indirect)
 *   0x1416859b2 sub_1416516f0
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141685780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141684800_0; /* likely: accessed elsewhere (types.h) */

struct s_141685780_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685780_2) == 24, "");

struct s_141685780_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685780_1) == 24, "");

struct s_141685780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685780_32) == 48, "");

struct s_141684800_1; /* likely: accessed elsewhere (types.h) */

struct s_141685780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685780_33) == 32, "");

// 0x141685780 sub_141685780 (585 bytes)
// likely: the result (heuristic)
int8_t sub_141685780(struct s_141684800_0 *a1, struct s_141685780_1 *a2, struct s_141685780_2 *a3)
{
    int32_t v1, v30;
    uint64_t v2, v3, v6, v8, v9, v10, v14, v15, v16, v17, v19, v20, v21, v22, v23, v27, v28, v29;
    uint8_t v4;
    uint32_t v5, v7;
    void *v11, *v12, *v18, *v25, *v26;
    struct s_141685780_32 *v13;
    struct s_141685780_33 *v24;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    if ((uint64_t)v1 > a3->f0x10_64) {
        sub_1416859d0(a3, a3, (int64_t)v1);
    }
    v2 = a2->f0x8_64;
    v3 = v1 + v2;
    if (v3 > a2->f0x10_64) {
        sub_1416516f0(a2, a2, v3, /*out rax*/ &v2);
    }
    if (v1 < 1) {
        v4 = 1;
    } else {
        v5 = 0;
        for (;;) {
            v6 = a3->f0x8_64;
            v7 = a2->f0x8_32;
            v8 = v6 + 1;
            if (v8 >= v6) {
                if (v8 > a3->f0x10_64) {
                    v9 = (v8 >> 2) + v8;
                    sub_1416859d0(a3, a3, v9);
                }
            } else if (v8 < a3->f0x10_64 >> 1) {
                v10 = v8;
                sub_1416859d0(a3, a3, v10);
            }
            v11 = (void *)a3->f0x0_64;
            a3->f0x8_64 = v8;
            shadow_1 = 338;
            *(uint32_u *)(v11 + (v8 << 2) - 4) = v7;
            v12 = *(ptr_u *)&g_14251f348;
            v13 = (struct s_141685780_32 *)VCALL(v12, 14)(v12, a1, 48, &shadow_1) /* likely */;
            if (v13 != NULL) {
                v13->f0x4_64 = 0xffffffffffffffff;
                v13->f0xc_64 = 0xffffffffffffffff;
                v13->f0x14_32 = 0;
                v13->f0x18_64 = 0;
                v13->f0x20_64 = 0;
                v13->f0x28_64 = 0;
            }
            v14 = a2->f0x8_64;
            v15 = v14 + 1;
            if (v15 >= v14) {
                if (v15 > a2->f0x10_64) {
                    v16 = (v15 >> 2) + v15;
                    sub_1416516f0(a2, a2, v16);
                }
            } else if (v15 < a2->f0x10_64 >> 1) {
                v17 = v15;
                sub_1416516f0(a2, a2, v17);
            }
            v18 = (void *)a2->f0x0_64;
            a2->f0x8_64 = v15;
            *(ptr_u *)(v18 + (v15 << 3) - 8) = v13;
            v19 = sub_141684800(a1, *(uint64_u *)(a2->f0x0_64 + (a2->f0x8_64 << 3) - 8));
            if ((uint8_t)v19 != 0) goto continue_1416858e4;
            v20 = a3->f0x8_64;
            v21 = v20 - 1;
            if (v21 >= v20) {
                if (v21 > a3->f0x10_64) {
                    v22 = (v21 >> 2) + v21;
                    sub_1416859d0(a3, a3, v22);
                }
            } else if (v21 < a3->f0x10_64 >> 1) {
                v23 = v21;
                sub_1416859d0(a3, a3, v23);
            }
            a3->f0x8_64 = v21;
            v24 = *(ptr_u *)(a2->f0x0_64 + (a2->f0x8_64 << 3) - 8);
            if (v24 != NULL) {
                v25 = *(ptr_u *)&g_14251f348;
                VCALL(v25, 12)(v25, v24->f0x18_64) /* likely */;
                v26 = *(ptr_u *)&g_14251f348;
                VCALL(v26, 12)(v26, v24) /* likely */;
            }
            v27 = a2->f0x8_64;
            v28 = v27 - 1;
            if (v28 >= v27) {
                if (v28 <= a2->f0x10_64) {
                    a2->f0x8_64 = v28;
                    return 0;
                }
                v29 = (v28 >> 2) + v28;
            } else {
                v27 = a2->f0x10_64 >> 1;
                if (v28 >= v27) {
                    a2->f0x8_64 = v28;
                    return 0;
                }
                v29 = v28;
            }
            sub_1416516f0(a2, a2, v29, /*out rax*/ &v27);
            a2->f0x8_64 = v28;
            return 0;
        continue_1416858e4:
            v30 = v5 + 1;
            if (v30 >= v1) {
                v4 = 1;
                break;
            }
            v5 = v30;
        }
    }
    return v4;
}
