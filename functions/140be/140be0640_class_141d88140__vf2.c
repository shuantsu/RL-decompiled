/* class_141d88140::vf2 @ 0x140be0640
 * name: class_141d88140::vf2 (vtable); C name class_141d88140__vf2
 * 312 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be0671 sub_1403a8120
 *   0x140be067d sub_140bdc320
 *   0x140be0689 sub_140bdc180
 *   0x140be06a3 sub_140324820
 *   0x140be06c2 sub_140324820
 *   0x140be06e1 sub_140324820
 *   0x140be0700 sub_140324820
 *   0x140be071f sub_140324820
 *   0x140be0732 class_141c070c0::~class_141c070c0
 *   0x140be073a class_141d868d8::class_141d868d8 (2)
 *   0x140be0754 sub_1403a6970
 *   0x140be075b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d88140 g_141d88140 stored
 *   0x141d883b0 g_141d883b0 stored
 * class: class_141d88140 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d88140 vtable_141d88140 [code]
 * interface:
 *   signature: i64@rax class_141d88140__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88140; /* likely: a class, its layout is in types.h; fields used here: f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64 */

// 0x140be0640 class_141d88140__vf2 (312 bytes)
// likely: the result (heuristic)
struct class_141d88140 *class_141d88140__vf2(struct class_141d88140 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141d88140;
    v1 = (void *)this + 304;
    *(ptr_u *)v1 = (void *)&g_141d883b0;
    sub_1403a8120(this);
    sub_140bdc320((void *)this + 408);
    sub_140bdc180((void *)this + 392);
    this->f0x180_64 = 0;
    v2 = this->f0x178_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v3 = this->f0x168_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x160_64 = 0;
    v4 = this->f0x158_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x150_64 = 0;
    v5 = this->f0x148_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x140_64 = 0;
    v6 = this->f0x138_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x138_64 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141d868d8__ctor_2((struct class_141d868d8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
