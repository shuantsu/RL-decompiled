/* class_141bd65c8::vf127 @ 0x14050add0
 * name: class_141bd65c8::vf127 (vtable); C name class_141bd65c8__vf127
 * 67 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050adf5 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69d4 g_1424f69d4 read 4
 * class: class_141bd65c8 (slot 127, overrides class_141bd6178::vf127; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 127 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 127 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf127(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

// 0x14050add0 class_141bd65c8__vf127 (67 bytes)
void class_141bd65c8__vf127(struct class_141bd65c8 *this, uint64_t a2)
{
    if (this->f0x280_64 == a2) {
        return;
    }
    this->f0x280_64 = a2;
    if (*(uint32_u *)&g_1424f69d4 == 1) {
        this->vt->vf137_DumpTempAllocsToFile(this) /* likely */;
    }
    this->vt->vf134(this) /* likely */; return;
}
