/* class_141c9b378::vf9 @ 0x14077dfe0
 * name: class_141c9b378::vf9 (vtable); C name class_141c9b378__vf9
 * 48 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077dfe9 sub_1403a7810
 * tail calls:
 *   sub_1407fcac0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9b378 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141c9b378 vtable_141c9b378 [code]
 * interface:
 *   signature: i64@rax class_141c9b378__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9b378; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x14077dfe0 class_141c9b378__vf9 (48 bytes)
// likely: the result (heuristic)
uint64_t class_141c9b378__vf9(struct class_141c9b378 *this)
{
    uint64_t v1;

    v1 = sub_1403a7810(this);
    if (this->f0x60_64 != 0) {
        if (this->f0x68_64 != 0) {
            return sub_1407fcac0(this->f0x68_64);
        }
    }
    return v1;
}
