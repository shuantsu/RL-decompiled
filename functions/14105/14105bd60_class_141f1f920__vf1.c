/* class_141f1f920::vf1 @ 0x14105bd60
 * name: class_141f1f920::vf1 (vtable); C name class_141f1f920__vf1
 * 65 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105bd6d class_141f1f8d8::vf1
 *   0x14105bd83 sub_140fe16e0
 *   0x14105bd8f sub_14105ad40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * class: class_141f1f920 (slot 1, overrides class_141f1f8d8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1f920 vtable_141f1f920 [code]
 * interface:
 *   signature: i32@rax class_141f1f920__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ff8d60 at 0x140ff8e1d, through class_141f1f920::vf1
 */
struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x58_64 */

struct s_140fe16e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14105ad40_0; /* likely: accessed elsewhere (types.h) */

// 0x14105bd60 class_141f1f920__vf1 (65 bytes)
// likely: the result (heuristic)
int32_t class_141f1f920__vf1(struct class_141f1f920 *this)
{
    uint64_t v1;

    v1 = class_141f1f8d8__vf1((struct class_141f1f8d8 *)this);
    if ((uint32_t)v1 == 1) {
        sub_140fe16e0(*(uint64_u *)&g_142517c18, this->f0x2c_32);
        sub_14105ad40(this->f0x58_64, this);
        v1 = (uint32_t)v1;
    }
    return v1;
}
