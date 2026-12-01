/* sub_14157ea30 @ 0x14157ea30
 * 30 bytes, 1 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141386680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14157ea30(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ea30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157ea30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ea30_0) == 48, "");

struct s_14157ea30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157ea30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ea30_32) == 136, "");

struct s_14157ea30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14157ea30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ea30_33) == 736, "");

struct s_14157ea30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141386680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ea30_34) == 24, "");

struct s_141386680_0; /* likely: accessed elsewhere (types.h) */

// 0x14157ea30 sub_14157ea30 (30 bytes)
// likely: that there is no result (heuristic)
void sub_14157ea30(struct s_14157ea30_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_141386680(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16), a3); return;
}
