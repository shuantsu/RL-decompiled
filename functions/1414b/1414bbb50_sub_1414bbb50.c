/* sub_1414bbb50 @ 0x1414bbb50
 * 310 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bbb8b (indirect)
 *   0x1414bbbb9 sub_1413c4ca0
 *   0x1414bbbd9 (indirect)
 *   0x1414bbbfb sub_1413c4fb0
 *   0x1414bbc0f sub_1413c5580
 *   0x1414bbc3c (indirect)
 *   0x1414bbc4b sub_1414e77a0
 *   0x1414bbc64 sub_1413c5580
 *   0x1414bbc76 sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142012570 "UNKNOWN"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414bbb50(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bbb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bbb50_41 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414bbb50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_0) == 56, "");

struct s_1414bbb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414bbb50_33 * */
    uint64_t f0xe8_64; /* struct s_1414bbb50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_32) == 240, "");

struct s_1414bbb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414bbb50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_33) == 40, "");

struct s_1414bbb50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414bbb50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_34) == 24, "");

struct s_1414bbb50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_35) == 24, "");

struct s_1414bbb50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_36) == 8, "");

struct s_1414bbb50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414bbb50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_37) == 48, "");

struct s_1414bbb50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414bbb50_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_38) == 32, "");

struct s_1414bbb50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_39) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bbb50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_40) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bbb50_41 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414bbb50_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bbb50_41) == 16, "");

// 0x1414bbb50 sub_1414bbb50 (310 bytes)
// likely: that there is no result (heuristic)
void sub_1414bbb50(struct s_1414bbb50_0 *a1)
{
    struct s_1414bbb50_32 *v1;
    void *v2, *v9, *v10, *v12;
    struct s_1414bbb50_36 *v3;
    struct s_1414bbb50_40 *v4, *v7;
    bool v5;
    uint64_t v6;
    uint32_t v8, v11, v14;
    struct s_1414bbb50_41 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414bbb50_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16) + 16);
    v3 = (struct s_1414bbb50_36 *)VCALL(v2, 3)(v2, 24) /* likely */;
    v4 = (struct s_1414bbb50_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "UNKNOWN", 7, 0);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = v3 == NULL;
    if (!v5) {
        v6 = *(uint64_u *)VCALL(v3, 10)(v3, &shadow_0) /* likely */ & 0xfffffffffffffffc;
        v7 = (struct s_1414bbb50_40 *)sub_1413c4fb0(v4->f0x8_64, v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff);
        v7->f0x18_32 = v7->f0x18_32 + 1;
        v8 = v4->f0x18_32;
        v4->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v4);
        }
        v9 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v10 = v9 + 8;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 - 1;
        if (v11 != 1) {
            v4 = v7;
        } else {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v9) /* likely */;
            v4 = v7;
        }
    }
    v13 = (struct s_1414bbb50_41 *)a1->f0x8_64;
    if (v13->f0x0_8 >= 5) {
        sub_1414e77a0(v13);
    }
    v13->f0x0_8 = 5;
    v13->f0x8_64 = (uint64_t)v4;
    v14 = v4->f0x18_32;
    v4->f0x18_32 = v14;
    if (v14 == 0) {
        sub_1413c5580(v4);
    }
    if (!v5) {
        sub_14135f700(v3);
    }
    return;
}
