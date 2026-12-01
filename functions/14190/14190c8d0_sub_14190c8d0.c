/* sub_14190c8d0 @ 0x14190c8d0
 * 54 bytes, 1 blocks, 12 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14190c8d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190c8d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c8d0_2) == 12, "");

struct s_14190c8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[124];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[472];
    uint64_t f0x260_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c8d0_0) == 616, "");

// 0x14190c8d0 sub_14190c8d0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14190c8d0(struct s_14190c8d0_0 *a1, uint32_t a2, struct s_14190c8d0_2 *a3)
{
    void *v1;

    v1 = (void *)(((uint64_t)a2 << 4) + a1->f0x260_64);
    *(uint32_u *)v1 = a3->f0x0_32;
    *(uint32_u *)(v1 + 4) = a3->f0x4_32;
    *(uint32_u *)(v1 + 8) = a3->f0x8_32;
    VCALL(a1, 93)(a1, a1->f0x84_32, a3, v1) /* likely */; return;
}
