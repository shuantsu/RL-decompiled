/* sub_1414f37a0 @ 0x1414f37a0
 * 372 bytes, 9 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f37dd sub_1413c4ca0
 *   0x1414f37fb (indirect)
 *   0x1414f3809 sub_1413c5580
 *   0x1414f382e sub_1413c4ca0
 *   0x1414f384d (indirect)
 *   0x1414f385b sub_1413c5580
 *   0x1414f3880 sub_1413c4ca0
 *   0x1414f389f (indirect)
 *   0x1414f38ad sub_1413c5580
 *   0x1414f38d2 sub_1413c4ca0
 *   0x1414f38f1 (indirect)
 *   0x1414f38ff sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 * interface:
 *   signature: void sub_1414f37a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f37a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f37a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_0) == 240, "");

struct s_1414f37a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_1) == 40, "");

struct s_1414f37a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f37a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_32) == 48, "");

struct s_1414f37a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f37a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_33) == 32, "");

struct s_1414f37a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f37a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_35) == 28, "");

struct s_1414f37a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_36) == 28, "");

struct s_1414f37a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_37) == 28, "");

struct s_1414f37a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_38) == 28, "");

struct s_1414f37a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_39) == 28, "");

struct s_1414f37a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_40) == 28, "");

struct s_1414f37a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_41) == 28, "");

struct s_1414f37a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f37a0_42) == 28, "");

// 0x1414f37a0 sub_1414f37a0 (372 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1414f37a0(struct s_1414f37a0_0 *a1, struct s_1414f37a0_1 *a2, uint64_t a3)
{
    struct s_1414f37a0_35 *v1;
    struct s_1414f37a0_36 *v2;
    uint32_t v3, v6, v9, v12;
    struct s_1414f37a0_37 *v4;
    struct s_1414f37a0_38 *v5;
    struct s_1414f37a0_39 *v7;
    struct s_1414f37a0_40 *v8;
    struct s_1414f37a0_41 *v10;
    struct s_1414f37a0_42 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414f37a0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), &g_142018a2c, 1, 0);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3) /* likely */;
    v2 = (struct s_1414f37a0_36 *)shadow_0;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    v4 = (struct s_1414f37a0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), &g_142018a48, 1, 0);
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 32) /* likely */;
    v5 = (struct s_1414f37a0_38 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_1414f37a0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "width", 5, 0);
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 64) /* likely */;
    v8 = (struct s_1414f37a0_40 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = (struct s_1414f37a0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "height", 6, 0);
    shadow_0 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 96) /* likely */;
    v11 = (struct s_1414f37a0_42 *)shadow_0;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    return;
}
