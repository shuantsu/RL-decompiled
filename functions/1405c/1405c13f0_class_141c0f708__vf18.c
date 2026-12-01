/* class_141c0f708::vf18 @ 0x1405c13f0
 * name: class_141c0f708::vf18 (vtable); C name class_141c0f708__vf18
 * 66 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c140c sub_140765680
 *   0x1405c1417 sub_1405c0cc0
 * tail calls:
 *   sub_14095c0b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c0f708 (slot 18, overrides class_141bab1c8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c0f708 vtable_141c0f708 [code]
 * interface:
 *   signature: void class_141c0f708__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0f708; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_140765680_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c13f0 class_141c0f708__vf18 (66 bytes)
// likely: that there is no result (heuristic)
void class_141c0f708__vf18(struct class_141c0f708 *this, void *a2)
{
    struct s_140765680_0 *v1;

    v1 = (struct s_140765680_0 *)this->f0x278_64;
    if (v1 != NULL) {
        sub_140765680(v1);
    }
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    sub_14095c0b0(); return;
}
