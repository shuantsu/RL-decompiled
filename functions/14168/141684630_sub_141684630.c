/* sub_141684630 @ 0x141684630
 * 462 bytes, 26 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168464c sub_14160dfd0
 *   0x141684663 sub_1416516f0
 *   0x1416846a9 (indirect)
 *   0x141684719 sub_1416516f0
 *   0x14168473a sub_141683800
 *   0x141684769 (indirect)
 *   0x14168477a (indirect)
 *   0x14168478b (indirect)
 *   0x14168479b (indirect)
 *   0x1416847d2 sub_1416516f0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141684630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141684630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684630_1) == 24, "");

struct s_141684630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684630_32) == 88, "");

struct s_141683800_1; /* likely: accessed elsewhere (types.h) */

struct s_141684630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684630_33) == 72, "");

// 0x141684630 sub_141684630 (462 bytes)
// likely: the result (heuristic)
int8_t sub_141684630(void *a1, struct s_141684630_1 *a2)
{
    void *v1, *v7, *v13, *v15, *v16, *v17, *v18;
    uint64_t v2, v3, v4, v9, v10, v11, v12, v19, v20, v21;
    int32_t v5;
    uint8_t v6;
    struct s_141684630_32 *v8;
    struct s_141684630_33 *v14;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1 + 8;
    v2 = sub_14160dfd0(v1);
    v3 = (int32_t)v2;
    if (v3 <= a2->f0x10_64) {
        v4 = v2;
    } else {
        sub_1416516f0(a2, a2, v3, /*out rax*/ &v4);
    }
    v5 = 0;
    for (;;) {
        if (v5 >= (int32_t)v2) {
            v6 = 1;
            break;
        }
        v7 = *(ptr_u *)&g_14251f348;
        shadow_1 = 338;
        v8 = (struct s_141684630_32 *)VCALL(v7, 14)(v7, a1, 88, &shadow_1) /* likely */;
        if (v8 != NULL) {
            v8->f0x4_64 = 0xffffffffffffffff;
            v8->f0x10_64 = 0;
            v8->f0x18_64 = 0;
            v8->f0x20_64 = 0;
            v8->f0x28_64 = 0;
            v8->f0x30_64 = 0;
            v8->f0x38_64 = 0;
            v8->f0x40_64 = 0;
            v8->f0x48_64 = 0;
            v8->f0x50_64 = 0;
        }
        v9 = a2->f0x8_64;
        v10 = v9 + 1;
        if (v10 >= v9) {
            if (v10 > a2->f0x10_64) {
                v11 = (v10 >> 2) + v10;
                sub_1416516f0(a2, a2, v11);
            }
        } else if (v10 < a2->f0x10_64 >> 1) {
            v12 = v10;
            sub_1416516f0(a2, a2, v12);
        }
        v13 = (void *)a2->f0x0_64;
        a2->f0x8_64 = v10;
        *(ptr_u *)(v13 + (v10 << 3) - 8) = v8;
        v4 = sub_141683800(v1, *(uint64_u *)(a2->f0x0_64 + (a2->f0x8_64 << 3) - 8));
        if ((uint8_t)v4 != 0) goto continue_141684743;
        v14 = *(ptr_u *)(a2->f0x0_64 + (a2->f0x8_64 << 3) - 8);
        if (v14 != NULL) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v14->f0x40_64) /* likely */;
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v14->f0x28_64) /* likely */;
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v14->f0x10_64) /* likely */;
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v14) /* likely */;
        }
        v19 = a2->f0x8_64;
        v20 = v19 - 1;
        if (v20 >= v19) {
            if (v20 <= a2->f0x10_64) {
                a2->f0x8_64 = v20;
                return 0;
            }
            v21 = (v20 >> 2) + v20;
        } else {
            v19 = a2->f0x10_64 >> 1;
            if (v20 >= v19) {
                a2->f0x8_64 = v20;
                return 0;
            }
            v21 = v20;
        }
        sub_1416516f0(a2, a2, v21, /*out rax*/ &v19);
        a2->f0x8_64 = v20;
        return 0;
    continue_141684743:
        v5 = v5 + 1;
    }
    return v6;
}
