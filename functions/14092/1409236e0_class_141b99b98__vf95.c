/* class_141b99b98::vf95 @ 0x1409236e0
 * name: class_141b99b98::vf95 (vtable); C name class_141b99b98__vf95
 * 56 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409236ef class_141b7eaa0::vf95
 *   0x14092370a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141b99b98 (slot 95, overrides class_141b7eaa0::vf95; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 95 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 95 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 95 of 0x141be8b68 vtable_141be8b68 [code]
 *   slot 95 of 0x141ebea10 vtable_141ebea10 [code]
 * interface:
 *   signature: void class_141b99b98__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b99b98; /* likely: a class, its layout is in types.h */

// 0x1409236e0 class_141b99b98__vf95 (56 bytes)
// likely: that there is no result (heuristic)
void class_141b99b98__vf95(struct class_141b99b98 *this, uint32_t a2)
{
    void *v1;

    class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2);
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_1423b8df0;
        VCALL(v1, 5)(v1, 72, this) /* likely */;
    }
    return;
}
