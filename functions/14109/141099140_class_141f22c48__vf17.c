/* class_141f22c48::vf17 @ 0x141099140
 * name: class_141f22c48::vf17 (vtable); C name class_141f22c48__vf17
 * 10 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141f22528::vf17
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f22c48 (slot 17, overrides class_141f22528::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141f22c48 vtable_141f22c48 [code]
 * interface:
 *   signature: void class_141f22c48__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141099140_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099140_1) == 4, "");

struct class_141f22c48; /* likely: a class, its layout is in types.h */

// 0x141099140 class_141f22c48__vf17 (10 bytes)
void class_141f22c48__vf17(struct class_141f22c48 *this, struct s_141099140_1 *a2)
{
    if (a2->f0x0_32 != 4) {
        class_141f22528__vf17((struct class_141f22528 *)this, a2); return;
    }
    return;
}
