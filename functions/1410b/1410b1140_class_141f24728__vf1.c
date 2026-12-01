/* class_141f24728::vf1 @ 0x1410b1140
 * name: class_141f24728::vf1 (vtable); C name class_141f24728__vf1
 * 75 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b1155 (indirect)
 *   0x1410b1165 (indirect)
 *   0x1410b1175 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24728 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f24728 vtable_141f24728 [code]
 * interface:
 *   signature: i32@rax class_141f24728__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24728; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1410b1140 class_141f24728__vf1 (75 bytes)
// likely: the result (heuristic)
int32_t class_141f24728__vf1(struct class_141f24728 *this)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(&this->f0x8_64, 13)((void *)this + 8) /* likely */;
    v2 = (void *)this->f0x8_64;
    if ((uint32_t)v1 == 1) {
        VTCALL(v2, 33)((void *)this + 8) /* likely */;
        return 1;
    }
    VTCALL(v2, 14)((void *)this + 8) /* likely */;
    return v1;
}
