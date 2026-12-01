/* class_141d27eb0::vf1 @ 0x140a59780
 * name: class_141d27eb0::vf1 (vtable); C name class_141d27eb0__vf1
 * 117 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5979d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a597e0 sub_140a4f290
 *   0x140a597e5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27eb0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27eb0 vtable_141d27eb0 [code]
 * interface:
 *   signature: i32@rax class_141d27eb0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27eb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_32, f0x2c_32 */

// 0x140a59780 class_141d27eb0__vf1 (117 bytes)
// likely: the result (heuristic)
int32_t class_141d27eb0__vf1(struct class_141d27eb0 *this)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0x10_64;
    v2 = (void *)this->f0x8_64;
    local_18 = this->f0x20_64;
    v3 = this->f0x2c_32;
    local_28 = v1;
    v4 = this->f0x28_32;
    local_c = v3;
    local_10 = v4;
    sub_140a4f290(v2 + 0x5f40, &shadow_0, &local_28, 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 48;
}
