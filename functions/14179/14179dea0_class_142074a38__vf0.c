/* class_142074a38::vf0 @ 0x14179dea0
 * name: class_142074a38::vf0 (vtable); C name class_142074a38__vf0
 * 80 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179dec6 sub_141747170
 *   0x14179ded5 (indirect)
 *   0x14179dee1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142074a38 g_142074a38 stored
 * class: class_142074a38 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142074a38 vtable_142074a38 [code]
 * interface:
 *   signature: i64@rax class_142074a38__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074a38; /* likely: a class, its layout is in types.h */

// 0x14179dea0 class_142074a38__vf0 (80 bytes)
// likely: the result (heuristic)
struct class_142074a38 *class_142074a38__vf0(struct class_142074a38 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142074a38;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = (void *)sub_141747170();
            VCALL(v1, 3)(v1, this) /* likely */;
        }
    }
    return this;
}
