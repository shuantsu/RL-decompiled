/* sub_140dd7d50 @ 0x140dd7d50
 * 138 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd7d65 (indirect)
 *   0x140dd7d88 sub_140324820
 *   0x140dd7d94 sub_140324820
 *   0x140dd7da8 sub_140dd6b00
 *   0x140dd7db5 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e48388 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140dd7d50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x80_64, f0x88_32, f0x94_64, f0xc0_64 */

struct s_140dd6b00_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd7d50 sub_140dd7d50 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140dd7d50(struct class_141e48388 *this)
{
    void *v1;
    struct s_140dd6b00_0 *v2;

    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 18)(v1) /* likely */;
        this->f0x48_64 = 0;
    }
    if (this->f0x88_32 != 0) {
        sub_140324820(this->f0x94_64) /* likely */;
        sub_140324820(this->f0xc0_64) /* likely */;
        v2 = (struct s_140dd6b00_0 *)this->f0x80_64;
        if (v2 != NULL) {
            sub_140dd6b00(v2);
            sub_14038f780();
            this->f0x80_64 = 0;
        }
        this->f0x88_32 = 0;
    }
    return;
}
