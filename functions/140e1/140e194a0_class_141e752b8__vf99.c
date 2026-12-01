/* class_141e752b8::vf99 @ 0x140e194a0
 * name: class_141e752b8::vf99 (vtable); C name class_141e752b8__vf99
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e194c1 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb878 g_1424fb878 read 8
 * class: class_141e752b8 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141e752b8 vtable_141e752b8 [code]
 * interface:
 *   signature: void class_141e752b8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e752b8; /* likely: a class, its layout is in types.h */

// 0x140e194a0 class_141e752b8__vf99 (66 bytes)
// likely: that there is no result (heuristic)
void class_141e752b8__vf99(struct class_141e752b8 *this)
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fb878, 0), 0, 0) /* likely */; return;
}
