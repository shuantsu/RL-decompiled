/* sub_141684d40 @ 0x141684d40
 * 424 bytes, 27 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141684d62 sub_14160dfd0
 *   0x141684d79 sub_1416516f0
 *   0x141684db3 (indirect)
 *   0x141684dbe sub_14160e090
 *   0x141684dfe sub_1416516f0
 *   0x141684e24 sub_141684c80
 *   0x141684e7a sub_14160e320
 *   0x141684e8c (indirect)
 *   0x141684ec3 sub_1416516f0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141684d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141684c80_0; /* likely: accessed elsewhere (types.h) */

struct s_141684d40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684d40_3) == 24, "");

struct s_141685780_1; /* likely: accessed elsewhere (types.h) */

struct s_14160e090_0; /* likely: accessed elsewhere (types.h) */

struct s_141684d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684d40_32) == 28, "");

struct s_141684d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684d40_33) == 12, "");

struct s_14160e320_0; /* likely: accessed elsewhere (types.h) */

// 0x141684d40 sub_141684d40 (424 bytes)
// likely: the result (heuristic)
int8_t sub_141684d40(struct s_141684c80_0 *a1, struct s_141685780_1 *a2, void *a3, struct s_141684d40_3 *a4)
{
    int32_t v1, v18;
    uint32_t v2;
    void *v3, *v10, *v14;
    struct s_14160e090_0 *v4;
    struct s_14160e090_0 *v5;
    uint64_t v6, v7, v8, v9, v12, v15, v16, v17;
    struct s_141684d40_32 *v11;
    struct s_14160e320_0 *v13;
    uint8_t v19;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    if ((uint64_t)v1 > a4->f0x10_64) {
        sub_1416516f0(a4, a4, (int64_t)v1);
    }
    if (v1 < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)&g_14251f348;
        shadow_3 = 338;
        v4 = (struct s_14160e090_0 *)VCALL(v3, 14)(v3, a1, 88, &shadow_3) /* likely */;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_14160e090_0 *)sub_14160e090(v4);
        }
        v6 = a4->f0x8_64;
        v7 = v6 + 1;
        if (v7 >= v6) {
            if (v7 > a4->f0x10_64) {
                v8 = (v7 >> 2) + v7;
                sub_1416516f0(a4, a4, v8);
            }
        } else if (v7 < a4->f0x10_64 >> 1) {
            v9 = v7;
            sub_1416516f0(a4, a4, v9);
        }
        v10 = (void *)a4->f0x0_64;
        a4->f0x8_64 = v7;
        *(ptr_u *)(v10 + (v7 << 3) - 8) = v5;
        v11 = *(ptr_u *)(a4->f0x0_64 + (a4->f0x8_64 << 3) - 8);
        v12 = sub_141684c80(a1, a2, v11);
        if ((uint8_t)v12 != 0) goto continue_141684e2d;
        v13 = *(ptr_u *)(a4->f0x0_64 + (a4->f0x8_64 << 3) - 8);
        if (v13 != NULL) {
            sub_14160e320(v13);
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v13) /* likely */;
        }
        v15 = a4->f0x8_64;
        v16 = v15 - 1;
        if (v16 >= v15) {
            if (v16 <= a4->f0x10_64) {
                a4->f0x8_64 = v16;
                return 0;
            }
            v17 = (v16 >> 2) + v16;
        } else {
            v15 = a4->f0x10_64 >> 1;
            if (v16 >= v15) {
                a4->f0x8_64 = v16;
                return 0;
            }
            v17 = v16;
        }
        sub_1416516f0(a4, a4, v17, /*out rax*/ &v15);
        a4->f0x8_64 = v16;
        return 0;
    continue_141684e2d:
        *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a3 + ((int64_t)(int32_t)v11->f0x18_32 << 3)) + 8) = v2;
        v18 = v2 + 1;
        if (v18 >= v1) {
            v19 = 1;
            break;
        }
        v2 = v18;
    }
    return v19;
}
