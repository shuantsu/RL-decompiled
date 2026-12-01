/* sub_1410fede0 @ 0x1410fede0
 * 142 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fee26 sub_1410ca110
 *   0x1410fee46 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f40670 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410fede0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xb8_32, f0x118_64 */

// 0x1410fede0 sub_1410fede0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1410fede0(struct class_141f40670 *this)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (this->f0x98_64 == 0) {
        return;
    }
    if (this->f0xb8_32 != 0) {
        v1 = 0;
        do {
            sub_1410ca110(this->f0x98_64 + v1 * 24, this->f0x118_64);
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
        } while (v2 < this->f0xb8_32);
    }
    v3 = (void *)this->f0x118_64;
    VCALL(v3, 2)(v3, this->f0x98_64) /* likely */;
    this->f0x98_64 = 0;
    this->f0xb8_32 = 0;
    return;
}
