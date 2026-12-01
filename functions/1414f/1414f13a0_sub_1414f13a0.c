/* sub_1414f13a0 @ 0x1414f13a0
 * 378 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f13ee sub_1413c4ca0
 *   0x1414f1419 (indirect)
 *   0x1414f142a sub_1413c5580
 *   0x1414f1437 sub_141533150
 *   0x1414f1464 (indirect)
 *   0x1414f1488 (indirect)
 *   0x1414f1491 (indirect)
 *   0x1414f14df (indirect)
 *   0x1414f1503 sub_1414e77a0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022c10 "data"
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x142022c28 g_142022c28 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414f13a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f13a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f13a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_1) == 240, "");

struct s_1414f13a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_0) == 40, "");

struct s_1414f13a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f13a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_32) == 48, "");

struct s_1414f13a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f13a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_33) == 32, "");

struct s_1414f13a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f13a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_35) == 28, "");

struct s_1414f13a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_36) == 28, "");

struct s_1414f13a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_37) == 40, "");

struct s_1414f13a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13a0_38) == 16, "");

// 0x1414f13a0 sub_1414f13a0 (378 bytes)
// likely: that there is no result (heuristic)
void sub_1414f13a0(struct s_1414f13a0_0 *a1, struct s_1414f13a0_1 *a2, void *a3)
{
    struct s_1414f13a0_35 *v1;
    struct s_1414f13a0_36 *v2;
    uint32_t v3;
    struct s_1414f13a0_37 *v4;
    void *v5, *v10;
    struct s_1414f13a0_38 *v6;
    uint64_t v7, v8, v9;
    uint8_t v11;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        return;
    }
    local_28 = 0;
    v1 = (struct s_1414f13a0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "data", 4, 0);
    shadow_2 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a2 + 232, &shadow_2, &local_28) /* likely */;
    v2 = (struct s_1414f13a0_36 *)shadow_2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    v4 = (struct s_1414f13a0_37 *)sub_141533150(&local_28, a2);
    v5 = *(ptr_u *)a3;
    local_40 = 0;
    local_48 = (uint64_t)&g_142022c28;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a3;
    VTCALL(v5, 1)(a3) /* likely */;
    VCALL(&v4->f0x20_64, 8)((void *)v4 + 32, (void *)a2 + 232, &local_48, 0, 0) /* likely */;
    VCALL(a3, 7)(a3) /* likely */;
    v6 = (struct s_1414f13a0_38 *)local_40;
    if (v6 != NULL) {
        v7 = 0;
        v8 = v6->f0x8_64 + 1;
        do {
            v9 = v7 + (uint64_t)v6 + 16;
            if (*(uint64_u *)v9 != -2) {
                *(uint64_u *)v9 = 0xfffffffffffffffe;
                v6 = (struct s_1414f13a0_38 *)local_40;
            }
            v7 = v7 + 24;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (v6 != NULL) {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v6) /* likely */;
        }
        local_40 = 0;
    }
    v11 = local_28;
    local_48 = (uint64_t)&g_1420088c8;
    if (v11 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
