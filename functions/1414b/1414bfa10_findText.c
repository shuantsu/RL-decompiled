/* findText @ 0x1414bfa10
 * name: findText (registration table, likely)
 * registered (likely) as "findText" in the table at 0x142018420 (10 entries)
 * 511 bytes, 21 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bfa29 (indirect)
 *   0x1414bfaae sub_141533e10
 *   0x1414bfb0e sub_141533860
 *   0x1414bfb54 sub_141532a70
 *   0x1414bfb6d sub_1413740e0
 *   0x1414bfb8a sub_141408ef0
 *   0x1414bfba2 sub_1414e77a0
 *   0x1414bfbcf (indirect)
 *   0x1414bfbdd sub_1413c5580
 *   0x1414bfc04 sub_14150d4a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void findText(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bfa10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bfa10_34 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bfa10_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfa10_0) == 64, "");

struct s_1414bfa10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfa10_32) == 52, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bfa10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfa10_33) == 36, "");

struct s_1414bfa10_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfa10_34) == 12, "");

struct s_1414bfa10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfa10_35) == 28, "");

// 0x1414bfa10 findText (511 bytes)
// likely: that there is no result (heuristic)
void findText(struct s_1414bfa10_0 *a1)
{
    void *v1, *v2, *v18, *v19, *v21;
    uint64_t v3, v7, v14;
    struct s_1414bfa10_32 *v4, *v8, *v11;
    uint32_t v5, v9, v12, v20, v23;
    struct s_141533e10_0 *v6;
    struct s_141533860_0 *v10;
    struct s_141532a70_0 *v13;
    struct s_1414bfa10_33 *v15;
    int64_t v16;
    struct s_1414bfa10_34 *v17;
    struct s_1414bfa10_35 *v22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 43) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0 || (int32_t)a1->f0x38_32 < 3) {
        return;
    }
    v4 = (struct s_1414bfa10_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = sub_141533e10(v6, v4);
    v8 = (struct s_1414bfa10_32 *)a1->f0x30_64;
    v9 = a1->f0x3c_32 - 1;
    if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141533860_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
    }
    sub_141533860(v10, &shadow_1, v8, 0xffffffff, 0);
    v11 = (struct s_1414bfa10_32 *)a1->f0x30_64;
    v12 = a1->f0x3c_32 - 2;
    if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
        v13 = NULL;
    } else {
        v13 = (struct s_141532a70_0 *)(((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3)));
    }
    v14 = sub_141532a70(v13, v11);
    v15 = (struct s_1414bfa10_33 *)shadow_1;
    sub_1413740e0(&shadow_0, v15->f0x0_64, v15->f0x20_32);
    v16 = sub_141408ef0(v3 + 104, (uint32_t)v7, (shadow_0 & 0xfffffffffffffffc) + 12, (uint8_t)v14);
    v17 = (struct s_1414bfa10_34 *)a1->f0x8_64;
    if (v17->f0x0_8 >= 5) {
        sub_1414e77a0(v17);
    }
    v17->f0x0_8 = 4;
    v17->f0x8_32 = v16;
    v18 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v19 = v18 + 8;
    v20 = *(uint32_u *)v19;
    *(uint32_u *)v19 = v20 - 1;
    if (v20 == 1) {
        v21 = *(ptr_u *)&g_14251f348;
        VCALL(v21, 12)(v21, v18) /* likely */;
    }
    v22 = (struct s_1414bfa10_35 *)shadow_1;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    return;
}
