/* class_141c09cf8::vf1 @ 0x14058d650
 * name: class_141c09cf8::vf1 (vtable); C name class_141c09cf8__vf1
 * 122 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058d66d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058d698 (indirect)
 *   0x14058d6b7 (indirect)
 *   0x14058d6ba void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c09d10 u"ResolveCanvasRTCommand"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c09cf8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c09cf8 vtable_141c09cf8 [code]
 * interface:
 *   signature: i32@rax class_141c09cf8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09cf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14058d650 class_141c09cf8__vf1 (122 bytes)
// likely: the result (heuristic)
int32_t class_141c09cf8__vf1(struct class_141c09cf8 *this)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_28;
    uint32_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    local_28 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_18 = 0xffffffff;
    local_10 = 0;
    v2 = VCALL(v1, 1)(v1, u"ResolveCanvasRTCommand") /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 63)(v3, *(uint64_u *)v2, 0, &local_28) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
