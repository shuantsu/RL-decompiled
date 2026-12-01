/* sub_140924210 @ 0x140924210
 * 135 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140924248 sub_1409242a0
 *   0x140924254 sub_1409242a0
 *   0x14092425d sub_14054ace0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce8028 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140924210(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xa0_32 */

// 0x140924210 sub_140924210 (135 bytes)
void sub_140924210(struct class_141ce8028 *this)
{
    int32_t v1, v3;
    uint64_t v2;

    if ((int32_t)this->f0x90_32 < 1) {
        this->f0xa0_32 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = (int64_t)v1 * 352 + this->f0x88_64;
        sub_1409242a0(v2 + 144);
        sub_1409242a0(v2 + 240);
        sub_14054ace0(v2 + 16);
        v3 = v1 + 1;
        v1 = v3;
    } while (v1 < (int32_t)this->f0x90_32);
    this->f0xa0_32 = 0;
    return;
}
