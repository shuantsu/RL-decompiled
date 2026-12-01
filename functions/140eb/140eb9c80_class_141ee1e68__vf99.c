/* class_141ee1e68::vf99 @ 0x140eb9c80
 * name: class_141ee1e68::vf99 (vtable); C name class_141ee1e68__vf99
 * 96 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb9cc4 (indirect)
 * tail calls:
 *   sub_140f42740
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ee1e68 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x141ee1e68 vtable_141ee1e68 [code]
 * interface:
 *   signature: void class_141ee1e68__vf99(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee1e68; /* likely: a class, its layout is in types.h; fields used here: f0x168_32, f0x16c_32, f0x174_32, f0x198_64 */

struct s_140eb9c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb9c80_32) == 120, "");

// 0x140eb9c80 class_141ee1e68__vf99 (96 bytes)
// likely: that there is no result (heuristic)
void class_141ee1e68__vf99(struct class_141ee1e68 *this)
{
    uint32_t v1;
    struct s_140eb9c80_32 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x168_32 | 2;
    v2 = (struct s_140eb9c80_32 *)this->f0x198_64;
    this->f0x168_32 = v1;
    this->f0x16c_32 = 0;
    if (v2 == NULL || ((uint8_t)v1 & 1) == 0) {
        sub_140f42740(__noarg, this->f0x174_32); return;
    }
    VCALL(&v2->f0x70_64, 11)((void *)v2 + 112, shadow_0, (void *)this + 368) /* likely */;
    return;
}
