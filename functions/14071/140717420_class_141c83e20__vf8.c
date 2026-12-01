/* class_141c83e20::vf8 @ 0x140717420
 * name: class_141c83e20::vf8 (vtable); C name class_141c83e20__vf8
 * 131 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071742d sub_1403b2430
 *   0x14071743a (indirect)
 *   0x140717463 sub_140707e40
 *   0x14071746d sub_140707e40
 *   0x140717489 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c83e20 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c83e20 vtable_141c83e20 [code]
 * interface:
 *   signature: i64@rax class_141c83e20__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83e20; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x140717420 class_141c83e20__vf8 (131 bytes)
// likely: the result (heuristic)
uint64_t class_141c83e20__vf8(struct class_141c83e20 *this)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    int64_t v4;
    int32_t v6;

    sub_1403b2430(this);
    v1 = this->vt->vf78_Bytes(this) /* likely */;
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint32_u *)(this->f0xc8_64 + v2 + 16) == 0) {
            v4 = v3;
            sub_140707e40(this, v4);
            v5 = sub_140707e40(this, v4);
            *(uint32_u *)(this->f0xc8_64 + v2 + 16) = v5;
        }
        v6 = v3 + 1;
        v1 = this->vt->vf78_Bytes(this) /* likely */;
        v2 = v2 + 20;
        v3 = v6;
    } while ((int32_t)v3 < (int32_t)v1);
    return v1;
}
