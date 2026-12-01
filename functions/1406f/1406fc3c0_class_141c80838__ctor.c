/* class_141c80838::class_141c80838 @ 0x1406fc3c0
 * name: class_141c80838::class_141c80838 (vtable); C name class_141c80838__ctor
 * 109 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fc3cf sub_1400857c0
 *   0x1406fc414 sub_1400d4af0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c80838 g_141c80838 stored
 * constructor candidate of class_141c80838 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c80838__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80838; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x51_8, f0x58_64, f0x60_64, f0x68_64, f0xb1_8, f0xc0_64, f0xc8_64, f0xd0_64 */

// 0x1406fc3c0 class_141c80838__ctor (109 bytes)
// likely: the result (heuristic)
struct class_141c80838 *class_141c80838__ctor(struct class_141c80838 *this)
{
    void *v1;

    sub_1400857c0(this, 1);
    this->f0x8_64 = 0;
    this->f0x58_64 = 0x3fffffffffffffff;
    this->f0x60_64 = 16;
    this->f0x51_8 = 1;
    this->f0x68_64 = (uint64_t)this + 16;
    v1 = (void *)this + 112;
    this->f0xc0_64 = 0x3fffffffffffffff;
    this->f0xc8_64 = 16;
    this->f0xb1_8 = 1;
    this->f0xd0_64 = (uint64_t)v1;
    sub_1400d4af0(v1);
    this->vt = (void *)&g_141c80838;
    return this;
}
