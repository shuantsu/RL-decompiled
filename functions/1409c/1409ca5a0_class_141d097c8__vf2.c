/* class_141d097c8::vf2 @ 0x1409ca5a0
 * name: class_141d097c8::vf2 (vtable); C name class_141d097c8__vf2
 * 291 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ca5f3 sub_1403a8120
 *   0x1409ca60c sub_140324820
 *   0x1409ca61f sub_1402d3ad0
 *   0x1409ca637 sub_140324820
 *   0x1409ca656 sub_140324820
 *   0x1409ca669 class_141a8c518::~class_141a8c518
 *   0x1409ca67f class_141ca7620::class_141ca7620
 *   0x1409ca699 sub_1403a6970
 *   0x1409ca6a0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 stored
 *   0x141d097c8 g_141d097c8 stored
 *   0x141d09a78 g_141d09a78 stored
 *   0x141d09a80 g_141d09a80 stored
 *   0x141d09a90 g_141d09a90 stored
 * class: class_141d097c8 (slot 2, overrides class_141ca7890::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d097c8 vtable_141d097c8 [code]
 * interface:
 *   signature: i64@rax class_141d097c8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x128_64, f0x130_64, f0x170_64, f0x178_64, f0x1c0_64, f0x1c8_32 */

// 0x1409ca5a0 class_141d097c8__vf2 (291 bytes)
// likely: the result (heuristic)
struct class_141d097c8 *class_141d097c8__vf2(struct class_141d097c8 *this, uint8_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;

    this->vt = (void *)&g_141d097c8;
    this->f0xf0_64 = (uint64_t)&g_141d09a78;
    v1 = (void *)this + 248;
    *(ptr_u *)v1 = (void *)&g_141d09a80;
    v2 = (void *)this + 256;
    *(ptr_u *)v2 = (void *)&g_141d09a90;
    sub_1403a8120(this);
    this->f0x1c8_32 = 0;
    v3 = this->f0x1c0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1c0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 384);
    this->f0x178_64 = 0;
    v4 = this->f0x170_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x170_64 = 0;
    }
    this->f0x130_64 = 0;
    v5 = this->f0x128_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x128_64 = 0;
    }
    class_141a8c518__dtor((struct class_141a8c518 *)v2);
    *(ptr_u *)v1 = (void *)&g_141a60828;
    class_141ca7620__ctor((struct class_141ca7620 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
