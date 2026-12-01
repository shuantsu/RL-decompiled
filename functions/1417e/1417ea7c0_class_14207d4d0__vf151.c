/* class_14207d4d0::vf151 @ 0x1417ea7c0
 * name: class_14207d4d0::vf151 (vtable); C name class_14207d4d0__vf151
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ea7d9 class_14207d018::class_14207d018
 *   0x1417ea7f8 (indirect)
 *   0x1417ea806 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 151, introduced)
 * vtable slots:
 *   slot 151 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf151(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207d4d0::vf0 at 0x1417df4cd, through class_14207d4d0::vf151
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417ea7c0 class_14207d4d0__vf151 (90 bytes)
// likely: the result (heuristic)
struct class_14207d4d0 *class_14207d4d0__vf151(struct class_14207d4d0 *this, uint8_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_14207d018__ctor((struct class_14207d018 *)this, a2, r8, r9) /* likely */;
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
