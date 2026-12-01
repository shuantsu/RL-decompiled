/* sub_140d32440 @ 0x140d32440
 * 102 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3246c (indirect)
 *   0x140d32490 sub_140d32290
 *   0x140d3249b sub_140d32400
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd30 g_14250dd30 read 8
 * class: class_141e19ec0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140d32440(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x118_32, f0x130_32 */

// 0x140d32440 sub_140d32440 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140d32440(struct class_141e19ec0 *this)
{
    void *v1;
    uint32_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x118_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14250dd30;
    if ((uint32_t)VCALL(v1, 9)(v1, shadow_0, shadow_0, 0x3e80) /* likely */ == 2 && this->f0x130_32 == 0) {
        v2 = this->f0x10_32;
        this->f0x118_32 = 0;
        if (v2 != 0) {
            sub_140d32290(this);
            return;
        }
        sub_140d32400();
    }
    return;
}
