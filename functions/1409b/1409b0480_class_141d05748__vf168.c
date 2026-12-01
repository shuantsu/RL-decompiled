/* class_141d05748::vf168 @ 0x1409b0480
 * name: class_141d05748::vf168 (vtable); C name class_141d05748__vf168
 * 82 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b0489 sub_141721970
 *   0x1409b049d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d069b8 g_141d069b8 stored
 * class: class_141d05748 (slot 168, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 168 of 0x141d05748 vtable_141d05748 [code]
 * interface:
 *   signature: void class_141d05748__vf168(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d04710::vf169 at 0x1409b782b, through class_141d04710::vf168 (vf168_DumpTempAllocsToFile)
 */
struct class_141d05748; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_64 */

struct class_141d069b8; /* likely: a class, its layout is in types.h */

// 0x1409b0480 class_141d05748__vf168 (82 bytes)
// likely: that there is no result (heuristic)
void class_141d05748__vf168(struct class_141d05748 *this)
{
    void *v1;
    struct class_141d069b8 *v2;

    v1 = (void *)sub_1417a7b70();
    v2 = (struct class_141d069b8 *)VCALL(v1, 3)(v1, 40) /* likely */;
    if (v2 == NULL) {
        this->f0x2d8_64 = 0;
        return;
    }
    v2->vt = (void *)&g_141d069b8;
    this->f0x2d8_64 = (uint64_t)v2;
    return;
}
