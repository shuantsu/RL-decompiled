/* sub_1410868a0 @ 0x1410868a0
 * 70 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410868bb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410868a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x70_32 */

// 0x1410868a0 sub_1410868a0 (70 bytes)
// likely: the result (heuristic)
int32_t sub_1410868a0(struct class_141f21100 *this, uint32_t a2)
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if ((uint32_t)VCALL(v1, 14)(v1, a2, 0) /* likely */ == 1) {
        this->f0x70_32 = a2;
        return 1;
    }
    return 2;
}
