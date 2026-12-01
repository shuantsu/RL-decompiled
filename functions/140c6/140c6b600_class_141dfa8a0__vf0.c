/* class_141dfa8a0::vf0 @ 0x140c6b600
 * name: class_141dfa8a0::vf0 (vtable); C name class_141dfa8a0__vf0
 * 165 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6b634 (indirect)
 *   0x140c6b64e (indirect)
 *   0x140c6b678 (indirect)
 *   0x140c6b692 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa810 g_141dfa810 stored
 *   0x141dfa8a0 g_141dfa8a0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfa8a0 (slot 0, overrides class_141dfa810::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141dfa8a0 vtable_141dfa8a0 [code]
 * interface:
 *   signature: i64@rax class_141dfa8a0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140cbefa0 at 0x140cbf067, through class_141dfa8a0::vf0
 */
struct class_141dfa8a0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x140c6b600 class_141dfa8a0__vf0 (165 bytes)
// likely: the result (heuristic)
struct class_141dfa8a0 *class_141dfa8a0__vf0(struct class_141dfa8a0 *this, uint8_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    this->vt = (void *)&g_141dfa8a0;
    v1 = this->f0x40_64;
    this->f0x40_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 229)(v2, v1) /* likely */;
    }
    v3 = this->f0x40_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 229)(v4, v3) /* likely */;
    }
    this->vt = (void *)&g_141dfa810;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
