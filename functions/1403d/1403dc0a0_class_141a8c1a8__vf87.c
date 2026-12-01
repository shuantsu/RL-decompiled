/* class_141a8c1a8::vf87 @ 0x1403dc0a0
 * name: class_141a8c1a8::vf87 (vtable); C name class_141a8c1a8__vf87
 * 100 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc0d2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8c1a8 (slot 87, overrides class_141a8bc00::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: void class_141a8c1a8__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32 */

// 0x1403dc0a0 class_141a8c1a8__vf87 (100 bytes)
// likely: that there is no result (heuristic)
void class_141a8c1a8__vf87(struct class_141a8c1a8 *this, void *a2, void *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    shadow_0 = (this->f0xc8_32 & *(uint32_u *)a3) != 0;
    VTCALL(v1, 1)(a2, &shadow_0, 1) /* likely */;
    v2 = *(uint32_u *)a3;
    v3 = this->f0xc8_32;
    if (shadow_0 == 0) {
        *(uint32_u *)a3 = ~v3 & v2;
        return;
    }
    *(uint32_u *)a3 = v3 | v2;
    return;
}
