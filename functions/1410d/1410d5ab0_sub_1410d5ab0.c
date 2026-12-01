/* sub_1410d5ab0 @ 0x1410d5ab0
 * 194 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d5b3c (indirect)
 *   0x1410d5b5d sub_1410d57c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3ef70 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410d5ab0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3ef70; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x48_8, f0x49_8, f0x78_32 */

// 0x1410d5ab0 sub_1410d5ab0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1410d5ab0(struct class_141f3ef70 *this, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7;
    void *v6, *v8;

    v1 = a2;
    if (this->f0x48_8 == 0) {
        v2 = a2 >> 12;
        if ((uint8_t)(v2 & 7) == 7) {
            v3 = v2 & 0xffffb;
            v1 = (uint8_t)(a2 - ((v2 - v3) >> 2)) | (v3 << 12) | (a2 & 0xf00);
        }
    }
    if (this->f0x49_8 == 0) {
        v4 = v1 >> 12;
        v5 = v4 & 0xffff7;
        v1 = (uint8_t)(v1 - ((v4 - v5) >> 3)) | (v5 << 12) | (v1 & 0xf00);
    }
    v6 = (void *)this->f0x18_64;
    v7 = this->f0x78_32;
    v8 = (void *)VCALL(v6, 1)(v6) /* likely */;
    sub_1410d57c0((void *)this + 128, this->f0x10_64, v8, v1, v7, (void *)this + 36);
    return;
}
