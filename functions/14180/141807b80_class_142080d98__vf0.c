/* class_142080d98::vf0 @ 0x141807b80
 * name: class_142080d98::vf0 (vtable); C name class_142080d98__vf0
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141807b99 class_142080c28::class_142080c28 (2)
 *   0x141807bb8 (indirect)
 *   0x141807bc6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142080d98 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142080d98 vtable_142080d98 [code]
 * interface:
 *   signature: i64@rax class_142080d98__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080d98; /* likely: a class, its layout is in types.h */

// 0x141807b80 class_142080d98__vf0 (90 bytes)
// likely: the result (heuristic)
struct class_142080d98 *class_142080d98__vf0(struct class_142080d98 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142080c28__ctor_2((struct class_142080c28 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this) /* likely */;
        }
    }
    return this;
}
