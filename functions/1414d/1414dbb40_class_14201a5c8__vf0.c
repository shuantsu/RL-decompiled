/* class_14201a5c8::vf0 @ 0x1414dbb40
 * name: class_14201a5c8::vf0 (vtable); C name class_14201a5c8__vf0
 * 128 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dbb78 (indirect)
 *   0x1414dbb94 (indirect)
 *   0x1414dbbad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201a5c8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x14201a5c8 vtable_14201a5c8 [code]
 * interface:
 *   signature: i64@rax class_14201a5c8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a5c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1414dbb40 class_14201a5c8__vf0 (128 bytes)
// likely: the result (heuristic)
struct class_14201a5c8 *class_14201a5c8__vf0(struct class_14201a5c8 *this, uint8_t a2)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;

    v1 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    this->vt = (void *)&g_14201a5c8;
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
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
