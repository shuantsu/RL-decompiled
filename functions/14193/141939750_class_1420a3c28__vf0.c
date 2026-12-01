/* class_1420a3c28::vf0 @ 0x141939750
 * name: class_1420a3c28::vf0 (vtable); C name class_1420a3c28__vf0
 * 100 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141939773 class_1420a11b8::class_1420a11b8 (2)
 *   0x141939792 (indirect)
 *   0x1419397a0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a3c28 g_1420a3c28 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a3c28 (slot 0, overrides class_1420a11b8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x1420a3c28 vtable_1420a3c28 [code]
 * interface:
 *   signature: i64@rax class_1420a3c28__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3c28; /* likely: a class, its layout is in types.h */

// 0x141939750 class_1420a3c28__vf0 (100 bytes)
// likely: the result (heuristic)
struct class_1420a3c28 *class_1420a3c28__vf0(struct class_1420a3c28 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a3c28;
    class_1420a11b8__ctor_2((struct class_1420a11b8 *)this);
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
