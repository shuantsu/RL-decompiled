/* sub_14012e5c0 @ 0x14012e5c0
 * 448 bytes, 28 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012e604 memcmp (import)
 *   0x14012e634 memcmp (import)
 *   0x14012e650 sub_1400c62b0
 *   0x14012e693 (indirect)
 *   0x14012e6a3 (indirect)
 *   0x14012e6ec sub_1400c63a0
 *   0x14012e70b (indirect)
 *   0x14012e75b (indirect)
 *   0x14012e76a class_141ffeeb0::class_141ffeeb0 (15)
 *   0x14012e779 _CxxThrowException (import)
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006c01 g_142006c01 addr
 *   0x142218f60 g_142218f60 arg
 *   0x14251bc60 g_14251bc60 stored
 * interface:
 *   signature: i8@rax sub_14012e5c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008ebe0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14012e5c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14012e5c0_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e5c0_1) == 32, "");

struct s_14012e5c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14012e5c0_0) == 120, "");

// 0x14012e5c0 sub_14012e5c0 (448 bytes)
// likely: the result (heuristic)
int8_t sub_14012e5c0(struct s_14012e5c0_0 *a1, struct s_14012e5c0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v10, v11, v12;
    struct s_14012e5c0_1 *v3, *v6;
    void *v4, *v7, *v8, *v9;
    uint32_t v5;
    uint8_t local_88[8];
    uint8_t local_80;
    uint64_t local_78;
    uint8_t local_68;

    v1 = a1->f0x48_64;
    v2 = a2->f0x10_64;
    if (v2 == v1) {
        if (a2->f0x18_64 < 16) {
            v3 = a2;
        } else {
            v3 = (struct s_14012e5c0_1 *)a2->f0x0_64;
        }
        if (a1->f0x50_64 < 16) {
            v4 = (void *)a1 + 56;
        } else {
            v4 = (void *)a1->f0x38_64;
        }
        if ((uint32_t)memcmp(v3, v4, v1) /* likely */ == 0) {
            if (a1->f0x31_8 == 0) {
                v5 = 0;
                goto L_b18;
            }
            return 0;
        }
    }
    if (v2 == a1->f0x68_64) {
        if (a2->f0x18_64 < 16) {
            v6 = a2;
        } else {
            v6 = (struct s_14012e5c0_1 *)a2->f0x0_64;
        }
        if (a1->f0x70_64 < 16) {
            v7 = (void *)a1 + 88;
        } else {
            v7 = (void *)a1->f0x58_64;
        }
        if ((uint32_t)memcmp(v6, v7, v2) /* likely */ == 0) {
            if (a1->f0x31_8 == 0) {
                v5 = 1;
                goto L_b18;
            }
            return 0;
        }
    }
    sub_1400c62b0(a1, 4, a3, a4, a2) /* likely */;
    return 0;
L_b18:
    v8 = (void *)a1 + (uint64_t)(v5 ^ 1) * 192 + 120;
    if ((uint8_t)VCALL(v8, 17)(v8) /* likely */ == 0) {
        if ((uint8_t)VCALL(v8, 25)(v8) /* likely */ == 0) {
            if ((uint32_t)VCALL(v8, 31)(v8) /* likely */ == 0) {
                v9 = (void *)a1 + (uint64_t)v5 * 192 + 120;
                VCALL(v9, 13)(v9, 0xffffffff, 1) /* likely */;
                return 0;
            }
            local_78 = (uint64_t)&g_14251bc60;
            local_80 = a4;
            *(uint32_u *)local_88 = 0;
            v10 = 2;
            v11 = (uint64_t)&g_142006c01;
            v12 = sub_1400c63a0(a1, v10, v11, 1, *(uint64_u *)local_88, local_80, local_78) /* likely */;
            return v12 != 0;
        }
    }
    a1->f0x31_8 = 1;
    if (a1->f0x30_8 != 0) {
        class_141ffeeb0__ctor_15((struct class_141ffeeb0 *)&local_68);
        _CxxThrowException(&local_68, &g_142218f60) /* likely */;
        __trap("ud");
    }
    local_68 = 0;
    local_78 = (uint64_t)&g_14251bc60;
    local_80 = a4;
    *(uint32_u *)local_88 = 0;
    v10 = 1;
    v11 = (uint64_t)&local_68;
    v12 = sub_1400c63a0(a1, v10, v11, 1, *(uint64_u *)local_88, local_80, local_78) /* likely */;
    return v12 != 0;
}
