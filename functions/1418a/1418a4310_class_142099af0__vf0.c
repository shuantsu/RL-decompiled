/* class_142099af0::vf0 @ 0x1418a4310
 * name: class_142099af0::vf0 (vtable); C name class_142099af0__vf0
 * 114 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a4337 sub_1417c0040
 *   0x1418a4360 (indirect)
 *   0x1418a436e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142099af0 g_142099af0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142099af0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142099af0 vtable_142099af0 [code]
 * interface:
 *   signature: i64@rax class_142099af0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099af0; /* likely: a class, its layout is in types.h */

// 0x1418a4310 class_142099af0__vf0 (114 bytes)
// likely: the result (heuristic)
struct class_142099af0 *class_142099af0__vf0(struct class_142099af0 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142099af0;
    sub_1417c0040((void *)this + 8);
    this->vt = (void *)&g_1420088c8;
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
