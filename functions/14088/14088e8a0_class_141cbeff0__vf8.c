/* class_141cbeff0::vf8 @ 0x14088e8a0
 * name: class_141cbeff0::vf8 (vtable); C name class_141cbeff0__vf8
 * 57 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e8a9 class_141c80a20::vf8
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cbeff0 (slot 8, overrides sub_14088e870) [likely]
 * vtable slots:
 *   slot 8 of 0x141cbeff0 vtable_141cbeff0 [code]
 * interface:
 *   signature: void class_141cbeff0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbeff0; /* likely: a class, its layout is in types.h; fields used here: f0x178_64 */

// 0x14088e8a0 class_141cbeff0__vf8 (57 bytes)
// likely: that there is no result (heuristic)
void class_141cbeff0__vf8(struct class_141cbeff0 *this)
{
    class_141c80a20__vf8((struct class_141c80a20 *)this);
    if (*(uint32_u *)&g_1423b8e00 == 0 || this->f0x178_64 == 0) {
        return;
    }
    this->vt->vf89_DumpTempAllocsToFile(this) /* likely */; return;
}
