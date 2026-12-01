/* sub_1410d9f50 @ 0x1410d9f50
 * 205 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d9f7a (indirect)
 *   0x1410d9f9c (indirect)
 *   0x1410d9fb4 sub_1410db8a0
 *   0x1410d9fcf (indirect)
 *   0x1410d9ff1 (indirect)
 * tail calls:
 *   sub_1410db8a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f330 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410d9f50(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xb8_64, f0xc0_32, f0xc8_64, f0xd0_32, f0xd8_64, f0xe0_32, f0xe8_64, f0xf0_32 */

// 0x1410d9f50 sub_1410d9f50 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1410d9f50(struct class_141f3f330 *this)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5;

    v1 = this->f0xb8_64;
    v2 = (void *)this->f0x10_64;
    if (v1 != 0) {
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0xb8_64 = 0;
        this->f0xc0_32 = 0;
    }
    v3 = this->f0xc8_64;
    if (v3 != 0) {
        VCALL(v2, 2)(v2, v3) /* likely */;
        this->f0xc8_64 = 0;
        this->f0xd0_32 = 0;
    }
    sub_1410db8a0((void *)this + 24, this->f0x10_64);
    v4 = this->f0xd8_64;
    v5 = (void *)this->f0x10_64;
    if (v4 != 0) {
        VCALL(v5, 2)(v5, v4) /* likely */;
        this->f0xd8_64 = 0;
        this->f0xe0_32 = 0;
    }
    v6 = this->f0xe8_64;
    if (v6 != 0) {
        VCALL(v5, 2)(v5, v6) /* likely */;
        this->f0xe8_64 = 0;
        this->f0xf0_32 = 0;
    }
    sub_1410db8a0((void *)this + 104, this->f0x10_64); return;
}
