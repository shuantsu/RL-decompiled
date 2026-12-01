/* class_141cb7848::vf92 @ 0x14088a4e0
 * name: class_141cb7848::vf92 (vtable); C name class_141cb7848__vf92
 * 32 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cb7848 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141cb7848 vtable_141cb7848 [code]
 * interface:
 *   signature: void class_141cb7848__vf92(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb6f60::vf84 at 0x140897a19, through class_141cb6f60::vf92 (vf92_DumpTempAllocsToFile)
 */
struct class_141cb7848; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

struct s_14088a4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a4e0_32) == 97, "");

// 0x14088a4e0 class_141cb7848__vf92 (32 bytes)
// likely: that there is no result (heuristic)
void class_141cb7848__vf92(struct class_141cb7848 *this)
{
    struct s_14088a4e0_32 *v1;

    v1 = (struct s_14088a4e0_32 *)this->f0x120_64;
    if (v1 != NULL) {
        if (v1->f0x60_8 != 0) {
            this->vt->vf95(this) /* likely */; return;
        }
    }
    return;
}
