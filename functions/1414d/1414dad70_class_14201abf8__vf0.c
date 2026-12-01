/* class_14201abf8::vf0 @ 0x1414dad70
 * name: class_14201abf8::vf0 (vtable); C name class_14201abf8__vf0
 * 110 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dad9d sub_1414d7190
 *   0x1414dada6 class_14201a6b0::~class_14201a6b0
 *   0x1414dadc6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a568 g_14201a568 stored
 *   0x14201abf8 g_14201abf8 stored
 *   0x14201ad38 g_14201ad38 stored
 * class: class_14201abf8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x14201abf8 vtable_14201abf8 [code]
 * interface:
 *   signature: i64@rax class_14201abf8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1414dad70 class_14201abf8__vf0 (110 bytes)
// likely: the result (heuristic)
struct class_14201abf8 *class_14201abf8__vf0(struct class_14201abf8 *this, uint64_t a2)
{
    this->vt = (void *)&g_14201abf8;
    this->f0x8_64 = (uint64_t)&g_14201ad38;
    sub_1414d7190((void *)this + 40);
    class_14201a6b0__dtor((struct class_14201a6b0 *)&this->f0x8_64);
    this->vt = (void *)&g_14201a568;
    if ((uint8_t)((uint32_t)a2 & 5) == 5) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
