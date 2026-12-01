/* class_141b5f428::vf1 @ 0x140334530
 * name: class_141b5f428::vf1 (vtable); C name class_141b5f428__vf1
 * 93 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033453e sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5f410 g_141b5f410 stored
 *   0x141b5f428 g_141b5f428 stored
 * class: class_141b5f428 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141b5f428 vtable_141b5f428 [code]
 * interface:
 *   signature: void class_141b5f428__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5f428; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

// 0x140334530 class_141b5f428__vf1 (93 bytes)
// likely: that there is no result (heuristic)
void class_141b5f428__vf1(struct class_141b5f428 *this)
{
    struct class_141b5f428 *v1;

    v1 = (struct class_141b5f428 *)sub_14038f5c0(40) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_64 = 0;
    v1->vt = (void *)&g_141b5f410;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_64 = this->f0x18_64;
    v1->vt = (void *)&g_141b5f428;
    v1->f0x20_64 = this->f0x20_64;
    return;
}
