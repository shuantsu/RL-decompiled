/* class_141dffa68::vf1 @ 0x140ce7340
 * name: class_141dffa68::vf1 (vtable); C name class_141dffa68__vf1
 * 81 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce735d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce736e (indirect)
 *   0x140ce737b (indirect)
 *   0x140ce7381 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dffa68 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffa68 vtable_141dffa68 [code]
 * interface:
 *   signature: i32@rax class_141dffa68__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffa68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ce7340 class_141dffa68__vf1 (81 bytes)
// likely: the result (heuristic)
int32_t class_141dffa68__vf1(struct class_141dffa68 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 23)(v1, 0, 0) /* likely */;
    v2 = (void *)this->f0x8_64;
    VCALL(v2, 77)(v2) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
