/* sub_140ba80c0 @ 0x140ba80c0
 * 146 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba80ff (indirect)
 *   0x140ba8144 sub_140324c10
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b91990 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ba80c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0xb0d8_64, f0xb0e0_32, f0xb0e4_32 */

// 0x140ba80c0 sub_140ba80c0 (146 bytes)
// likely: that there is no result (heuristic)
void sub_140ba80c0(struct class_141b91990 *this)
{
    uint64_t v1;
    int32_t v2, v3;
    uint32_t v4;

    if ((int32_t)this->f0xb0e0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            this->vt->vf84(this, *(uint32_u *)(this->f0xb0d8_64 + v1), 0) /* likely */;
            v3 = v2 + 1;
            v1 = v1 + 4;
            v2 = v3;
        } while (v2 < (int32_t)this->f0xb0e0_32);
    }
    v4 = this->f0xb0e4_32;
    this->f0xb0e0_32 = 0;
    if (v4 != 32) {
        this->f0xb0e4_32 = 32;
        this->f0xb0d8_64 = sub_140324c10(this->f0xb0d8_64, 128, 8) /* likely */;
    }
    return;
}
