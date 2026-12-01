/* class_141d83b18::vf17 @ 0x140c29380
 * name: class_141d83b18::vf17 (vtable); C name class_141d83b18__vf17
 * 32 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2938c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d83b18 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x141d83b18 vtable_141d83b18 [code]
 * interface:
 *   signature: i8@rax class_141d83b18__vf17(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83b18; /* likely: a class, its layout is in types.h */

// 0x140c29380 class_141d83b18__vf17 (32 bytes)
// likely: the result (heuristic)
int8_t class_141d83b18__vf17(struct class_141d83b18 *this, uint64_t a2)
{
    if ((uint32_t)a2 == -1) {
        a2 = (uint32_t)this->vt->vf19__purecall(this) /* likely */;
    }
    return (uint32_t)a2 != 0;
}
