/* class_141e63a78::vf83 @ 0x140e4c4f0
 * name: class_141e63a78::vf83 (vtable); C name class_141e63a78__vf83
 * 97 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c51f (indirect)
 *   0x140e4c545 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512ad0 g_142512ad0 read 8
 *   0x142512c38 g_142512c38 read 8
 * class: class_141e63a78 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141e63a78 vtable_141e63a78 [code]
 * interface:
 *   signature: void class_141e63a78__vf83(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h; fields used here: f0x90_8 */

// 0x140e4c4f0 class_141e63a78__vf83 (97 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf83(struct class_141e63a78 *this)
{
    if ((this->f0x90_8 & 2) == 0) {
        this->vt->vf69(this, *(uint64_u *)&g_142512c38, (void *)this + 184, 0, 0) /* likely */;
    }
    this->vt->vf69(this, *(uint64_u *)&g_142512ad0, (void *)this + 344, 0, 0) /* likely */;
    return;
}
