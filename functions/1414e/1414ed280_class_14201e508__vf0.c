/* class_14201e508::vf0 @ 0x1414ed280
 * name: class_14201e508::vf0 (vtable); C name class_14201e508__vf0
 * 33 bytes, 7 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414c7220
 *   sub_1414c4cd0
 *   sub_1414c5e20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201e508 (slot 0, overrides class_14201e418::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x14201e508 vtable_14201e508 [code]
 * interface:
 *   signature: void class_14201e508__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e508; /* likely: a class, its layout is in types.h */

struct s_1414c4cd0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ed280 class_14201e508__vf0 (33 bytes)
void class_14201e508__vf0(struct class_14201e508 *this, struct s_1414c4cd0_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_1414c5e20(this, a2); return;
    }
    if (a3 == 1) {
        sub_1414c4cd0(this, a2); return;
    }
    if (a3 != 2) {
        return;
    }
    sub_1414c7220(this, a2); return;
}
