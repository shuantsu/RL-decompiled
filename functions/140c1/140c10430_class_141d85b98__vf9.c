/* class_141d85b98::vf9 @ 0x140c10430
 * name: class_141d85b98::vf9 (vtable); C name class_141d85b98__vf9
 * 94 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1044f (indirect)
 *   0x140c10473 (indirect)
 * tail calls:
 *   class_141b7eaa0::vf9
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d85b98 (slot 9, overrides class_141b7eaa0::vf9; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141d85b98 vtable_141d85b98 [code]
 *   slot 9 of 0x141d86230 vtable_141d86230 [code]
 * interface:
 *   signature: i64@rax class_141d85b98__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85b98; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x280_64 */

// 0x140c10430 class_141d85b98__vf9 (94 bytes)
// likely: the result (heuristic)
uint64_t class_141d85b98__vf9(struct class_141d85b98 *this)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = this->f0x270_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14250ade0;
        VCALL(v2, 9)(v2, v1) /* likely */;
        this->f0x270_64 = 0;
    }
    v3 = this->f0x280_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14250ade0;
        VCALL(v4, 9)(v4, v3) /* likely */;
        this->f0x280_64 = 0;
    }
    return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
}
