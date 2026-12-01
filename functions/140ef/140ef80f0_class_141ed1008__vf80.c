/* class_141ed1008::vf80 @ 0x140ef80f0
 * name: class_141ed1008::vf80 (vtable); C name class_141ed1008__vf80
 * 79 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef80f9 class_141ed05e8::vf80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed1008 (slot 80, overrides class_141ed05e8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ed1008 vtable_141ed1008 [code]
 * interface:
 *   signature: void class_141ed1008__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed1008; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64 */

struct s_140ef80f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef80f0_32) == 32, "");

// 0x140ef80f0 class_141ed1008__vf80 (79 bytes)
// likely: that there is no result (heuristic)
void class_141ed1008__vf80(struct class_141ed1008 *this)
{
    class_141ed05e8__vf80((struct class_141ed05e8 *)this);
    *(uint64_u *)(this->f0x70_64 + 8) = this->f0x90_64;
    *(uint64_u *)this->f0x70_64 = this->f0x88_64;
    *(uint64_u *)(this->f0x70_64 + 24) = this->f0xa0_64;
    *(uint64_u *)(this->f0x70_64 + 16) = this->f0x98_64;
    return;
}
