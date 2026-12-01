/* class_141b698d0::vf96 @ 0x1403d0150
 * name: class_141b698d0::vf96 (vtable); C name class_141b698d0__vf96
 * 46 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d0161 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b698d0 (slot 96, overrides class_141a8bc00::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141b698d0 vtable_141b698d0 [code]
 * interface:
 *   signature: i64@rax class_141b698d0__vf96(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b698d0; /* likely: a class, its layout is in types.h */

// 0x1403d0150 class_141b698d0__vf96 (46 bytes)
// likely: the result (heuristic)
uint64_t class_141b698d0__vf96(struct class_141b698d0 *this, void *a2, int8_t a3)
{
    uint64_t v1;

    if (a3 <= -1) {
        v1 = this->vt->vf100(this) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return *(uint32_u *)a2 != 0;
}
