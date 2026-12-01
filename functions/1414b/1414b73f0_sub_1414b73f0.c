/* sub_1414b73f0 @ 0x1414b73f0
 * registered (likely) as "toString" in the table at 0x142017d40 (15 entries)
 * 357 bytes, 10 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b7409 (indirect)
 *   0x1414b7423 sub_1413741b0
 *   0x1414b7471 (indirect)
 *   0x1414b7479 sub_141375930
 *   0x1414b748d sub_141375cb0
 *   0x1414b74c9 sub_1413c4fb0
 *   0x1414b74e0 sub_1414e77a0
 *   0x1414b74f9 sub_1413c5580
 *   0x1414b752f (indirect)
 *   0x1414b754a sub_14150d4a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a1b0 "LoadVars"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142022548 g_142022548 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414b73f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b73f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b73f0_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b73f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b73f0_0) == 56, "");

struct s_1414b73f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414b73f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b73f0_32) == 240, "");

struct s_1414b73f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b73f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b73f0_33) == 48, "");

struct s_1414b73f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414b73f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b73f0_34) == 32, "");

struct s_1414b73f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b73f0_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b73f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b73f0_36) == 28, "");

struct s_1414b73f0_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414b73f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b73f0_37) == 16, "");

// 0x1414b73f0 sub_1414b73f0 (357 bytes)
// likely: that there is no result (heuristic)
void sub_1414b73f0(struct s_1414b73f0_0 *a1)
{
    void *v1, *v4, *v9, *v10, *v12;
    uint64_t v2, v3, v5;
    struct s_1414b73f0_36 *v6;
    struct s_1414b73f0_37 *v7;
    uint32_t v8, v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "LoadVars") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 27) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "LoadVars") /* likely */;
        return;
    }
    v2 = a1->f0x10_64;
    sub_1413741b0(&shadow_0);
    v3 = a1->f0x30_64;
    local_28 = (uint64_t)&g_142022548;
    local_20 = v3;
    local_18 = (uint64_t)&shadow_0;
    v4 = (void *)(v2 == 0 ? 32 : v2);
    VCALL(v4, 8)(v4, v3 + 232, &local_28, 0, 0) /* likely */;
    sub_141375cb0(&shadow_0, sub_141375930(&shadow_0) - 1, 1);
    v5 = shadow_0 & 0xfffffffffffffffc;
    v6 = (struct s_1414b73f0_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v5 + 12, *(uint64_u *)v5 & 0x7fffffffffffffff);
    v6->f0x18_32 = v6->f0x18_32 + 1;
    v7 = (struct s_1414b73f0_37 *)a1->f0x8_64;
    if (v7->f0x0_8 >= 5) {
        sub_1414e77a0(v7);
    }
    v7->f0x0_8 = 5;
    v7->f0x8_64 = (uint64_t)v6;
    v8 = v6->f0x18_32;
    v6->f0x18_32 = v8;
    if (v8 == 0) {
        sub_1413c5580(v6);
    }
    v9 = (void *)(shadow_0 & 0xfffffffffffffffc);
    local_28 = (uint64_t)&g_1420088c8;
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 != 1) {
        return;
    }
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, v9) /* likely */;
    return;
}
