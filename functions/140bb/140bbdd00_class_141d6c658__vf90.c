/* class_141d6c658::vf90 @ 0x140bbdd00
 * name: class_141d6c658::vf90 (vtable); C name class_141d6c658__vf90
 * 58 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbdd15 sub_140bbb160
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d6c658 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 90 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: void class_141d6c658__vf90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c658; /* likely: a class, its layout is in types.h; fields used here: f0x290_64, f0x2a8_64 */

struct s_140bbb160_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbdd00 class_141d6c658__vf90 (58 bytes)
// likely: that there is no result (heuristic)
void class_141d6c658__vf90(struct class_141d6c658 *this)
{
    struct s_140bbb160_0 *v1;

    v1 = (struct s_140bbb160_0 *)this->f0x290_64;
    if (v1 != NULL) {
        if (sub_140bbb160(v1) != 0) {
            if (this->f0x2a8_64 != 0) {
                this->f0x2a8_64 = 0;
            }
        }
    }
    return;
}
