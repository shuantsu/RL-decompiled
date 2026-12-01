/* class_141eab640::vf2 @ 0x140eab890
 * name: class_141eab640::vf2 (vtable); C name class_141eab640__vf2
 * 162 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eab8a9 sub_1403a8120
 *   0x140eab8bc sub_1403a8120
 *   0x140eab8cf sub_1403a8120
 *   0x140eab8dc sub_14030ad50
 *   0x140eab8e9 sub_14030ad50
 *   0x140eab8f2 class_141b7eaa0::class_141b7eaa0
 *   0x140eab90c sub_1403a6970
 *   0x140eab91f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea5f08 g_141ea5f08 stored
 *   0x141eaaf90 g_141eaaf90 stored
 *   0x141eab640 g_141eab640 stored
 * class: class_141eab640 (slot 2, overrides class_141eaaf90::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eab640 vtable_141eab640 [code]
 * interface:
 *   signature: i64@rax class_141eab640__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eab640; /* likely: a class, its layout is in types.h */

// 0x140eab890 class_141eab640__vf2 (162 bytes)
// likely: the result (heuristic)
struct class_141eab640 *class_141eab640__vf2(struct class_141eab640 *this, uint8_t a2)
{
    this->vt = (void *)&g_141eab640;
    sub_1403a8120(this);
    this->vt = (void *)&g_141eaaf90;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ea5f08;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 728);
    sub_14030ad50((void *)this + 696);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
