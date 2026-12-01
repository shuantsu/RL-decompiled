/* sub_1418c8a80 @ 0x1418c8a80
 * 32 bytes, 1 blocks, 7 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418c8a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c8a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct class_4591 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8a80_0) == 56, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1418c8a80 sub_1418c8a80 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1418c8a80(struct s_1418c8a80_0 *a1, struct class_14207a490 *a2)
{
    void *v1;

    a1->f0x28_64 = (uint64_t)a2;
    v1 = (void *)a2->f0x628_64;
    a1->f0x30_64 = (uint64_t)v1;
    VCALL(v1, 133)(v1, (void *)a1 + 8, a1) /* likely */; return;
}
