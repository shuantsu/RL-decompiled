/* getSelectedText @ 0x1414bfe00
 * name: getSelectedText (registration table, likely)
 * registered (likely) as "getSelectedText" in the table at 0x142018490 (4 entries)
 * 347 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bfe19 (indirect)
 *   0x1414bfe89 sub_141532a70
 *   0x1414bfe9f sub_141409400
 *   0x1414bfedb sub_1413c4fb0
 *   0x1414bfef2 sub_1414e77a0
 *   0x1414bff0b sub_1413c5580
 *   0x1414bff30 (indirect)
 *   0x1414bff50 sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getSelectedText(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bfe00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bfe00_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bfe00_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfe00_0) == 64, "");

struct s_1414bfe00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414bfe00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfe00_32) == 240, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bfe00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414bfe00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfe00_33) == 48, "");

struct s_1414bfe00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414bfe00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfe00_34) == 32, "");

struct s_1414bfe00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfe00_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bfe00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfe00_36) == 28, "");

struct s_1414bfe00_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414bfe00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfe00_37) == 16, "");

// 0x1414bfe00 getSelectedText (347 bytes)
// likely: that there is no result (heuristic)
void getSelectedText(struct s_1414bfe00_0 *a1)
{
    void *v1, *v12, *v13, *v15;
    uint64_t v2, v3, v4, v8;
    struct s_1414bfe00_32 *v5;
    uint32_t v6, v11, v14;
    struct s_141532a70_0 *v7;
    struct s_1414bfe00_36 *v9;
    struct s_1414bfe00_37 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 43) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return;
    }
    v2 = a1->f0x10_64;
    v3 = v2 == 0 ? 0 : v2 - 32;
    if (v3 == 0) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = (v2 & 0xffffffffffffff00) | 0;
    } else {
        v5 = (struct s_1414bfe00_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141532a70_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        v4 = sub_141532a70(v7, v5);
    }
    sub_141409400(v3 + 104, &shadow_0, (uint8_t)v4);
    v8 = shadow_0 & 0xfffffffffffffffc;
    v9 = (struct s_1414bfe00_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v8 + 12, *(uint64_u *)v8 & 0x7fffffffffffffff);
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v10 = (struct s_1414bfe00_37 *)a1->f0x8_64;
    if (v10->f0x0_8 >= 5) {
        sub_1414e77a0(v10);
    }
    v10->f0x0_8 = 5;
    v10->f0x8_64 = (uint64_t)v9;
    v11 = v9->f0x18_32;
    v9->f0x18_32 = v11;
    if (v11 == 0) {
        sub_1413c5580(v9);
    }
    v12 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 == 1) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v12) /* likely */;
    }
    return;
}
