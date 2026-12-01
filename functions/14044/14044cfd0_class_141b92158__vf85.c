/* class_141b92158::vf85 @ 0x14044cfd0
 * name: class_141b92158::vf85 (vtable); C name class_141b92158__vf85
 * 32 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   class_141b91990::vf85
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b92158 (slot 85, overrides class_141b91990::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141b92158 vtable_141b92158 [code]
 * interface:
 *   signature: void class_141b92158__vf85(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf93 at 0x140ba0318, through class_141b91990::vf85
 * virtual caller (likely): class_141b91990::vf84 at 0x140bafb43, through class_141b91990::vf85
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb48fd, through class_141b91990::vf85
 */
struct class_141b92158; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_14044cfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044cfd0_32) == 216, "");

// 0x14044cfd0 class_141b92158__vf85 (32 bytes)
// likely: that there is no result (heuristic)
void class_141b92158__vf85(struct class_141b92158 *this, uint64_t a2, uint64_t a3)
{
    if (*(uint64_u *)(this->f0xc0_64 + 208) == 0) {
        class_141b91990__vf85((struct class_141b91990 *)this, a2, a3); return;
    }
    this->vt->vf82(this) /* likely */; return;
}
