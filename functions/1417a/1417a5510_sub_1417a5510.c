/* sub_1417a5510 @ 0x1417a5510
 * 53 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a5537 sub_141773420
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142075960 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417a5510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a5510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5510_1) == 20, "");

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x1417a5510 sub_1417a5510 (53 bytes)
// likely: the result (heuristic)
struct s_1417a5510_1 *sub_1417a5510(struct class_142075960 *this, struct s_1417a5510_1 *a2)
{
    void *v1;
    uint32_t local_18;

    v1 = (void *)this + 136;
    local_18 = 0;
    a2->f0x0_64 = (uint64_t)this + 160;
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x10_32 = 0;
    sub_141773420(v1);
    return a2;
}
