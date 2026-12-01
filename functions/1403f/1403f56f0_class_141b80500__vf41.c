/* class_141b80500::vf41 @ 0x1403f56f0
 * name: class_141b80500::vf41 (vtable); C name class_141b80500__vf41
 * 135 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f56fd sub_1403a8290
 *   0x1403f5718 QueryPerformanceCounter (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423c1718 g_1423c1718 read 4
 * class: class_141b80500 (slot 41, overrides sub_1403a8290) [likely]
 * vtable slots:
 *   slot 41 of 0x141b80500 vtable_141b80500 [code]
 * interface:
 *   signature: i32@rax class_141b80500__vf41(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b80500; /* likely: a class, its layout is in types.h; fields used here: f0x64_8, f0x68_32, f0x6c_32 */

// 0x1403f56f0 class_141b80500__vf41 (135 bytes)
// likely: the result (heuristic)
int32_t class_141b80500__vf41(struct class_141b80500 *this)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_1403a8290(this);
    if (*(uint32_u *)&g_1423c1718 == 0) {
        return v1;
    }
    if (this->f0x64_8 == 1) {
        QueryPerformanceCounter(&shadow_1) /* likely */;
        if ((double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x68_32)) >= as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x6c_32))) {
            this->f0x64_8 = 3;
        }
    }
    v2 = (uint32_t)v1 & (this->f0x64_8 != 1);
    if (v2 == 0) {
        v1 = v2;
    } else {
        this->f0x68_32 = 0xbf800000;
        v1 = v2;
    }
    return v1;
}
