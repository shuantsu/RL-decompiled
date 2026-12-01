/* sub_1415982c0 @ 0x1415982c0
 * 32 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14165bd70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415982c0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415982c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415982c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415982c0_0) == 48, "");

struct s_1415982c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415982c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415982c0_32) == 136, "");

struct s_1415982c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14165bd70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415982c0_33) == 736, "");

struct s_14165bd70_0; /* likely: accessed elsewhere (types.h) */

// 0x1415982c0 sub_1415982c0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1415982c0(struct s_1415982c0_0 *a1)
{
    sub_14165bd70(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728), a1, 0, 0); return;
}
