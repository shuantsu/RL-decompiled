/* class_141e2d718::vf0 @ 0x140d85bd0
 * name: class_141e2d718::vf0 (vtable); C name class_141e2d718__vf0
 * 166 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d85be7 sub_14038f5c0
 *   0x140d85c50 sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d718 g_141e2d718 stored
 * class: class_141e2d718 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2d718 vtable_141e2d718 [code]
 * interface:
 *   signature: i64@rax class_141e2d718__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d718; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x50_8, f0x50_64, f0x51_8 */

// 0x140d85bd0 class_141e2d718__vf0 (166 bytes)
// likely: the result (heuristic)
struct class_141e2d718 *class_141e2d718__vf0(struct class_141e2d718 *this)
{
    struct class_141e2d718 *v1;
    void *v2;

    v1 = (struct class_141e2d718 *)sub_14038f5c0(88) /* likely */;
    v1->vt = (void *)&g_141e2d718;
    v1->f0x8_64 = this->f0x8_64;
    *(uint128_u *)&v1->f0x10_64 = 0;
    *(uint128_u *)((void *)v1 + 32) = 0;
    *(uint128_u *)((void *)v1 + 48) = 0;
    v2 = (void *)v1 + 64;
    *(uint128_u *)v2 = 0;
    v1->f0x50_64 = 0;
    v1->f0x10_64 = this->f0x10_64;
    *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)((void *)this + 24);
    *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)((void *)this + 40);
    v1->f0x38_64 = this->f0x38_64;
    sub_1402d3fe0(v2, (void *)this + 64);
    v1->f0x50_8 = this->f0x50_8;
    v1->f0x51_8 = this->f0x51_8;
    return v1;
}
