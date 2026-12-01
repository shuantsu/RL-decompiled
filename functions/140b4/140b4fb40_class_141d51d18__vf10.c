/* class_141d51d18::vf10 @ 0x140b4fb40
 * name: class_141d51d18::vf10 (vtable); C name class_141d51d18__vf10
 * 86 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4fb4d class_141b842f8::vf10
 *   0x140b4fb65 sub_14054ea00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 10, overrides class_141b842f8::vf10; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 10 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: i32@rax class_141d51d18__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64 */

// 0x140b4fb40 class_141d51d18__vf10 (86 bytes)
// likely: the result (heuristic)
int32_t class_141d51d18__vf10(struct class_141d51d18 *this)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = class_141b842f8__vf10((struct class_141b842f8 *)this);
    v2 = (void *)this->f0x2b0_64;
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v3 = (uint32_t)sub_14054ea00(v2) == 0;
    }
    if ((uint32_t)v1 == 0 || v3 == 0) {
        return 0;
    }
    return 1;
}
