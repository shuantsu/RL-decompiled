/* class_142011168::vf118 @ 0x1413d4430
 * name: class_142011168::vf118 (vtable); C name class_142011168__vf118
 * 59 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d4444 sub_14145e270
 *   0x1413d445b sub_14145f7e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011168 (slot 118, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 118 of 0x142011168 vtable_142011168 [code]
 *   slot 118 of 0x142011a40 vtable_142011a40 [code]
 *   slot 118 of 0x142052d08 vtable_142052d08 [code]
 *   slot 118 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: void class_142011168__vf118(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h */

// 0x1413d4430 class_142011168__vf118 (59 bytes)
// likely: that there is no result (heuristic)
void class_142011168__vf118(struct class_142011168 *this, uint64_t a2)
{
    void *v1;
    int64_t v2;

    v1 = (void *)this + 216;
    v2 = sub_14145e270(v1, a2);
    if (v2 >= 0) {
        sub_14145f7e0(v1, this, v2);
    }
    return;
}
