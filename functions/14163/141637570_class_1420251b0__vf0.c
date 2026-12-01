/* class_1420251b0::vf0 @ 0x141637570
 * name: class_1420251b0::vf0 (vtable); C name class_1420251b0__vf0
 * 77 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141637588 sub_141637630
 *   0x14163759b (indirect)
 *   0x1416375ab (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420251b0 (slot 0, overrides sub_141637630; also inherited by 40 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 0 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 0 of 0x142027790 vtable_142027790 [code]
 *   slot 0 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 0 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 0 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 0 of 0x142028248 vtable_142028248 [code]
 *   slot 0 of 0x142028440 vtable_142028440 [code]
 *   slot 0 of 0x142028580 vtable_142028580 [code]
 *   slot 0 of 0x1420286b0 vtable_1420286b0 [code]
 *   slot 0 of 0x1420287e0 vtable_1420287e0 [code]
 *   slot 0 of 0x142028910 vtable_142028910 [code]
 *   slot 0 of 0x142028a40 vtable_142028a40 [code]
 *   slot 0 of 0x142028c28 vtable_142028c28 [code]
 *   slot 0 of 0x142028e10 vtable_142028e10 [code]
 *   slot 0 of 0x142028ff8 vtable_142028ff8 [code]
 * interface:
 *   signature: void class_1420251b0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

// 0x141637570 class_1420251b0__vf0 (77 bytes)
// likely: that there is no result (heuristic)
void class_1420251b0__vf0(struct class_1420251b0 *this, uint64_t a2, uint64_t a3)
{
    sub_141637630((struct class_142051b18 *)this, a2, a3);
    if (this->f0x40_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 64) /* likely */;
    }
    if (this->f0x48_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 72) /* likely */;
    }
    return;
}
