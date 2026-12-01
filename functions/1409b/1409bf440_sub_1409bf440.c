/* sub_1409bf440 @ 0x1409bf440
 * 122 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bf475 sub_140547960
 *   0x1409bf492 sub_1409ae020
 *   0x1409bf49d sub_1404f7240
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500380 g_142500380 addr|indexed
 * class: class_141bd5ad8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1409bf440(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd5ad8; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0x1dc_32 */

// 0x1409bf440 sub_1409bf440 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1409bf440(struct class_141bd5ad8 *this)
{
    void *v1;
    uint8_t local_68[80];
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)g_142500380 + (int64_t)(int32_t)this->f0xb0_32 * 80;
    sub_140547960(local_68, (void *)this + 184);
    local_18 = (uint64_t)this;
    sub_1409ae020(v1, shadow_0, local_68, 0);
    sub_1404f7240(local_68);
    this->f0x1dc_32 = this->f0x1dc_32 | 1;
    return;
}
