/* class_141d06980::vf4 @ 0x1409c3d90
 * name: class_141d06980::vf4 (vtable); C name class_141d06980__vf4
 * 124 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c3d99 sub_141721970
 *   0x1409c3dad (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d06980 g_141d06980 stored
 * class: class_141d06980 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141d06980 vtable_141d06980 [code]
 * interface:
 *   signature: void class_141d06980__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d06980; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x40_64 */

// 0x1409c3d90 class_141d06980__vf4 (124 bytes)
// likely: that there is no result (heuristic)
void class_141d06980__vf4(struct class_141d06980 *this)
{
    void *v1;
    struct class_141d06980 *v2;

    v1 = (void *)sub_1417a7b70();
    v2 = (struct class_141d06980 *)VCALL(v1, 3)(v1, 72) /* likely */;
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
        *(uint128_u *)((void *)v2 + 16) = 0;
        *(uint128_u *)((void *)v2 + 32) = 0;
        *(uint128_u *)((void *)v2 + 48) = 0;
        v2->f0x40_64 = 0;
        v2->vt = (void *)&g_141d06980;
    }
    v2->f0x8_64 = this->f0x8_64;
    *(uint128_u *)((void *)v2 + 16) = *(uint128_u *)((void *)this + 16);
    *(uint128_u *)((void *)v2 + 32) = *(uint128_u *)((void *)this + 32);
    *(uint128_u *)((void *)v2 + 48) = *(uint128_u *)((void *)this + 48);
    v2->f0x40_64 = this->f0x40_64;
    return;
}
