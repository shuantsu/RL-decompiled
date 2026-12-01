/* sub_141599550 @ 0x141599550
 * 37 bytes, 3 blocks, 10 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141654b40
 *   sub_141654b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141599550(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141599550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141599550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599550_0) == 104, "");

struct s_141599550_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416568e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599550_2) == 104, "");

struct s_141599550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599550_32) == 110, "");

struct s_1416568e0_2; /* likely: accessed elsewhere (types.h) */

// 0x141599550 sub_141599550 (37 bytes)
// likely: that there is no result (heuristic)
void sub_141599550(struct s_141599550_0 *a1, uint64_t a2, struct s_141599550_2 *a3)
{
    struct s_141599550_32 *v1;

    v1 = (struct s_141599550_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_141654b40((void *)v1 + ((uint64_t)v1->f0x6d_8 << 2), a3->f0x60_64); return;
    }
    sub_141654b40(0, a3->f0x60_64); return;
}
