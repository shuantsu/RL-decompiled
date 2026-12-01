/* sub_1416c1e00 @ 0x1416c1e00
 * 94 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c1e22 (indirect)
 *   0x1416c1e33 (indirect)
 *   0x1416c1e43 (indirect)
 *   0x1416c1e4e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070848 g_142070848 arg
 * class: class_14205cdb0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1416c1e00(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x28_64 */

// 0x1416c1e00 sub_1416c1e00 (94 bytes)
// likely: that there is no result (heuristic)
void sub_1416c1e00(struct class_14205cdb0 *this)
{
    void *v1, *v2, *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x18_32 == -1) {
        return;
    }
    v1 = (void *)this->f0x28_64;
    if ((int32_t)VCALL(v1, 0)(v1, &g_142070848, &shadow_0) /* likely */ >= 0) {
        v2 = (void *)shadow_0;
        if ((uint32_t)VCALL(v2, 4)(v2, this->f0x18_32) /* likely */ == 0x80040200) {
            this->vt->vf2(this) /* likely */;
        }
        v3 = (void *)shadow_0;
        VCALL(v3, 2)(v3) /* likely */;
    }
    this->f0x18_32 = 0xffffffff;
    return;
}
