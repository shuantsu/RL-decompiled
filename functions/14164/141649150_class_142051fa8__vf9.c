/* class_142051fa8::vf9 @ 0x141649150
 * name: class_142051fa8::vf9 (vtable); C name class_142051fa8__vf9
 * 53 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141649172 sub_14157ac90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051fa8 (slot 9, overrides _purecall; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x142051230 vtable_142051230 [code]
 *   slot 9 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 9 of 0x142052318 vtable_142052318 [code]
 *   slot 9 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 9 of 0x142052750 vtable_142052750 [code]
 *   slot 9 of 0x142052988 vtable_142052988 [code]
 *   slot 9 of 0x142053610 vtable_142053610 [code]
 *   slot 9 of 0x142053c90 vtable_142053c90 [code]
 *   slot 9 of 0x142054318 vtable_142054318 [code]
 * interface:
 *   signature: void class_142051fa8__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141649150 class_142051fa8__vf9 (53 bytes)
// likely: that there is no result (heuristic)
void class_142051fa8__vf9(struct class_142051fa8 *this)
{
    struct s_14157ac90_1 *v1;

    v1 = (struct s_14157ac90_1 *)this->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_14157ac90_1 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    sub_14157ac90((void *)this + 8, v1);
    this->f0x10_64 = 0;
    return;
}
