/* class_141cf8f78::vf80 @ 0x14098d2e0
 * name: class_141cf8f78::vf80 (vtable); C name class_141cf8f78__vf80
 * 44 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098d2e9 class_141b842f8::vf80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf8f78 (slot 80, overrides class_141b842f8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141cf8f78 vtable_141cf8f78 [code]
 * interface:
 *   signature: void class_141cf8f78__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf8f78; /* likely: a class, its layout is in types.h; fields used here: f0x260_32, f0x268_64 */

struct s_14098d2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098d2e0_32) == 620, "");

// 0x14098d2e0 class_141cf8f78__vf80 (44 bytes)
// likely: that there is no result (heuristic)
void class_141cf8f78__vf80(struct class_141cf8f78 *this)
{
    struct s_14098d2e0_32 *v1;

    class_141b842f8__vf80((struct class_141b842f8 *)this);
    v1 = (struct s_14098d2e0_32 *)this->f0x268_64;
    if (v1 != NULL) {
        v1->f0x268_32 = this->f0x260_32;
    }
    return;
}
