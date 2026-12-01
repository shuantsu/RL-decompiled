/* class_141f23690::vf1 @ 0x14109c840
 * name: class_141f23690::vf1 (vtable); C name class_141f23690__vf1
 * 47 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c859 sub_14109c870
 * tail calls:
 *   sub_1410959b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23690 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f23690 vtable_141f23690 [code]
 * interface:
 *   signature: void class_141f23690__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x68_32, f0x6c_32 */

struct s_1410959b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14109c840 class_141f23690__vf1 (47 bytes)
// likely: that there is no result (heuristic)
void class_141f23690__vf1(struct class_141f23690 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    this->f0x6c_32 = this->f0x68_32;
    this->f0x68_32 = *(uint32_u *)v1;
    sub_14109c870(this);
    sub_1410959b0(this->f0x48_64, this); return;
}
