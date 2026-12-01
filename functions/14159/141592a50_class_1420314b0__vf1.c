/* class_1420314b0::vf1 @ 0x141592a50
 * name: class_1420314b0::vf1 (vtable); C name class_1420314b0__vf1
 * 101 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141592a63 sub_141593190
 *   0x141592a6b class_1420300a0::class_1420300a0 (4)
 *   0x141592a89 (indirect)
 *   0x141592aa2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420314b0 (slot 1, overrides class_14202fc78::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420314b0 vtable_1420314b0 [code]
 * interface:
 *   signature: i64@rax class_1420314b0__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420314b0; /* likely: a class, its layout is in types.h */

// 0x141592a50 class_1420314b0__vf1 (101 bytes)
// likely: the result (heuristic)
struct class_1420314b0 *class_1420314b0__vf1(struct class_1420314b0 *this, uint8_t a2)
{
    void *v1;

    sub_141593190((void *)this + 128);
    class_1420300a0__ctor_4((struct class_1420300a0 *)this);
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
