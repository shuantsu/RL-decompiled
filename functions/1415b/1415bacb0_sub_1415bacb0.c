/* sub_1415bacb0 @ 0x1415bacb0
 * 29 bytes, 1 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14161faa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415bacb0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415bacb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415bacb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bacb0_0) == 48, "");

struct s_1415bacb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415bacb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bacb0_32) == 136, "");

struct s_1415bacb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14161faa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bacb0_33) == 736, "");

struct s_14161faa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415bacb0 sub_1415bacb0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1415bacb0(struct s_1415bacb0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    sub_14161faa0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728), a3, a4); return;
}
