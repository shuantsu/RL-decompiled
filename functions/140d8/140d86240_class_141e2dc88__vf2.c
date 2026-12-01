/* class_141e2dc88::vf2 @ 0x140d86240
 * name: class_141e2dc88::vf2 (vtable); C name class_141e2dc88__vf2
 * 67 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86267 sub_140467610
 *   0x140d86278 sub_140c46840
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2dc88 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2dc88 vtable_141e2dc88 [code]
 * interface:
 *   signature: void class_141e2dc88__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2dc88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d86240 class_141e2dc88__vf2 (67 bytes)
// likely: that there is no result (heuristic)
void class_141e2dc88__vf2(struct class_141e2dc88 *this, void *a2)
{
    struct s_140467610_0 *v1;
    uint8_t local_18[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = *(uint32_u *)*(uint64_u *)a2 == 0;
    v1 = (struct s_140467610_0 *)sub_140467610(local_18, this->f0x8_64 + 464);
    sub_140c46840(this->f0x8_64, v1, &shadow_0) /* likely */;
    return;
}
