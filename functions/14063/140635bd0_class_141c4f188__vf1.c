/* class_141c4f188::vf1 @ 0x140635bd0
 * name: class_141c4f188::vf1 (vtable); C name class_141c4f188__vf1
 * 100 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140635bed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635c13 sub_140a9d9e0
 *   0x140635c1f sub_140556be0
 *   0x140635c24 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * class: class_141c4f188 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4f188 vtable_141c4f188 [code]
 * interface:
 *   signature: i32@rax class_141c4f188__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f188; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x140635bd0 class_141c4f188__vf1 (100 bytes)
// likely: the result (heuristic)
int32_t class_141c4f188__vf1(struct class_141c4f188 *this)
{
    uint32_t v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0x8_32;
    if (*(uint32_u *)&g_142505fec != v1 || *(uint32_u *)&g_142505ff0 != this->f0xc_32) {
        sub_140a9d9e0(&g_142505eb0, v1, this->f0xc_32);
        sub_140556be0(&g_142505eb0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
