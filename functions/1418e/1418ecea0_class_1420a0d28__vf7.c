/* class_1420a0d28::vf7 @ 0x1418ecea0
 * name: class_1420a0d28::vf7 (vtable); C name class_1420a0d28__vf7
 * 167 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ecefc sub_1418e9e70
 * tail calls:
 *   class_1420a0bf0::vf7
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0d28 (slot 7, overrides class_1420a0bf0::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: i8@rax class_1420a0d28__vf7(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0xdc_32, f0xe0_64 */

struct s_1418e9e70_2; /* likely: accessed elsewhere (types.h) */

// 0x1418ecea0 class_1420a0d28__vf7 (167 bytes)
// likely: the result (heuristic)
int8_t class_1420a0d28__vf7(struct class_1420a0d28 *this, uint64_t a2, struct s_1418e9e70_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4;

    v1 = a7;
    v2 = this->f0xdc_32;
    v3 = a6;
    v4 = a5;
    if (v2 != 0) {
        sub_1418e9e70(this->f0xe0_64, v2, a3, a4, v4, v3, v1);
    }
    a7 = v1;
    return class_1420a0bf0__vf7((struct class_1420a0bf0 *)this, __noarg, a3, a4, v4, v3);
}
