/* class_141e486b8::vf3 @ 0x140dda300
 * name: class_141e486b8::vf3 (vtable); C name class_141e486b8__vf3
 * 85 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dda335 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e47960 u"SetEffectParameters (Radio)"
 * class: class_141e486b8 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141e486b8 vtable_141e486b8 [code]
 * interface:
 *   signature: void class_141e486b8__vf3(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e486b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x188_64 */

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dda300 class_141e486b8__vf3 (85 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141e486b8__vf3(struct class_141e486b8 *this, uint64_t a2)
{
    struct class_141e483c8 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct class_141e483c8 *)this->f0x8_64;
    v2 = (void *)this->f0x188_64;
    v3 = (uint64_t)v1->vt->vf82;
    ((fn_t)v3)(v1, u"SetEffectParameters (Radio)", (uint32_t)VCALL(v2, 6)(v2, 0, a2, 1, 0) /* likely */) /* likely */; return;
}
