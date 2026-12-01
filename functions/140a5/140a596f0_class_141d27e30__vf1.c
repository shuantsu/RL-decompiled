/* class_141d27e30::vf1 @ 0x140a596f0
 * name: class_141d27e30::vf1 (vtable); C name class_141d27e30__vf1
 * 135 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5970d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59721 sub_140520bc0
 *   0x140a59733 sub_1417096b8
 *   0x140a59762 sub_140301160
 *   0x140a59767 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27e30 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27e30 vtable_141d27e30 [code]
 * interface:
 *   signature: i32@rax class_141d27e30__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27e30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x140a596f0 class_141d27e30__vf1 (135 bytes)
// likely: the result (heuristic)
int32_t class_141d27e30__vf1(struct class_141d27e30 *this)
{
    void *v1;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    if (sub_140520bc0(this->f0x8_64 + 0x5ef0, this->f0x10_64) != 0) {
        sub_14038f780();
    }
    v1 = (void *)this->f0x8_64;
    local_18 = this->f0x10_64;
    local_10 = this->f0x18_64;
    sub_140301160(v1 + 0x5ef0, &shadow_0, &local_18, 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 40;
}
