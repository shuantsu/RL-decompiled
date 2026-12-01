/* sub_1414e40f0 @ 0x1414e40f0
 * 249 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e412e sub_1413c4ca0
 *   0x1414e4159 (indirect)
 *   0x1414e416a sub_1413c5580
 *   0x1414e4177 sub_141533150
 *   0x1414e41af (indirect)
 *   0x1414e41cf sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022c10 "data"
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142022c18 g_142022c18 stored
 * interface:
 *   signature: i64@rax sub_1414e40f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e40f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e40f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e40f0_1) == 240, "");

struct s_1414e40f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e40f0_0) == 40, "");

struct s_1414e40f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e40f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e40f0_32) == 48, "");

struct s_1414e40f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e40f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e40f0_33) == 32, "");

struct s_1414e40f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e40f0_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e40f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e40f0_35) == 28, "");

struct s_1414e40f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e40f0_36) == 28, "");

struct s_1414e40f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e40f0_37) == 40, "");

// 0x1414e40f0 sub_1414e40f0 (249 bytes)
// likely: the result (heuristic)
uint64_t sub_1414e40f0(struct s_1414e40f0_0 *a1, struct s_1414e40f0_1 *a2)
{
    struct s_1414e40f0_32 *v1;
    struct s_1414e40f0_35 *v2;
    struct s_1414e40f0_36 *v3;
    uint32_t v4;
    struct s_1414e40f0_37 *v5;
    uint8_t v6;
    uint64_t v7;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414e40f0_32 *)a2->f0xe8_64;
    local_30 = 0;
    v2 = (struct s_1414e40f0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 1560), "data", 4, 0);
    shadow_0 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a2 + 232, &shadow_0, &local_30) /* likely */;
    v3 = (struct s_1414e40f0_36 *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1414e40f0_37 *)sub_141533150(&local_30, a2);
    local_40 = (uint64_t)a2;
    local_38 = 0;
    local_48 = (uint64_t)&g_142022c18;
    VCALL(&v5->f0x20_64, 8)((void *)v5 + 32, (void *)a2 + 232, &local_48, 0, 0) /* likely */;
    v6 = local_30;
    v7 = local_38;
    local_48 = (uint64_t)&g_1420088c8;
    if (v6 >= 5) {
        sub_1414e77a0(&local_30);
    }
    return v7;
}
