/* sub_1414ab060 @ 0x1414ab060
 * registered (likely) as "toString" in the table at 0x1420181e0 (13 entries)
 * 391 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ab079 (indirect)
 *   0x1414ab0cf sub_141376760
 *   0x1414ab0f3 sub_1414e77a0
 *   0x1414ab127 sub_1413741d0
 *   0x1414ab13f sub_14150c0e0
 *   0x1414ab176 sub_1413c4fb0
 *   0x1414ab18d sub_1414e77a0
 *   0x1414ab1a6 sub_1413c5580
 *   0x1414ab1b0 sub_1413743b0
 * tail calls:
 *   sub_14150d4a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x142021240 "256 levels of recursion is reached\n"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142019304 g_142019304 arg
 * interface:
 *   signature: void sub_1414ab060(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414ab060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414ab060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ab060_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ab060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab060_0) == 56, "");

struct s_1414ab060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414ab060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab060_32) == 240, "");

struct s_1414ab060_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414ab060_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab060_33) == 16, "");

struct s_1414ab060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ab060_35 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab060_34) == 56, "");

struct s_1414ab060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ab060_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab060_35) == 32, "");

struct s_1414ab060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414ab060_37 * */
    uint8_t _pad_0x140[1240];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab060_36) == 1568, "");

struct s_1414ab060_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab060_37) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ab060 sub_1414ab060 (391 bytes)
// likely: that there is no result (heuristic)
void sub_1414ab060(struct s_1414ab060_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v9;
    uint64_t v5;
    struct s_1414ab060_37 *v6, *v12;
    struct s_1414ab060_33 *v7, *v10;
    uint32_t v8;
    struct s_1414ab060_36 *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    v4 = v3 + 144;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    if (*(int32_u *)v4 < 255) {
        sub_1413741d0(&local_38, *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48));
        sub_14150c0e0(v3, a1->f0x30_64, &local_38, &g_142019304);
        v5 = local_38;
        v6 = (struct s_1414ab060_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v5 != 0 ? v5 : (uint64_t)&g_141f45ceb, local_30);
        v6->f0x18_32 = v6->f0x18_32 + 1;
        v7 = (struct s_1414ab060_33 *)a1->f0x8_64;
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
        sub_1413743b0(&local_38);
    } else {
        v9 = *(ptr_u *)(v3 + 104);
        shadow_0 = 0x34000;
        sub_141376760(v9, &shadow_0, "256 levels of recursion is reached\n") /* likely */;
        v10 = (struct s_1414ab060_33 *)a1->f0x8_64;
        v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24);
        if (v10->f0x0_8 >= 5) {
            sub_1414e77a0(v10);
        }
        v10->f0x0_8 = 5;
        v12 = (struct s_1414ab060_37 *)v11->f0x138_64;
        v10->f0x8_64 = (uint64_t)v12;
        v12->f0x18_32 = v12->f0x18_32 + 1;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    return;
}
