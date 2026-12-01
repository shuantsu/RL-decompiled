/* join @ 0x1414a7f00
 * name: join (registration table, likely)
 * registered (likely) as "join" in the table at 0x1420181e0 (13 entries)
 * 407 bytes, 16 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a7f19 (indirect)
 *   0x1414a7f5d sub_1413741d0
 *   0x1414a7f7a sub_14150c0e0
 *   0x1414a7fca sub_141533860
 *   0x1414a7fe3 sub_14150c0e0
 *   0x1414a7ff1 sub_1413c5580
 *   0x1414a8028 sub_1413c4fb0
 *   0x1414a8047 sub_1414e77a0
 *   0x1414a8060 sub_1413c5580
 *   0x1414a806a sub_1413743b0
 *   0x1414a808c sub_14150d4a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142019304 g_142019304 arg
 * interface:
 *   signature: void join(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a7f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a7f00_38 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a7f00_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7f00_0) == 64, "");

struct s_1414a7f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a7f00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7f00_32) == 240, "");

struct s_1414a7f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a7f00_35 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7f00_33) == 56, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a7f00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7f00_34) == 28, "");

struct s_1414a7f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414a7f00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7f00_35) == 32, "");

struct s_1414a7f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7f00_36) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a7f00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7f00_37) == 28, "");

struct s_1414a7f00_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414a7f00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7f00_38) == 16, "");

// 0x1414a7f00 join (407 bytes)
// likely: that there is no result (heuristic)
void join(struct s_1414a7f00_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1414a7f00_32 *v4;
    uint32_t v5, v8, v12;
    struct s_141533860_0 *v6;
    struct s_1414a7f00_34 *v7;
    uint64_t v9;
    struct s_1414a7f00_37 *v10;
    struct s_1414a7f00_38 *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    *(uint8_t *)(v3 + 148) = 0;
    sub_1413741d0(&local_38, *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48));
    if (a1->f0x38_32 != 0) {
        v4 = (struct s_1414a7f00_32 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533860_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141533860(v6, &shadow_0, v4, 0xffffffff, 0);
        v7 = (struct s_1414a7f00_34 *)shadow_0;
        sub_14150c0e0(v3, a1->f0x30_64, &local_38, v7->f0x0_64);
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    } else {
        sub_14150c0e0(v3, a1->f0x30_64, &local_38, &g_142019304);
    }
    v9 = local_38;
    v10 = (struct s_1414a7f00_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v9 != 0 ? v9 : (uint64_t)&g_141f45ceb, local_30);
    v10->f0x18_32 = v10->f0x18_32 + 1;
    v11 = (struct s_1414a7f00_38 *)a1->f0x8_64;
    if (v11->f0x0_8 >= 5) {
        sub_1414e77a0(v11);
    }
    v11->f0x0_8 = 5;
    v11->f0x8_64 = (uint64_t)v10;
    v12 = v10->f0x18_32;
    v10->f0x18_32 = v12;
    if (v12 == 0) {
        sub_1413c5580(v10);
    }
    sub_1413743b0(&local_38);
    return;
}
