/* class_141c36d18::vf82 @ 0x1405f8940
 * name: class_141c36d18::vf82 (vtable); C name class_141c36d18__vf82
 * 102 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f894d sub_1405f8800
 *   0x1405f897c sub_140324c10
 *   0x1405f898d sub_14037bae0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c36d18 (slot 82, overrides sub_1405f8800; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 82 of 0x141c37118 vtable_141c37118 [code]
 *   slot 82 of 0x141c37518 vtable_141c37518 [code]
 *   slot 82 of 0x141c37918 vtable_141c37918 [code]
 *   slot 82 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 82 of 0x141c38118 vtable_141c38118 [code]
 *   slot 82 of 0x141c38520 vtable_141c38520 [code]
 *   slot 82 of 0x141e78130 vtable_141e78130 [code]
 *   slot 82 of 0x141e78538 vtable_141e78538 [code]
 *   slot 82 of 0x141e78940 vtable_141e78940 [code]
 *   slot 82 of 0x141e78d48 vtable_141e78d48 [code]
 *   slot 82 of 0x141e9be50 vtable_141e9be50 [code]
 * interface:
 *   signature: void class_141c36d18__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x148_64, f0x150_32, f0x154_32 */

// 0x1405f8940 class_141c36d18__vf82 (102 bytes)
// likely: that there is no result (heuristic)
void class_141c36d18__vf82(struct class_141c36d18 *this)
{
    int32_t v1;
    uint64_t v2;

    sub_1405f8800(this);
    v1 = this->f0x138_32;
    this->f0x150_32 = 0;
    if (this->f0x154_32 != 0) {
        this->f0x154_32 = 0;
        v2 = this->f0x148_64;
        if (v2 != 0) {
            this->f0x148_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if (v1 >= 1) {
        sub_14037bae0((void *)this + 328, (uint32_t)v1);
        *(uint32_u *)this->f0x148_64 = 0x3f800000;
    }
    return;
}
