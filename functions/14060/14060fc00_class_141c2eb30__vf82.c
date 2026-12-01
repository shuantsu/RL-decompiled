/* class_141c2eb30::vf82 @ 0x14060fc00
 * name: class_141c2eb30::vf82 (vtable); C name class_141c2eb30__vf82
 * 133 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060fc14 class_141b84018::vf82
 *   0x14060fc35 (indirect)
 *   0x14060fc6f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c2eb30 (slot 82, overrides class_141b84018::vf82; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 82 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 82 of 0x141c40228 vtable_141c40228 [code]
 *   slot 82 of 0x141c40540 vtable_141c40540 [code]
 *   slot 82 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c2eb30__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf9 at 0x1405d56f3, through class_141c2eb30::vf82
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xc0_8 */

// 0x14060fc00 class_141c2eb30__vf82 (133 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf82(struct class_141c2eb30 *this, uint32_t a2)
{
    void *v1;

    class_141b84018__vf82((struct class_141b84018 *)this);
    v1 = (void *)this->f0x90_64;
    if (v1 == NULL) {
        this->vt->vf98(this) /* likely */;
        return;
    }
    if (a2 == 0 && (this->f0xc0_8 & 8) != 0) {
        this->vt->vf98(this) /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0 || (this->f0xc0_8 & 8) != 0 || *(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    this->f0x90_64 = 0;
    return;
}
