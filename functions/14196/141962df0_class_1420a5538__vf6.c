/* class_1420a5538::vf6 @ 0x141962df0
 * name: class_1420a5538::vf6 (vtable); C name class_1420a5538__vf6
 * 45 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141937060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5538 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x1420a5538 vtable_1420a5538 [code]
 * interface:
 *   signature: void class_1420a5538__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5538; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x30_64 */

struct s_141962df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962df0_32) == 16, "");

// 0x141962df0 class_1420a5538__vf6 (45 bytes)
// likely: that there is no result (heuristic)
void class_1420a5538__vf6(struct class_1420a5538 *this)
{
    *(uint64_u *)(this->f0x28_64 + 8) = this->f0x30_64;
    *(uint64_u *)this->f0x30_64 = this->f0x28_64;
    this->f0x30_64 = (uint64_t)&this->f0x28_64;
    this->f0x28_64 = (uint64_t)&this->f0x28_64;
    sub_141937060(this->f0x8_64, this); return;
}
