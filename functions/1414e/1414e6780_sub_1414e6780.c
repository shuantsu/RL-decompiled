/* sub_1414e6780 @ 0x1414e6780
 * 470 bytes, 19 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6799 (indirect)
 *   0x1414e681b sub_141533860
 *   0x1414e682d sub_141374040
 *   0x1414e683b sub_1413c5580
 *   0x1414e6892 sub_141533860
 *   0x1414e68a4 sub_141374040
 *   0x1414e68bd sub_14150cea0
 *   0x1414e68cd sub_14150eea0
 *   0x1414e68fb (indirect)
 *   0x1414e6909 sub_1413c5580
 *   0x1414e6930 (indirect)
 *   0x1414e694b sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a1b0 "LoadVars"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414e6780(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e6780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414e6780_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6780_0) == 64, "");

struct s_1414e6780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6780_32) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e6780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6780_33) == 28, "");

struct s_1414e6780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6780_34) == 28, "");

// 0x1414e6780 sub_1414e6780 (470 bytes)
// likely: that there is no result (heuristic)
void sub_1414e6780(struct s_1414e6780_0 *a1)
{
    void *v1, *v2, *v5, *v13, *v14, *v16, *v19, *v20, *v22;
    struct s_1414e6780_32 *v3, *v9;
    uint32_t v4, v8, v10, v15, v18, v21;
    struct s_141533860_0 *v6;
    struct s_1414e6780_33 *v7;
    struct s_141533860_0 *v11;
    uint64_t v12;
    struct s_1414e6780_34 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "LoadVars") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 27) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "LoadVars") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_1414e6780_32 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    v5 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533860_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    sub_141533860(v6, &shadow_2, v3, 0xffffffff, 0);
    v7 = (struct s_1414e6780_33 *)shadow_2;
    sub_141374040(&shadow_3, v7->f0x0_64);
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    v9 = (struct s_1414e6780_32 *)a1->f0x30_64;
    v10 = a1->f0x3c_32;
    if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
        v11 = NULL;
    } else {
        v11 = (struct s_141533860_0 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
    }
    sub_141533860(v11, &shadow_1, v9, 0xffffffff, 0);
    sub_141374040(&shadow_0, *(uint64_u *)shadow_1);
    v12 = sub_14150cea0(a1->f0x30_64, v5 == NULL ? 0 : (uint64_t)v5 + 32, &shadow_0);
    sub_14150eea0(v5, a1->f0x30_64, (uint8_t)v12);
    v13 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    v17 = (struct s_1414e6780_34 *)shadow_1;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    v19 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v20 = v19 + 8;
    v21 = *(uint32_u *)v20;
    *(uint32_u *)v20 = v21 - 1;
    if (v21 != 1) {
        return;
    }
    v22 = *(ptr_u *)&g_14251f348;
    VCALL(v22, 12)(v22, v19) /* likely */;
    return;
}
