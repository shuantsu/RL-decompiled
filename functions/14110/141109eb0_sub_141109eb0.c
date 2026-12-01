/* sub_141109eb0 @ 0x141109eb0
 * 189 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141109eeb sub_14110a5c0
 *   0x141109efe sub_14110ab60
 *   0x141109f1c sub_1410d97c0
 *   0x141109f58 sub_1410d8f50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41560 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141109eb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0x88_32, f0xb8_8, f0xb8_32, f0xc0_32 */

// 0x141109eb0 sub_141109eb0 (189 bytes)
// likely: the result (heuristic)
int32_t sub_141109eb0(struct class_141f41560 *this)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0xb8_32 & 0xff;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)this + 24;
    v3 = sub_14110a5c0(v2, this->f0x10_64, this->f0x88_32, v1, this->f0xc0_32);
    if ((uint32_t)v3 != 1) {
        return v3;
    }
    sub_14110ab60(v2, this->f0x78_32);
    if (this->f0x68_32 != 0) {
        v4 = (void *)this + 56;
        v3 = sub_1410d97c0(v4, this->f0x10_64, this->f0xb8_8, 1);
        if ((uint32_t)v3 != 1) {
            return v3;
        }
        sub_1410d8f50(v4, this->f0x68_32 - 1, (float)(int64_t)(uint64_t)this->f0xc0_32, this->f0x70_32, this->f0x6c_32, this->f0x74_32);
    }
    return 1;
}
