/* class_142093ef8::vf12 @ 0x141873040
 * name: class_142093ef8::vf12 (vtable); C name class_142093ef8__vf12
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187306e class_1420a1978::class_1420a1978 (2)
 *   0x14187308d (indirect)
 *   0x14187309b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142093ef8 g_142093ef8 stored
 *   0x142093f70 g_142093f70 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142093ef8 (slot 12, overrides class_1420a1978::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142093ef8 vtable_142093ef8 [code]
 * interface:
 *   signature: i64@rax class_142093ef8__vf12(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093ef8::vf4 at 0x14187276d, through class_142093ef8::vf12
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141873040 class_142093ef8__vf12 (111 bytes)
// likely: the result (heuristic)
struct class_142093ef8 *class_142093ef8__vf12(struct class_142093ef8 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142093ef8;
    this->f0x8_64 = (uint64_t)&g_142093f70;
    class_1420a1978__ctor_2((struct class_1420a1978 *)this);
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
