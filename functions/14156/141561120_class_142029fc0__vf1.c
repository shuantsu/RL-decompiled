/* class_142029fc0::vf1 @ 0x141561120
 * name: class_142029fc0::vf1 (vtable); C name class_142029fc0__vf1
 * 42 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156113e sub_14157ac90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142029fc0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142029fc0 vtable_142029fc0 [code]
 * interface:
 *   signature: i8@rax class_142029fc0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029fc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141561120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561120_32) == 120, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141561120 class_142029fc0__vf1 (42 bytes)
// likely: the result (heuristic)
int8_t class_142029fc0__vf1(struct class_142029fc0 *this, uint64_t a2)
{
    if (this->f0x10_64 == 0) {
        sub_14157ac90((void *)this + 16, *(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 112) + (a2 << 3)));
    }
    return 1;
}
