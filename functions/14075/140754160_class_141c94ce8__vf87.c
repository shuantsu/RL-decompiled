/* class_141c94ce8::vf87 @ 0x140754160
 * name: class_141c94ce8::vf87 (vtable); C name class_141c94ce8__vf87
 * 14 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c076c0::vf87
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c94ce8 (slot 87, overrides class_141c076c0::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141c94ce8 vtable_141c94ce8 [code]
 * interface:
 *   signature: void class_141c94ce8__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf86 at 0x14058b0e7, through class_141c076c0::vf87 (vf87_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c076c0::vf93 at 0x14058e1a2, through class_141c076c0::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141c94ce8; /* likely: a class, its layout is in types.h; fields used here: f0x280_8 */

struct s_140591520_1; /* likely: accessed elsewhere (types.h) */

// 0x140754160 class_141c94ce8__vf87 (14 bytes)
void class_141c94ce8__vf87(struct class_141c94ce8 *this, struct s_140591520_1 *a2)
{
    if ((this->f0x280_8 & 2) != 0) {
        class_141c076c0__vf87((struct class_141c076c0 *)this, a2); return;
    }
    return;
}
