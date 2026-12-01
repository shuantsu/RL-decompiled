/* class_14205c9a0::vf0 @ 0x1416bd180
 * name: class_14205c9a0::vf0 (vtable); C name class_14205c9a0__vf0
 * 135 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bd1b5 sub_1416bd800
 *   0x1416bd1bd class_14205a400::class_14205a400
 *   0x1416bd1db (indirect)
 *   0x1416bd1f4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c9a0 g_14205c9a0 stored
 *   0x14205ca20 g_14205ca20 stored
 *   0x14205ca40 g_14205ca40 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c9a0 (slot 0, overrides class_14205a400::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: i64@rax class_14205c9a0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x188_64, f0x190_64 */

// 0x1416bd180 class_14205c9a0__vf0 (135 bytes)
// likely: the result (heuristic)
struct class_14205c9a0 *class_14205c9a0__vf0(struct class_14205c9a0 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_14205c9a0;
    this->f0x188_64 = (uint64_t)&g_14205ca20;
    this->f0x190_64 = (uint64_t)&g_14205ca40;
    sub_1416bd800(this);
    class_14205a400__ctor((struct class_14205a400 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = *(ptr_u *)&g_14251f348;
            VCALL(v1, 12)(v1, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
