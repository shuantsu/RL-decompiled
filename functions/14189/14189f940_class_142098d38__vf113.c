/* class_142098d38::vf113 @ 0x14189f940
 * name: class_142098d38::vf113 (vtable); C name class_142098d38__vf113
 * 138 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189f96d sub_141861530
 *   0x14189f980 class_142093a48::vf119
 *   0x14189f989 class_142093738::class_142093738
 *   0x14189f9a8 (indirect)
 *   0x14189f9b6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142098d38 g_142098d38 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142098d38 (slot 113, overrides class_142093a48::vf113) [likely]
 * vtable slots:
 *   slot 113 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: i64@rax class_142098d38__vf113(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142098d38::vf10 at 0x14189ad3d, through class_142098d38::vf113
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_32 */

// 0x14189f940 class_142098d38__vf113 (138 bytes)
// likely: the result (heuristic)
struct class_142098d38 *class_142098d38__vf113(struct class_142098d38 *this, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142098d38;
    v1 = this->f0x2c0_32;
    if (v1 != 0) {
        sub_141861530(v1);
        this->f0x2c0_32 = 0;
    }
    class_142093a48__vf119((struct class_142093a48 *)this);
    class_142093738__ctor((struct class_142093738 *)this, __noarg, __noarg, __noarg) /* likely */;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, this) /* likely */;
        }
    }
    return this;
}
