/* class_141e61008::vf2 @ 0x140e132b0
 * name: class_141e61008::vf2 (vtable); C name class_141e61008__vf2
 * 218 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e132dc sub_1403a8120
 *   0x140e132e9 sub_14030ad50
 *   0x140e13304 sub_140324820
 *   0x140e13323 sub_140324820
 *   0x140e13340 class_141b7eaa0::class_141b7eaa0
 *   0x140e1335a sub_1403a6970
 *   0x140e13372 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99d28 g_141c99d28 stored
 *   0x141e61008 g_141e61008 stored
 *   0x141e616a0 g_141e616a0 stored
 * class: class_141e61008 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e61008 vtable_141e61008 [code]
 * interface:
 *   signature: i64@rax class_141e61008__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e61008; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_64, f0x2a8_64, f0x2b0_64 */

// 0x140e132b0 class_141e61008__vf2 (218 bytes)
// likely: the result (heuristic)
struct class_141e61008 *class_141e61008__vf2(struct class_141e61008 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141e61008;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141e616a0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 704);
    this->f0x2b0_64 = 0;
    v2 = this->f0x2a8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2a8_64 = 0;
    }
    this->f0x278_64 = 0;
    v3 = this->f0x270_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x270_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141c99d28;
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
