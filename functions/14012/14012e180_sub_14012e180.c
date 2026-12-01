/* sub_14012e180 @ 0x14012e180
 * 823 bytes, 43 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012e4c0
 * calls:
 *   0x14012e1ef memcmp (import)
 *   0x14012e21f memcmp (import)
 *   0x14012e245 sub_1400c63a0
 *   0x14012e28b (indirect)
 *   0x14012e29b (indirect)
 *   0x14012e2d6 (indirect)
 *   0x14012e2eb sub_1400d8430
 *   0x14012e2f9 (indirect)
 *   0x14012e322 memcmp (import)
 *   0x14012e33b (indirect)
 *   0x14012e37b (indirect)
 *   0x14012e391 (indirect)
 *   0x14012e3a1 (indirect)
 *   0x14012e3b1 (indirect)
 *   0x14012e3c1 (indirect)
 *   0x14012e40a sub_1400c63a0
 *   0x14012e447 (indirect)
 *   0x14012e477 sub_14008fb20
 *   0x14012e483 class_141ffeeb0::class_141ffeeb0 (8)
 *   0x14012e493 _CxxThrowException (import)
 *   0x14012e4a1 class_141ffeeb0::class_141ffeeb0 (15)
 *   0x14012e4b0 _CxxThrowException (import)
 * structure: 23 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142006be8 "EqualityComparisonFilter"
 * globals:
 *   0x1422060c8 g_1422060c8 arg
 *   0x142218f60 g_142218f60 arg
 *   0x14251bc60 g_14251bc60 stored
 * interface:
 *   signature: i64@rax sub_14012e180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008ebe0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14012e180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14012e180_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e180_1) == 32, "");

struct s_14012e180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e180_0) == 120, "");

// 0x14012e180 sub_14012e180 (823 bytes)
// likely: the result (heuristic)
uint64_t sub_14012e180(struct s_14012e180_0 *a1, struct s_14012e180_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v9, v12, v13, v14, v15;
    struct s_14012e180_1 *v4, *v7;
    void *v5, *v8, *v10, *v11, *v16;
    uint8_t local_d0[64];
    uint8_t local_90[8];
    uint128_t local_80;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a6 == 0) {
        local_80 = u128(0xf, 0x0);
        *(uint8_t *)local_90 = 0;
        sub_14008fb20(local_90, 24, a3, "EqualityComparisonFilter") /* likely */;
        class_141ffeeb0__ctor_8((struct class_141ffeeb0 *)local_d0, local_90);
        _CxxThrowException(local_d0, &g_1422060c8) /* likely */;
        __trap("ud");
    }
    v1 = a5;
    v2 = a1->f0x48_64;
    v3 = a2->f0x10_64;
    if (v3 == v2) {
        if (a2->f0x18_64 < 16) {
            v4 = a2;
        } else {
            v4 = (struct s_14012e180_1 *)a2->f0x0_64;
        }
        if (a1->f0x50_64 < 16) {
            v5 = (void *)a1 + 56;
        } else {
            v5 = (void *)a1->f0x38_64;
        }
        if ((uint32_t)memcmp(v4, v5, v2) /* likely */ == 0) {
            if (a1->f0x31_8 == 0) {
                v6 = 0;
                goto L_b19;
            }
            return 0;
        }
    }
    if (v3 == a1->f0x68_64) {
        if (a2->f0x18_64 < 16) {
            v7 = a2;
        } else {
            v7 = (struct s_14012e180_1 *)a2->f0x0_64;
        }
        if (a1->f0x70_64 < 16) {
            v8 = (void *)a1 + 88;
        } else {
            v8 = (void *)a1->f0x58_64;
        }
        if ((uint32_t)memcmp(v7, v8, v3) /* likely */ == 0) {
            if (a1->f0x31_8 == 0) {
                v6 = 1;
                goto L_b19;
            }
            return 0;
        }
    }
    v9 = sub_1400c63a0(a1, 3, a3, a4, v1, 1, a2) /* likely */;
    return v9;
L_b19:
    v10 = (void *)a1 + (uint64_t)(v6 ^ 1) * 192;
    v11 = v10 + 120;
    if ((uint8_t)VCALL(v11, 25)(v11) /* likely */ != 0) {
        if (VCALL(v11, 16)(v11) /* likely */ < a4) goto L_b36;
    }
    if (a4 != 0) {
        local_4c = v6;
        for (;;) {
            if ((uint8_t)VCALL(v11, 17)(v11) /* likely */ == 0) {
                v6 = local_4c;
                break;
            }
            *(uint64_u *)local_90 = a4;
            v12 = sub_1400d8430(v10 + 152, local_90);
            v13 = VCALL(v11, 16)(v11, local_90) /* likely */;
            v14 = *(uint64_u *)local_90;
            if (v13 >= v14) {
                v13 = v14;
            }
            v15 = a4 < v13 ? a4 : v13;
            *(uint64_u *)local_90 = v15;
            if ((uint32_t)memcmp(a3, v12, v15) /* likely */ != 0) goto L_b36;
            a3 = a3 + v15;
            VCALL(v11, 22)(v11, v15) /* likely */;
            if (a4 == v15) {
                a4 = 0;
                v6 = local_4c;
                break;
            }
            a4 = a4 - v15;
        }
    }
    v16 = (void *)a1 + (uint64_t)v6 * 192 + 120;
    VCALL(v16, 6)(v16, a3, a4, 0, 1) /* likely */;
    if (a5 == 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v11, 17)(v11) /* likely */ == 0) {
        if ((uint8_t)VCALL(v11, 25)(v11) /* likely */ != 0) {
            VCALL(v11, 26)(v11) /* likely */;
            return 0;
        }
        if ((uint32_t)VCALL(v11, 31)(v11) /* likely */ == 0) {
            VCALL(v16, 6)(v16, 0, 0, 0xffffffff, 1) /* likely */;
            return 0;
        }
    }
L_b36:
    a1->f0x31_8 = 1;
    if (a1->f0x30_8 != 0) {
        class_141ffeeb0__ctor_15((struct class_141ffeeb0 *)local_90);
        _CxxThrowException(local_90, &g_142218f60) /* likely */;
        __trap("ud");
    }
    *(uint8_t *)local_90 = 0;
    v9 = sub_1400c63a0(a1, 1, local_90, 1, 0, 1, &g_14251bc60) /* likely */ != 0;
    return v9;
}
