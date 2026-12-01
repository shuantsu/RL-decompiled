/* class_141d6c658::vf173 @ 0x140bbd130
 * name: class_141d6c658::vf173 (vtable); C name class_141d6c658__vf173
 * 111 bytes, 9 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd145 sub_140bbb160
 *   0x140bbd163 (indirect)
 *   0x140bbd172 sub_140557810
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d6c658 (slot 173, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 173 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: void class_141d6c658__vf173(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c658; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0x290_64, f0x2a8_64, f0x2b0_64 */

struct s_140bbb160_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbd130 class_141d6c658__vf173 (111 bytes)
// likely: that there is no result (heuristic)
void class_141d6c658__vf173(struct class_141d6c658 *this)
{
    struct s_140bbb160_0 *v1;

    v1 = (struct s_140bbb160_0 *)this->f0x290_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_140bbb160(v1) == 0) {
        return;
    }
    if ((this->f0x98_8 & 1) != 0) {
        this->vt->vf82(this, 1) /* likely */;
    }
    sub_140557810((void *)this + 200, 0);
    if (this->f0x2a8_64 != 0) {
        this->f0x2a8_64 = 0;
    }
    if (this->f0x2b0_64 != 0) {
        this->f0x2b0_64 = 0;
    }
    return;
}
