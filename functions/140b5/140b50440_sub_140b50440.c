/* sub_140b50440 @ 0x140b50440
 * 64 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5046d (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d554e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140b50440(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d554e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_32, f0x3c_32 */

// 0x140b50440 sub_140b50440 (64 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140b50440(struct class_141d554e8 *this)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = (void *)VCALL(v1, 29)(v1, this->f0x28_64, 0, this->f0x38_32 * 20, 0) /* likely */;
    this->f0x3c_32 = 1;
    return v2;
}
