/* sub_141536820 @ 0x141536820
 * 305 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153683c sub_1414fd840
 *   0x141536852 (indirect)
 *   0x141536880 sub_1413c4ca0
 *   0x1415368aa (indirect)
 *   0x1415368b8 sub_1413c5580
 *   0x1415368c9 sub_1414e77a0
 *   0x1415368f8 sub_1413c4ca0
 *   0x141536922 (indirect)
 *   0x141536930 sub_1413c5580
 *   0x141536941 sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * interface:
 *   signature: void sub_141536820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141536820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141536820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536820_1) == 240, "");

struct class_14201dac8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141536820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141536820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536820_32) == 48, "");

struct s_141536820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141536820_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536820_33) == 32, "");

struct s_141536820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536820_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141536820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536820_35) == 28, "");

struct s_141536820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536820_36) == 28, "");

struct s_141536820_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536820_37) == 28, "");

struct s_141536820_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536820_38) == 28, "");

// 0x141536820 sub_141536820 (305 bytes)
// likely: that there is no result (heuristic)
void sub_141536820(struct class_14201dac8 *a1, struct s_141536820_1 *a2)
{
    uint64_t v1;
    struct s_141536820_32 *v2, *v6;
    struct s_141536820_35 *v3;
    struct s_141536820_36 *v4;
    uint32_t v5, v9;
    struct s_141536820_37 *v7;
    struct s_141536820_38 *v8;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_1414fd840(a2->f0xe8_64, 30);
    VCALL(&a1->f0x20_64, 13)((void *)a1 + 32, (void *)a2 + 232, v1) /* likely */;
    v2 = (struct s_141536820_32 *)a2->f0xe8_64;
    shadow_0 = 4;
    local_28 = 10;
    v3 = (struct s_141536820_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 24) + 1560), "width", 5, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, (void *)a2 + 232, &shadow_1, &local_28, &shadow_0) /* likely */;
    v4 = (struct s_141536820_36 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    v6 = (struct s_141536820_32 *)a2->f0xe8_64;
    shadow_0 = 4;
    local_28 = 10;
    v7 = (struct s_141536820_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 24) + 1560), "height", 6, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, (void *)a2 + 232, &shadow_1, &local_28, &shadow_0) /* likely */;
    v8 = (struct s_141536820_38 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
