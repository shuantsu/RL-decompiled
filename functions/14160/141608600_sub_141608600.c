/* sub_141608600 @ 0x141608600
 * 39 bytes, 1 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141608600(i64 a0@rcx, i64 a1@rdx (unused, likely), f64 a2@xmm2 (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608600_0) == 48, "");

struct s_141608600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608600_32) == 136, "");

struct s_141608600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141608600_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608600_33) == 736, "");

struct s_141608600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608600_34) == 24, "");

// 0x141608600 sub_141608600 (39 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_141608600(struct s_141608600_0 *a1, uint64_t a2, uint128_t a3)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    VCALL(v1, 33)(v1, (float)as_f64((uint64_t)a3), a3) /* likely */; return;
}
