/* class_141d06980::vf0 @ 0x1409ad7f0
 * name: class_141d06980::vf0 (vtable); C name class_141d06980__vf0
 * 79 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ad80d sub_141721970
 *   0x1409ad81f (indirect)
 *   0x1409ad831 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd2c0 g_141cfd2c0 stored
 * class: class_141d06980 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d06980 vtable_141d06980 [code]
 * interface:
 *   signature: i64@rax class_141d06980__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d06980; /* likely: a class, its layout is in types.h */

// 0x1409ad7f0 class_141d06980__vf0 (79 bytes)
// likely: the result (heuristic)
struct class_141d06980 *class_141d06980__vf0(struct class_141d06980 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141cfd2c0;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = (void *)sub_1417a7b70();
            VCALL(v1, 5)(v1, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
