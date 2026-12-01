/* class_141ee0db0::vf98 @ 0x140f6eaf0
 * name: class_141ee0db0::vf98 (vtable); C name class_141ee0db0__vf98
 * 83 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6eb29 sub_140f65620
 * tail calls:
 *   class_141c81748::vf98
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee0db0 (slot 98, overrides class_141c81748::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: i32@rax class_141ee0db0__vf98(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee0db0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x298_8 */

// 0x140f6eaf0 class_141ee0db0__vf98 (83 bytes)
// likely: the result (heuristic)
int32_t class_141ee0db0__vf98(struct class_141ee0db0 *this, uint128_t a2)
{
    void *v1;
    uint64_t v2;

    if ((this->f0x298_8 & 1) == 0) {
        return class_141c81748__vf98((struct class_141c81748 *)this);
    }
    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 208) & 1) == 0) {
        if ((*(uint8_t *)(v1 + 16) & 1) == 0) {
            return class_141c81748__vf98((struct class_141c81748 *)this);
        }
        v2 = 0;
    } else {
        v2 = 1;
    }
    sub_140f65620(this, v2);
    return class_141c81748__vf98((struct class_141c81748 *)this);
}
