/* class_142072d70::vf0 @ 0x141770b70
 * name: class_142072d70::vf0 (vtable); C name class_142072d70__vf0
 * 103 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141770b93 sub_1417709c0
 *   0x141770ba5 sub_141747170
 *   0x141770bb4 (indirect)
 *   0x141770bc3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072d70 g_142072d70 stored
 * class: class_142072d70 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142072d70 vtable_142072d70 [code]
 * interface:
 *   signature: i64@rax class_142072d70__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072d70; /* likely: a class, its layout is in types.h */

// 0x141770b70 class_142072d70__vf0 (103 bytes)
// likely: the result (heuristic)
struct class_142072d70 *class_142072d70__vf0(struct class_142072d70 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142072d70;
    sub_1417709c0(this);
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
