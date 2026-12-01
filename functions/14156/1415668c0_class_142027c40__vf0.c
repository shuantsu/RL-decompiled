/* class_142027c40::vf0 @ 0x1415668c0
 * name: class_142027c40::vf0 (vtable); C name class_142027c40__vf0
 * 117 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415668d8 sub_141637990
 *   0x1415668ed (indirect)
 *   0x1415668ff (indirect)
 *   0x141566911 (indirect)
 *   0x141566923 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027c40 (slot 0, overrides sub_141637990) [likely]
 * vtable slots:
 *   slot 0 of 0x142027c40 vtable_142027c40 [code]
 * interface:
 *   signature: void class_142027c40__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027c40; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

// 0x1415668c0 class_142027c40__vf0 (117 bytes)
// likely: that there is no result (heuristic)
void class_142027c40__vf0(struct class_142027c40 *this, uint64_t a2, uint64_t a3)
{
    sub_141637990(this, a2, a3);
    if (this->f0xd0_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 208) /* likely */;
    }
    if (this->f0xd8_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 216) /* likely */;
    }
    if (this->f0xe0_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 224) /* likely */;
    }
    if (this->f0xe8_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 232) /* likely */;
    }
    return;
}
