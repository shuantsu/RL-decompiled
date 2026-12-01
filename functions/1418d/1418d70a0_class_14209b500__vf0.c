/* class_14209b500::vf0 @ 0x1418d70a0
 * name: class_14209b500::vf0 (vtable); C name class_14209b500__vf0
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d70b9 class_14209b320::class_14209b320 (6)
 *   0x1418d70d8 (indirect)
 *   0x1418d70e6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14209b500 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x14209b500 vtable_14209b500 [code]
 * interface:
 *   signature: i64@rax class_14209b500__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b500; /* likely: a class, its layout is in types.h */

// 0x1418d70a0 class_14209b500__vf0 (90 bytes)
// likely: the result (heuristic)
struct class_14209b500 *class_14209b500__vf0(struct class_14209b500 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_14209b320__ctor_6((struct class_14209b320 *)this);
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
