/* class_142099b00::vf3 @ 0x1418a3020
 * name: class_142099b00::vf3 (vtable); C name class_142099b00__vf3
 * 78 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a303a sub_1417c0080
 *   0x1418a3054 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142099b00 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142099b00 vtable_142099b00 [code]
 * interface:
 *   signature: i8@rax class_142099b00__vf3(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_142099af0; /* likely: a class, its layout is in types.h */

// 0x1418a3020 class_142099b00__vf3 (78 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t class_142099b00__vf3(struct class_142099b00 *this, uint8_t a2)
{
    struct class_142099af0 *v1, *v2;

    v1 = (struct class_142099af0 *)this->f0x8_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1417c0080((void *)v1 + 8, (uint32_t)-(int32_t)(a2 != 0)) /* likely */ == 0) {
        return 0;
    }
    v2 = (struct class_142099af0 *)this->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1) /* likely */;
        this->f0x8_64 = 0;
    }
    return 1;
}
