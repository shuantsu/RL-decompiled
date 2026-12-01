/* class_141dfa800::vf0 @ 0x140c6b8c0
 * name: class_141dfa800::vf0 (vtable); C name class_141dfa800__vf0
 * 111 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6b8e5 (indirect)
 *   0x140c6b902 (indirect)
 *   0x140c6b91c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa800 g_141dfa800 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfa800 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141dfa800 vtable_141dfa800 [code]
 * interface:
 *   signature: i64@rax class_141dfa800__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa800; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x140c6b8c0 class_141dfa800__vf0 (111 bytes)
// likely: the result (heuristic)
struct class_141dfa800 *class_141dfa800__vf0(struct class_141dfa800 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_141dfa800;
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
