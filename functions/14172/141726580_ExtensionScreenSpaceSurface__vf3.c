/* ExtensionScreenSpaceSurface::vf3 @ 0x141726580
 * name: ExtensionScreenSpaceSurface::vf3 (vtable); C name ExtensionScreenSpaceSurface__vf3
 * 33 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141727620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: ExtensionScreenSpaceSurface (slot 3, introduced) [likely]
 * vtable slots:
 *   slot 3 of 0x14206e1a8 ExtensionScreenSpaceSurface [msvc]
 * interface:
 *   signature: void ExtensionScreenSpaceSurface__vf3(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x26c_32, f0x270_32 */

// 0x141726580 ExtensionScreenSpaceSurface__vf3 (33 bytes)
// likely: that there is no result (heuristic)
void ExtensionScreenSpaceSurface__vf3(struct ExtensionScreenSpaceSurface *this, float a2)
{
    this->f0x26c_f32 = a2;
    this->f0x270_f32 = 1.0f / a2;
    sub_141727620(this); return;
}
