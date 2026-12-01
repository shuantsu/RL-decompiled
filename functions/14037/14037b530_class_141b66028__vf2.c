/* class_141b66028::vf2 @ 0x14037b530
 * name: class_141b66028::vf2 (vtable); C name class_141b66028__vf2
 * 204 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037b55c sub_1403a8120
 *   0x14037b576 sub_140324820
 *   0x14037b595 sub_140324820
 *   0x14037b5b2 class_141b65a40::class_141b65a40 (3)
 *   0x14037b5cc sub_1403a6970
 *   0x14037b5e4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b66028 g_141b66028 stored
 *   0x141b662a8 g_141b662a8 stored
 * class: class_141b66028 (slot 2, overrides class_141b65a40::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b66028 vtable_141b66028 [code]
 * interface:
 *   signature: i64@rax class_141b66028__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b66028; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x290_64, f0x298_64, f0x2a0_64 */

// 0x14037b530 class_141b66028__vf2 (204 bytes)
// likely: the result (heuristic)
struct class_141b66028 *class_141b66028__vf2(struct class_141b66028 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141b66028;
    v1 = (void *)this + 496;
    *(ptr_u *)v1 = (void *)&g_141b662a8;
    sub_1403a8120(this);
    this->f0x2a0_64 = 0;
    v2 = this->f0x298_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x298_64 = 0;
    }
    this->f0x290_64 = 0;
    v3 = this->f0x288_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x288_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141a681c8;
    class_141b65a40__ctor_3((struct class_141b65a40 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
