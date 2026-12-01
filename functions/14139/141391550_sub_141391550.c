/* sub_141391550 @ 0x141391550
 * 108 bytes, 11 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413915a4 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141391550(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32 */

// 0x141391550 sub_141391550 (108 bytes)
// likely: that there is no result (heuristic)
void sub_141391550(struct class_14200cf98 *this)
{
    float v1, v2, v3, v4;
    uint64_t v5;
    uint32_t v6;
    void *v7;

    v1 = this->f0xf8_f32;
    v2 = this->f0xf0_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = this->f0xfc_f32;
        v4 = this->f0xf4_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            return;
        }
    }
    if (this->f0x60_64 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(this->f0x58_64 + (v5 << 4) + 8);
        if (v7 != NULL) {
            VCALL(v7, 12)(v7) /* likely */;
        }
        v5 = v6 + 1;
        v6 = v5;
    } while (v5 < this->f0x60_64);
    return;
}
