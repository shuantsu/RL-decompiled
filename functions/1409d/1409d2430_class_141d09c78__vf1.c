/* class_141d09c78::vf1 @ 0x1409d2430
 * name: class_141d09c78::vf1 (vtable); C name class_141d09c78__vf1
 * 80 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d244d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d246b sub_1409d3840
 *   0x1409d2470 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d09c90 u"CanvasFlushSetupCommand"
 * class: class_141d09c78 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d09c78 vtable_141d09c78 [code]
 * interface:
 *   signature: i32@rax class_141d09c78__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09c78; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1409d2430 class_141d09c78__vf1 (80 bytes)
// likely: the result (heuristic)
int32_t class_141d09c78__vf1(struct class_141d09c78 *this)
{
    uint64_t v1;
    uint128_t local_28;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0x18_64;
    local_28 = *(uint128_u *)((void *)this + 8);
    local_18 = v1;
    sub_1409d3840(&local_28);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
