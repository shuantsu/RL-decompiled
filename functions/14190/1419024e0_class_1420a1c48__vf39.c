/* class_1420a1c48::vf39 @ 0x1419024e0
 * name: class_1420a1c48::vf39 (vtable); C name class_1420a1c48__vf39
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419024f9 class_1420a1c48::class_1420a1c48 (2)
 *   0x141902518 (indirect)
 *   0x141902526 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a1c48 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x1420a1c48 vtable_1420a1c48 [code]
 * interface:
 *   signature: i64@rax class_1420a1c48__vf39(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h */

// 0x1419024e0 class_1420a1c48__vf39 (90 bytes)
// likely: the result (heuristic)
struct class_1420a1c48 *class_1420a1c48__vf39(struct class_1420a1c48 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_1420a1c48__ctor_2(this);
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
