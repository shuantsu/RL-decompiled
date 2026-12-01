/* class_1420125d0::vf0 @ 0x1413f6ce0
 * name: class_1420125d0::vf0 (vtable); C name class_1420125d0__vf0
 * 126 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6d0e (indirect)
 *   0x1413f6d14 class_142015fe0::~class_142015fe0
 *   0x1413f6d32 (indirect)
 *   0x1413f6d4b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420125d0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420125d0 vtable_1420125d0 [code]
 * interface:
 *   signature: i64@rax class_1420125d0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420125d0; /* likely: a class, its layout is in types.h */

// 0x1413f6ce0 class_1420125d0__vf0 (126 bytes)
// likely: the result (heuristic)
struct class_1420125d0 *class_1420125d0__vf0(struct class_1420125d0 *this, uint8_t a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;

    v1 = *(ptr_u *)((void *)this + 64);
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 - 1;
        if (v2 == 1) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    class_142015fe0__dtor((struct class_142015fe0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
