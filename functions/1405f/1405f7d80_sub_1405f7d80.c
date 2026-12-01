/* sub_1405f7d80 @ 0x1405f7d80
 * 106 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f7d90 (indirect)
 *   0x1405f7dc0 sub_140324c10
 *   0x1405f7dd1 sub_14037bae0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c36d18 (slot 122, overrides sub_1405f7d70; also inherited by 10 classes) [likely]
 * class: class_141c36d18 (slot 123, overrides sub_1405f7d70; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 122 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 123 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 122 of 0x141c37118 vtable_141c37118 [code]
 *   slot 123 of 0x141c37118 vtable_141c37118 [code]
 *   slot 122 of 0x141c37518 vtable_141c37518 [code]
 *   slot 123 of 0x141c37518 vtable_141c37518 [code]
 *   slot 122 of 0x141c37918 vtable_141c37918 [code]
 *   slot 123 of 0x141c37918 vtable_141c37918 [code]
 *   slot 122 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 123 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 122 of 0x141c38118 vtable_141c38118 [code]
 *   slot 123 of 0x141c38118 vtable_141c38118 [code]
 *   slot 122 of 0x141e78130 vtable_141e78130 [code]
 *   slot 123 of 0x141e78130 vtable_141e78130 [code]
 *   slot 122 of 0x141e78538 vtable_141e78538 [code]
 *   slot 123 of 0x141e78538 vtable_141e78538 [code]
 * interface:
 *   signature: i64@rax sub_1405f7d80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x148_64, f0x150_32, f0x154_32 */

// 0x1405f7d80 sub_1405f7d80 (106 bytes)
// likely: the result (heuristic)
uint64_t sub_1405f7d80(struct class_141c36d18 *this)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    this->vt->vf125(this) /* likely */;
    v1 = this->f0x138_32;
    this->f0x150_32 = 0;
    if (this->f0x154_32 == 0) {
        v2 = NULL;
    } else {
        this->f0x154_32 = 0;
        v3 = this->f0x148_64;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v2 = (void *)sub_140324c10(v3, 0, 8) /* likely */;
            this->f0x148_64 = (uint64_t)v2;
        }
    }
    if (v1 >= 1) {
        sub_14037bae0((void *)this + 328, (uint32_t)v1);
        v2 = (void *)this->f0x148_64;
        *(uint32_u *)v2 = 0x3f800000;
    }
    return (uint64_t)v2;
}
