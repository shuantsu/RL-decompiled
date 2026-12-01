/* class_142012898::vf0 @ 0x1413f7e80
 * name: class_142012898::vf0 (vtable); C name class_142012898__vf0
 * 151 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7ea5 (indirect)
 *   0x1413f7eb9 (indirect)
 *   0x1413f7ec7 (indirect)
 *   0x1413f7ecd class_141dfa7f0::~class_141dfa7f0
 *   0x1413f7eeb (indirect)
 *   0x1413f7f04 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012898 g_142012898 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012898 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142012898 vtable_142012898 [code]
 * interface:
 *   signature: i64@rax class_142012898__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012898; /* likely: a class, its layout is in types.h */

// 0x1413f7e80 class_142012898__vf0 (151 bytes)
// likely: the result (heuristic)
struct class_142012898 *class_142012898__vf0(struct class_142012898 *this, uint8_t a2)
{
    void *v1, *v2, *v3, *v4, *v5;

    this->vt = (void *)&g_142012898;
    v1 = (void *)this + 24;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 5)(v2) /* likely */;
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1) /* likely */;
        }
    }
    v4 = *(ptr_u *)((void *)this + 16);
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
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
