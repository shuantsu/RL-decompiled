/* sub_1415f76a0 @ 0x1415f76a0
 * 26 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14163e280
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415f76a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f76a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f76a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f76a0_0) == 48, "");

struct s_1415f76a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f76a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f76a0_32) == 136, "");

struct s_1415f76a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14163e280_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f76a0_33) == 736, "");

struct s_14163e280_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f76a0 sub_1415f76a0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_1415f76a0(struct s_1415f76a0_0 *a1, void *a2)
{
    sub_14163e280(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728), a2, 0); return;
}
