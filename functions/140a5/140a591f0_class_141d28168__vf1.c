/* class_141d28168::vf1 @ 0x140a591f0
 * name: class_141d28168::vf1 (vtable); C name class_141d28168__vf1
 * 97 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5920d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5923c sub_140301160
 *   0x140a59241 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d28168 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d28168 vtable_141d28168 [code]
 * interface:
 *   signature: i32@rax class_141d28168__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d28168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x140a591f0 class_141d28168__vf1 (97 bytes)
// likely: the result (heuristic)
int32_t class_141d28168__vf1(struct class_141d28168 *this)
{
    void *v1;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    local_18 = this->f0x10_64;
    local_10 = this->f0x18_64;
    sub_140301160(v1 + 0x5d68, &shadow_0, &local_18, 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
