/* class_141d27da0::vf1 @ 0x140a59d90
 * name: class_141d27da0::vf1 (vtable); C name class_141d27da0__vf1
 * 113 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59dad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59dc1 sub_140520bc0
 *   0x140a59ddb (indirect)
 *   0x140a59dec sub_14030d470
 *   0x140a59df1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27da0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27da0 vtable_141d27da0 [code]
 * interface:
 *   signature: i32@rax class_141d27da0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27da0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a59d90 class_141d27da0__vf1 (113 bytes)
// likely: the result (heuristic)
int32_t class_141d27da0__vf1(struct class_141d27da0 *this)
{
    uint64_t v1;
    void *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = sub_140520bc0(this->f0x8_64 + 0x5ea0, this->f0x10_64);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
    }
    sub_14030d470(this->f0x8_64 + 0x5ea0, this->f0x10_64);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
