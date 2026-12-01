/* class_141bab1c8::vf18 @ 0x1405c13b0
 * name: class_141bab1c8::vf18 (vtable); C name class_141bab1c8__vf18
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c13cc sub_140765680
 * tail calls:
 *   sub_1405c0cc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bab1c8 (slot 18, overrides sub_1405c0cc0; also inherited by 20 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 18 of 0x141bab880 vtable_141bab880 [code]
 *   slot 18 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 18 of 0x141c0e2e0 vtable_141c0e2e0 [code]
 *   slot 18 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 18 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 18 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 18 of 0x141c10478 vtable_141c10478 [code]
 *   slot 18 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 18 of 0x141c111f8 vtable_141c111f8 [code]
 *   slot 18 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 18 of 0x141c72380 vtable_141c72380 [code]
 *   slot 18 of 0x141c72a38 vtable_141c72a38 [code]
 *   slot 18 of 0x141c730f0 vtable_141c730f0 [code]
 *   slot 18 of 0x141c99db8 vtable_141c99db8 [code]
 *   slot 18 of 0x141c9a550 vtable_141c9a550 [code]
 * interface:
 *   signature: void class_141bab1c8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_140765680_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c13b0 class_141bab1c8__vf18 (54 bytes)
// likely: that there is no result (heuristic)
void class_141bab1c8__vf18(struct class_141bab1c8 *this, void *a2)
{
    struct s_140765680_0 *v1;

    v1 = (struct s_140765680_0 *)this->f0x278_64;
    if (v1 != NULL) {
        sub_140765680(v1);
    }
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
}
