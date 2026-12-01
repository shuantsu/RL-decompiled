/* localeCompare @ 0x1414bec40
 * name: localeCompare (registration table, likely)
 * registered (likely) as "localeCompare" in the table at 0x142017090 (7 entries)
 * 379 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bec54 sub_1414e77a0
 *   0x1414bec81 (indirect)
 *   0x1414becf3 sub_141533860
 *   0x1414bed09 sub_1414e0020
 *   0x1414bed15 sub_141532a70
 *   0x1414bed2d sub_1413c5280
 *   0x1414bed4c sub_1413c53c0
 *   0x1414bed5f sub_1414e77a0
 *   0x1414bed84 sub_1413c5580
 *   0x1414bedab sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void localeCompare(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414bec40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bec40_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bec40_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bec40_0) == 64, "");

struct s_1414bec40_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bec40_32) == 16, "");

struct s_1414bec40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414bec40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bec40_33) == 240, "");

struct s_1414bec40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bec40_34) == 105, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bec40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bec40_35) == 28, "");

// 0x1414bec40 localeCompare (379 bytes)
// likely: that there is no result (heuristic)
void localeCompare(struct s_1414bec40_0 *a1)
{
    struct s_1414bec40_32 *v1, *v12;
    struct s_1414bec40_34 *v2;
    void *v3, *v4, *v10;
    struct s_1414bec40_33 *v5;
    uint32_t v6, v14;
    struct s_141533860_0 *v7;
    uint8_t v8;
    struct s_141532a70_0 *v9;
    uint64_t v11;
    struct s_1414bec40_35 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414bec40_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = *(ptr_u *)(a1->f0x30_64 + 232);
    if (v2->f0x68_8 != 1) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v3, 2)(v3, v2) /* likely */ != 8) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */;
        return;
    }
    v4 = (void *)a1->f0x10_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v5 = (struct s_1414bec40_33 *)a1->f0x30_64;
    v6 = a1->f0x3c_32;
    if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
        v7 = NULL;
    } else {
        v7 = (struct s_141533860_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
    }
    sub_141533860(v7, &shadow_0, v5, 0xffffffff, 0);
    if ((int32_t)a1->f0x38_32 < 2) {
        v8 = 1;
    } else {
        v9 = (struct s_141532a70_0 *)sub_1414e0020(a1, 1);
        v8 = (uint8_t)sub_141532a70(v9, a1->f0x30_64) == 0;
    }
    v10 = *(ptr_u *)shadow_0;
    v11 = sub_1413c53c0(v4 == NULL ? 104 : (uint64_t)v4 + 72, v10, (uint32_t)sub_1413c5280(&shadow_0), v8);
    v12 = (struct s_1414bec40_32 *)a1->f0x8_64;
    if (v12->f0x0_8 >= 5) {
        sub_1414e77a0(v12);
    }
    v12->f0x0_8 = 3;
    v12->f0x8_64 = v_sitof32to64x2((uint64_t)(uint32_t)v11);
    v13 = (struct s_1414bec40_35 *)shadow_0;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    return;
}
