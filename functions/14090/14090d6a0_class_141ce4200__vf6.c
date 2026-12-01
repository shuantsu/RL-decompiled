/* class_141ce4200::vf6 @ 0x14090d6a0
 * name: class_141ce4200::vf6 (vtable); C name class_141ce4200__vf6
 * 84 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090d6d0 (indirect)
 *   0x14090d6d3 sub_14054d3e0
 *   0x14090d6e1 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c4288 g_1422c4288 read 4
 * class: class_141ce4200 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf6(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14090d6a0 class_141ce4200__vf6 (84 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf6(struct class_141ce4200 *this, uint32_t a2, int32_t a3)
{
    uint64_t v1;

    v1 = ((int64_t)a3 << 5) + this->f0x8_64 + 24;
    if (*(uint32_u *)v1 != a2 && *(uint32_u *)&g_1422c4288 == 0) {
        this->vt->vf3__purecall(this) /* likely */;
        sub_14054d3e0();
        *(uint32_u *)v1 = a2;
        this->vt->vf2__purecall(this) /* likely */;
    }
    return;
}
