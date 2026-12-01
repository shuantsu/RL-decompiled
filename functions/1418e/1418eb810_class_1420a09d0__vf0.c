/* class_1420a09d0::vf0 @ 0x1418eb810
 * name: class_1420a09d0::vf0 (vtable); C name class_1420a09d0__vf0
 * 103 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eb833 class_1420a2fe8::class_1420a2fe8 (2)
 *   0x1418eb845 sub_141747170
 *   0x1418eb854 (indirect)
 *   0x1418eb863 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a09d0 g_1420a09d0 stored
 * class: class_1420a09d0 (slot 0, overrides class_1420a2fe8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x1420a09d0 vtable_1420a09d0 [code]
 * interface:
 *   signature: i64@rax class_1420a09d0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a09d0; /* likely: a class, its layout is in types.h */

// 0x1418eb810 class_1420a09d0__vf0 (103 bytes)
// likely: the result (heuristic)
struct class_1420a09d0 *class_1420a09d0__vf0(struct class_1420a09d0 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a09d0;
    class_1420a2fe8__ctor_2((struct class_1420a2fe8 *)this);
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
