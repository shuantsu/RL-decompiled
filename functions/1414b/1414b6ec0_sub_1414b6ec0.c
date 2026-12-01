/* sub_1414b6ec0 @ 0x1414b6ec0
 * registered (likely) as "load" in the table at 0x142017cf0 (6 entries)
 * 309 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b6eda sub_1414e77a0
 *   0x1414b6f01 (indirect)
 *   0x1414b6f70 sub_141533860
 *   0x1414b6f9e sub_1414df520
 *   0x1414b6faa sub_1414e77a0
 *   0x1414b6fe5 sub_14150d4a0
 * tail calls:
 *   sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a1b0 "LoadVars"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414b6ec0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b6ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b6ec0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b6ec0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6ec0_0) == 64, "");

struct s_1414b6ec0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6ec0_32) == 9, "");

struct s_1414b6ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414b6ec0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6ec0_33) == 232, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b6ec0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6ec0_34) == 28, "");

struct s_1414b6ec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414b6ec0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6ec0_35) == 40, "");

struct s_1414b6ec0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b6ec0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6ec0_36) == 24, "");

struct s_1414b6ec0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414df520_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6ec0_37) == 32, "");

struct s_1414df520_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b6ec0 sub_1414b6ec0 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1414b6ec0(struct s_1414b6ec0_0 *a1)
{
    struct s_1414b6ec0_32 *v1, *v9;
    void *v2, *v3, *v6;
    struct s_1414b6ec0_33 *v4;
    uint32_t v5, v10;
    struct s_141533860_0 *v7;
    struct s_1414b6ec0_34 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x38_32 == 0) {
        v1 = (struct s_1414b6ec0_32 *)a1->f0x8_64;
        sub_1414e77a0(v1);
        v1->f0x0_8 = 2;
        v1->f0x8_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "LoadVars") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 27) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "LoadVars") /* likely */;
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (struct s_1414b6ec0_33 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    v6 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v7 = NULL;
    } else {
        v7 = (struct s_141533860_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141533860(v7, &shadow_0, v4, 0xffffffff, 0);
    *(uint64_u *)(v6 + 104) = 0;
    v8 = (struct s_1414b6ec0_34 *)shadow_0;
    sub_1414df520(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 24), v6, v8->f0x0_64, 0);
    v9 = (struct s_1414b6ec0_32 *)a1->f0x8_64;
    sub_1414e77a0(v9);
    v9->f0x0_8 = 2;
    v9->f0x8_8 = 1;
    v10 = v8->f0x18_32;
    v8->f0x18_32 = v10 - 1;
    if (v10 != 1) {
        return;
    }
    sub_1413c5580(v8); return;
}
