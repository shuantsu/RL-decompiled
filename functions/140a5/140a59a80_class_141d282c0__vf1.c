/* class_141d282c0::vf1 @ 0x140a59a80
 * name: class_141d282c0::vf1 (vtable); C name class_141d282c0__vf1
 * 73 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59a9d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59ab3 (indirect)
 *   0x140a59ab9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d282c0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d282c0 vtable_141d282c0 [code]
 * interface:
 *   signature: i32@rax class_141d282c0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d282c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140a59a80 class_141d282c0__vf1 (73 bytes)
// likely: the result (heuristic)
int32_t class_141d282c0__vf1(struct class_141d282c0 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 51)(v1, 1) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
