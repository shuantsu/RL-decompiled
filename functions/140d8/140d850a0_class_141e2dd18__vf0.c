/* class_141e2dd18::vf0 @ 0x140d850a0
 * name: class_141e2dd18::vf0 (vtable); C name class_141e2dd18__vf0
 * 179 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d850b7 sub_14038f5c0
 *   0x140d85126 sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2dd18 g_141e2dd18 stored
 * class: class_141e2dd18 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2dd18 vtable_141e2dd18 [code]
 * interface:
 *   signature: i64@rax class_141e2dd18__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2dd18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x40_64, f0x58_8, f0x58_64, f0x59_8, f0x60_8 */

// 0x140d850a0 class_141e2dd18__vf0 (179 bytes)
// likely: the result (heuristic)
struct class_141e2dd18 *class_141e2dd18__vf0(struct class_141e2dd18 *this)
{
    struct class_141e2dd18 *v1;
    void *v2;

    v1 = (struct class_141e2dd18 *)sub_14038f5c0(104) /* likely */;
    v1->vt = (void *)&g_141e2dd18;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_u *)&v1->f0x18_64 = 0;
    *(uint128_u *)((void *)v1 + 40) = 0;
    *(uint128_u *)((void *)v1 + 56) = 0;
    v2 = (void *)v1 + 72;
    *(uint128_u *)v2 = 0;
    v1->f0x58_64 = 0;
    v1->f0x18_64 = this->f0x18_64;
    *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)((void *)this + 32);
    *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)((void *)this + 48);
    v1->f0x40_64 = this->f0x40_64;
    sub_1402d3fe0(v2, (void *)this + 72);
    v1->f0x58_8 = this->f0x58_8;
    v1->f0x59_8 = this->f0x59_8;
    v1->f0x60_8 = this->f0x60_8;
    return v1;
}
