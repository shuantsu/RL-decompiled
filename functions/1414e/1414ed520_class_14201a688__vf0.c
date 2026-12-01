/* class_14201a688::vf0 @ 0x1414ed520
 * name: class_14201a688::vf0 (vtable); C name class_14201a688__vf0
 * 127 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ed545 sub_1414c79c0
 *   0x1414ed564 sub_1414c5340
 *   0x1414ed583 sub_1414c6630
 *   0x1414ed58f sub_1414c6630
 * tail calls:
 *   sub_1414c79c0
 *   sub_1414c5340
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201a688 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x14201a688 vtable_14201a688 [code]
 * interface:
 *   signature: void class_14201a688__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c5340_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a688; /* likely: a class, its layout is in types.h */

// 0x1414ed520 class_14201a688__vf0 (127 bytes)
// likely: that there is no result (heuristic)
void class_14201a688__vf0(struct class_14201a688 *this, struct s_1414c5340_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_1414c6630((void *)this + 32, a2);
        sub_1414c6630((void *)this + 56, a2);
    } else {
        if (a3 == 1) {
            sub_1414c5340((void *)this + 32, a2);
            sub_1414c5340((void *)this + 56, a2); return;
        }
        if (a3 == 2) {
            sub_1414c79c0((void *)this + 32, a2);
            sub_1414c79c0((void *)this + 56, a2); return;
        }
    }
    return;
}
