/* sub_1416c1af0 @ 0x1416c1af0
 * 129 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c1b18 (indirect)
 *   0x1416c1b3a (indirect)
 *   0x1416c1b66 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205cd60 g_14205cd60 arg
 *   0x142070848 g_142070848 arg
 * class: class_14205cdb0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1416c1af0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x28_64 */

// 0x1416c1af0 sub_1416c1af0 (129 bytes)
// likely: the result (heuristic)
int32_t sub_1416c1af0(struct class_14205cdb0 *this)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x28_64;
    shadow_0 = 0;
    if ((int32_t)VCALL(v1, 0)(v1, &g_142070848, &shadow_0) /* likely */ < 0) {
        v2 = 0;
    } else {
        v3 = (void *)shadow_0;
        if ((int32_t)VCALL(v3, 3)(v3, &g_14205cd60, (void *)this + 8, (void *)this + 28) /* likely */ > -1) {
            v2 = 1;
        } else {
            this->f0x1c_32 = 0xffffffff;
            v2 = 0;
        }
    }
    v4 = (void *)shadow_0;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    return v2;
}
