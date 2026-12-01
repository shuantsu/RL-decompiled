/* sub_1410f9e30 @ 0x1410f9e30
 * 194 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410f9e5f (indirect)
 *   0x1410f9e7b (indirect)
 *   0x1410f9e9a (indirect)
 *   0x1410f9eba (indirect)
 *   0x1410f9ed6 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f40310 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410f9e30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40310; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64 */

// 0x1410f9e30 sub_1410f9e30 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1410f9e30(struct class_141f40310 *this)
{
    uint64_t v1, v3, v5, v7, v9;
    void *v2, *v4, *v6, *v8, *v10;

    v1 = this->f0x110_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0x110_64 = 0;
    }
    v3 = this->f0x118_64;
    if (v3 != 0) {
        v4 = (void *)this->f0x18_64;
        VCALL(v4, 2)(v4, v3) /* likely */;
        this->f0x118_64 = 0;
    }
    v5 = this->f0x120_64;
    if (v5 != 0) {
        v6 = (void *)this->f0x18_64;
        VCALL(v6, 2)(v6, v5) /* likely */;
        this->f0x120_64 = 0;
    }
    v7 = this->f0x128_64;
    if (v7 != 0) {
        v8 = (void *)this->f0x18_64;
        VCALL(v8, 2)(v8, v7) /* likely */;
        this->f0x128_64 = 0;
    }
    v9 = this->f0x28_64;
    if (v9 != 0) {
        v10 = (void *)this->f0x18_64;
        VCALL(v10, 2)(v10, v9) /* likely */;
        this->f0x28_64 = 0;
    }
    return;
}
