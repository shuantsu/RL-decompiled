/* sub_1413d2170 @ 0x1413d2170
 * 22 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413d2170(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d2170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413d2170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2170_0) == 40, "");

struct s_1413d2170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d2170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2170_32) == 24, "");

struct s_1413d2170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2170_33) == 32, "");

// 0x1413d2170 sub_1413d2170 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_1413d2170(struct s_1413d2170_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24);
    return VCALL(v1, 55)(v1) /* likely */;
}
