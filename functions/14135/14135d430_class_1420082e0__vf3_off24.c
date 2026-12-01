/* class_1420082e0::vf3_off24 @ 0x14135d430
 * name: class_1420082e0::vf3_off24 (vtable); C name class_1420082e0__vf3_off24
 * 60 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d441 sub_14135e0c0
 *   0x14135d45a sub_14135e760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420082e0 (slot 3 of its table at +0x18, overrides sub_140273090)
 * vtable slots:
 *   slot 3 of 0x1420082f8 vtable_1420082f8 [code]
 * interface:
 *   signature: i8@rax class_1420082e0__vf3_off24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b3e0; /* likely: a class, its layout is in types.h */

// 0x14135d430 class_1420082e0__vf3_off24 (60 bytes)
// likely: the result (heuristic)
int8_t class_1420082e0__vf3_off24(struct class_141b7b3e0 *this)
{
    void *v1, *v2;

    v1 = (void *)this + 16;
    sub_14135e0c0(v1);
    v2 = (void *)this + 9;
    if (*(uint8_t *)v2 != 0) {
        *(uint8_t *)v2 = 0;
        *(uint8_t *)((void *)this + 8) = 0;
    }
    sub_14135e760(v1);
    return 1;
}
