/* class_141e691a8::vf9 @ 0x140e28120
 * name: class_141e691a8::vf9 (vtable); C name class_141e691a8__vf9
 * 67 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e28129 sub_1403a7810
 *   0x140e28147 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e691a8 (slot 9, overrides sub_1403a7810; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141e691a8 vtable_141e691a8 [code]
 *   slot 9 of 0x141e69418 vtable_141e69418 [code]
 * interface:
 *   signature: i64@rax class_141e691a8__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e691a8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_8, f0x80_64 */

// 0x140e28120 class_141e691a8__vf9 (67 bytes)
// likely: the result (heuristic)
uint64_t class_141e691a8__vf9(struct class_141e691a8 *this)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1403a7810(this);
    if ((this->f0x78_8 & 0x40) != 0) {
        v2 = (void *)this->f0x70_64;
        v1 = VCALL(v2, 2)(v2, (void *)this + 96, this->f0x80_64) /* likely */;
    }
    *(uint128_u *)((void *)this + 96) = 0;
    *(uint128_u *)&this->f0x70_64 = 0;
    *(uint128_u *)&this->f0x80_64 = 0;
    return v1;
}
