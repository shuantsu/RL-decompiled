/* sub_1400c1de0 @ 0x1400c1de0
 * 120 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c1e60
 * calls:
 *   0x1400c1df8 sub_1400857c0
 *   0x1400c1e47 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ffffe0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1400c1de0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffffe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x51_8, f0x68_64, f0xb1_8, f0xc8_64 */

// 0x1400c1de0 sub_1400c1de0 (120 bytes)
// likely: the result (heuristic)
struct class_141ffffe0 *sub_1400c1de0(struct class_141ffffe0 *this)
{
    void *v1, *v2;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1400857c0(this, 1);
    this->f0x8_64 = 0;
    v1 = (void *)this + 16;
    *(uint64_u *)((void *)this + 88) = 0x3fffffffffffffff;
    *(uint64_u *)((void *)this + 96) = 16;
    this->f0x51_8 = 1;
    local_28 = (uint64_t)v1;
    this->f0x68_64 = (uint64_t)v1;
    v2 = (void *)this + 112;
    *(uint64_u *)((void *)this + 184) = 0x3fffffffffffffff;
    *(uint64_u *)((void *)this + 192) = 16;
    this->f0xb1_8 = 1;
    local_30 = (uint64_t)v2;
    this->f0xc8_64 = (uint64_t)v2;
    this->vt->vf19(this) /* likely */;
    return this;
}
