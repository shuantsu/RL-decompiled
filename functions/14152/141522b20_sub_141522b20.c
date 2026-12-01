/* sub_141522b20 @ 0x141522b20
 * 170 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522b61 sub_1413c4ca0
 *   0x141522b76 sub_1414d6820
 *   0x141522b94 sub_141528a50
 *   0x141522ba4 sub_1413c5580
 *   0x141522bb5 sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022c10 "data"
 * interface:
 *   signature: void sub_141522b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141522b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141522b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522b20_1) == 240, "");

struct s_1414d6820_1; /* likely: accessed elsewhere (types.h) */

struct s_141522b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141522b20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522b20_32) == 48, "");

struct s_141522b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141522b20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522b20_33) == 32, "");

struct s_141522b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522b20_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141522b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522b20_35) == 28, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141522b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522b20_36) == 28, "");

// 0x141522b20 sub_141522b20 (170 bytes)
// likely: that there is no result (heuristic)
void sub_141522b20(void *a1, struct s_141522b20_1 *a2, struct s_1414d6820_1 *a3)
{
    struct s_141522b20_32 *v1;
    struct s_141522b20_35 *v2;
    struct s_141522b20_36 *v3;
    uint32_t v4;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141522b20_32 *)a2->f0xe8_64;
    shadow_0 = 0;
    v2 = (struct s_141522b20_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 1560), "data", 4, 0);
    shadow_1 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141528a50((struct class_14201a6b0 *)((uint64_t)a1 + 32), a2, &shadow_1, sub_1414d6820(&local_28, a3), &shadow_0);
    v3 = (struct s_141522b20_36 *)shadow_1;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
