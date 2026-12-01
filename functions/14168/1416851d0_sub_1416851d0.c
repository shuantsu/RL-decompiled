/* sub_1416851d0 @ 0x1416851d0
 * 428 bytes, 27 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416851ef sub_14160dfd0
 *   0x141685206 sub_1416516f0
 *   0x141685244 (indirect)
 *   0x14168529b sub_1416516f0
 *   0x1416852be sub_1416850b0
 *   0x141685310 (indirect)
 *   0x141685320 (indirect)
 *   0x141685357 sub_1416516f0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1416851d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416851d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416851d0_2) == 24, "");

struct s_1416850b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416851d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416851d0_32) == 40, "");

struct s_1416850b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416851d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416851d0_33) == 24, "");

// 0x1416851d0 sub_1416851d0 (428 bytes)
// likely: the result (heuristic)
int8_t sub_1416851d0(void *a1, struct s_1416850b0_1 *a2, struct s_1416851d0_2 *a3)
{
    int32_t v1, v17;
    uint32_t v2;
    void *v3, *v9, *v12, *v13;
    struct s_1416851d0_32 *v4;
    uint64_t v5, v6, v7, v8, v10, v14, v15, v16;
    struct s_1416851d0_33 *v11;
    uint8_t v18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (uint32_t)sub_14160dfd0(a1 + 8);
    if ((uint64_t)v1 > a3->f0x10_64) {
        sub_1416516f0(a3, a3, (int64_t)v1);
    }
    if (v1 < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)&g_14251f348;
        shadow_3 = 338;
        v4 = (struct s_1416851d0_32 *)VCALL(v3, 14)(v3, a1, 40, &shadow_3) /* likely */;
        if (v4 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_64 = 0;
        }
        v5 = a3->f0x8_64;
        v6 = v5 + 1;
        if (v6 >= v5) {
            if (v6 > a3->f0x10_64) {
                v7 = (v6 >> 2) + v6;
                sub_1416516f0(a3, a3, v7);
            }
        } else if (v6 < a3->f0x10_64 >> 1) {
            v8 = v6;
            sub_1416516f0(a3, a3, v8);
        }
        v9 = (void *)a3->f0x0_64;
        a3->f0x8_64 = v6;
        *(ptr_u *)(v9 + (v6 << 3) - 8) = v4;
        v10 = sub_1416850b0(a1, a2, *(uint64_u *)(a3->f0x0_64 + (a3->f0x8_64 << 3) - 8));
        if ((uint8_t)v10 != 0) goto continue_1416852c7;
        v11 = *(ptr_u *)(a3->f0x0_64 + (a3->f0x8_64 << 3) - 8);
        if (v11 != NULL) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v11->f0x10_64) /* likely */;
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11) /* likely */;
        }
        v14 = a3->f0x8_64;
        v15 = v14 - 1;
        if (v15 >= v14) {
            if (v15 <= a3->f0x10_64) {
                a3->f0x8_64 = v15;
                return 0;
            }
            v16 = (v15 >> 2) + v15;
        } else {
            v14 = a3->f0x10_64 >> 1;
            if (v15 >= v14) {
                a3->f0x8_64 = v15;
                return 0;
            }
            v16 = v15;
        }
        sub_1416516f0(a3, a3, v16, /*out rax*/ &v14);
        a3->f0x8_64 = v15;
        return 0;
    continue_1416852c7:
        v17 = v2 + 1;
        if (v17 >= v1) {
            v18 = 1;
            break;
        }
        v2 = v17;
    }
    return v18;
}
