/* class_141c80d60::vf2 @ 0x140700a70
 * name: class_141c80d60::vf2 (vtable); C name class_141c80d60__vf2
 * 145 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140700a89 sub_1403a8120
 *   0x140700a95 sub_1406fc780
 *   0x140700aa1 sub_1406fc950
 *   0x140700aad sub_1406fc8b0
 *   0x140700ab9 sub_1406fc820
 *   0x140700ac1 class_141c80a20::class_141c80a20
 *   0x140700adb sub_1403a6970
 *   0x140700aee void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c80d60 g_141c80d60 stored
 * class: class_141c80d60 (slot 2, overrides class_141cb82a0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c80d60 vtable_141c80d60 [code]
 * interface:
 *   signature: i64@rax class_141c80d60__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80d60; /* likely: a class, its layout is in types.h */

// 0x140700a70 class_141c80d60__vf2 (145 bytes)
// likely: the result (heuristic)
struct class_141c80d60 *class_141c80d60__vf2(struct class_141c80d60 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c80d60;
    sub_1403a8120(this);
    sub_1406fc780((void *)this + 288);
    sub_1406fc950((void *)this + 272);
    sub_1406fc8b0((void *)this + 256);
    sub_1406fc820((void *)this + 240);
    class_141c80a20__ctor((struct class_141c80a20 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
