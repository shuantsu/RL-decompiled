/* class_141a61ca0::vf0 @ 0x14029bc40
 * name: class_141a61ca0::vf0 (vtable); C name class_141a61ca0__vf0
 * 131 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029bc67 (indirect)
 *   0x14029bc6d sub_1402c4290
 *   0x14029bc7f class_141a61138::class_141a61138
 *   0x14029bc94 sub_1402c4290
 *   0x14029bcb0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60c50 g_141a60c50 stored
 *   0x141a61ba8 g_141a61ba8 stored
 * class: class_141a61ca0 (slot 0, overrides class_141a60c50::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: i64@rax class_141a61ca0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61ca0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x14029bc40 class_141a61ca0__vf0 (131 bytes)
// likely: the result (heuristic)
struct class_141a61ca0 *class_141a61ca0__vf0(struct class_141a61ca0 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141a61ba8;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0) /* likely */;
        sub_1402c4290(this->f0x48_64);
    }
    this->vt = (void *)&g_141a60c50;
    class_141a61138__ctor((struct class_141a61138 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
