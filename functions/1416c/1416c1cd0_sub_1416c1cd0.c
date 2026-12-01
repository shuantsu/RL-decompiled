/* sub_1416c1cd0 @ 0x1416c1cd0
 * 201 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c1cf2 (indirect)
 *   0x1416c1d0c (indirect)
 *   0x1416c1d2e (indirect)
 *   0x1416c1d41 (indirect)
 *   0x1416c1d58 (indirect)
 *   0x1416c1d69 (indirect)
 *   0x1416c1d79 (indirect)
 *   0x1416c1d89 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205cd80 g_14205cd80 arg
 *   0x14205cd90 g_14205cd90 arg
 * class: class_14205cdb0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1416c1cd0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_32, f0x60_32 */

// 0x1416c1cd0 sub_1416c1cd0 (201 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1416c1cd0(struct class_14205cdb0 *this, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x28_64;
    if ((int32_t)VCALL(v1, 0)(v1, &g_14205cd90, &shadow_0) /* likely */ < 0) {
        return 0;
    }
    v2 = (void *)shadow_0;
    if ((int32_t)VCALL(v2, 6)(v2, this->f0x50_32, &shadow_2) /* likely */ > -1) {
        v3 = (void *)shadow_2;
        if ((int32_t)VCALL(v3, 0)(v3, &g_14205cd80, &shadow_3) /* likely */ > -1) {
            v4 = (void *)shadow_3;
            VCALL(v4, 15)(v4, this->f0x60_32 + a2) /* likely */;
            v5 = (void *)shadow_2;
            if (v5 != NULL) {
                VCALL(v5, 2)(v5) /* likely */;
            }
            v6 = (void *)shadow_0;
            if (v6 != NULL) {
                VCALL(v6, 2)(v6) /* likely */;
            }
            v7 = (void *)shadow_3;
        } else {
            v8 = (void *)shadow_2;
            if (v8 != NULL) {
                VCALL(v8, 2)(v8) /* likely */;
            }
            v7 = (void *)shadow_0;
        }
    } else {
        v7 = (void *)shadow_0;
    }
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    return 0;
}
