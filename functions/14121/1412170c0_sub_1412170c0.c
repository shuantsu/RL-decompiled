/* sub_1412170c0 @ 0x1412170c0
 * 49 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412170c5 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412170c0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1412170c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412170c0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412170c0_0) == 16, "");

struct s_1412170c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412170c0_32) == 144, "");

// 0x1412170c0 sub_1412170c0 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_1412170c0(struct s_1412170c0_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(a1->f0x0_64 + 136);
    if (v1 == 0) {
        return 1;
    }
    return ((fn_t)v1)(a1->f0x8_64, rdx) /* likely */;
}
