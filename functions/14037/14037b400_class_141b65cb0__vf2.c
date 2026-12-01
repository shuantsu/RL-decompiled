/* class_141b65cb0::vf2 @ 0x14037b400
 * name: class_141b65cb0::vf2 (vtable); C name class_141b65cb0__vf2
 * 292 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037b431 sub_1403a8120
 *   0x14037b44a sub_140324820
 *   0x14037b45d sub_1402d3ad0
 *   0x14037b474 sub_140324820
 *   0x14037b487 sub_1402d3ad0
 *   0x14037b49e sub_140324820
 *   0x14037b4b1 sub_1402d3ad0
 *   0x14037b4c9 sub_140324820
 *   0x14037b4e6 class_141b65a40::class_141b65a40 (3)
 *   0x14037b500 sub_1403a6970
 *   0x14037b507 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b65cb0 g_141b65cb0 stored
 *   0x141b65f30 g_141b65f30 stored
 * class: class_141b65cb0 (slot 2, overrides class_141b65a40::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b65cb0 vtable_141b65cb0 [code]
 * interface:
 *   signature: i64@rax class_141b65cb0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65cb0; /* likely: a class, its layout is in types.h; fields used here: f0x688_64, f0x690_64, f0x758_64, f0x760_32, f0x7a8_64, f0x7b0_32, f0x7f8_64, f0x800_32 */

// 0x14037b400 class_141b65cb0__vf2 (292 bytes)
// likely: the result (heuristic)
struct class_141b65cb0 *class_141b65cb0__vf2(struct class_141b65cb0 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = (void *)&g_141b65cb0;
    v1 = (void *)this + 496;
    *(ptr_u *)v1 = (void *)&g_141b65f30;
    sub_1403a8120(this);
    this->f0x800_32 = 0;
    v2 = this->f0x7f8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x7f8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 1976);
    this->f0x7b0_32 = 0;
    v3 = this->f0x7a8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x7a8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 1896);
    this->f0x760_32 = 0;
    v4 = this->f0x758_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x758_64 = 0;
    }
    sub_1402d3ad0((void *)this + 1816);
    this->f0x690_64 = 0;
    v5 = this->f0x688_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x688_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141a681c8;
    class_141b65a40__ctor_3((struct class_141b65a40 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
