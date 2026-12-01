/* sub_1416c1370 @ 0x1416c1370
 * 208 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c13ac (indirect)
 *   0x1416c13c7 (indirect)
 *   0x1416c13e7 (indirect)
 *   0x1416c13fa (indirect)
 *   0x1416c140f (indirect)
 *   0x1416c141f (indirect)
 *   0x1416c142f (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205cd80 g_14205cd80 arg
 *   0x14205cd90 g_14205cd90 arg
 * class: class_14205cdb0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1416c1370(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x64_32 */

// 0x1416c1370 sub_1416c1370 (208 bytes)
// likely: the result (heuristic)
int32_t sub_1416c1370(struct class_14205cdb0 *this)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8;
    uint8_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)this->f0x28_64;
    v2 = 0;
    shadow_0 = 0;
    shadow_1 = 0;
    shadow_2 = 0;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)VCALL(v1, 0)(v1, &g_14205cd90, &shadow_0) /* likely */ >= 0) {
        v3 = (void *)shadow_0;
        if (v3 == NULL) goto L_b10;
        if ((int32_t)VCALL(v3, 6)(v3, this->f0x64_32, &shadow_1) /* likely */ >= 0) {
            v4 = (void *)shadow_1;
            if (v4 != NULL) {
                if ((int32_t)VCALL(v4, 0)(v4, &g_14205cd80, &shadow_2) /* likely */ >= 0) {
                    v5 = (void *)shadow_2;
                    if (v5 != NULL) {
                        VCALL(v5, 17)(v5) /* likely */;
                        v2 = 1;
                    }
                }
            }
        }
    }
    v6 = (void *)shadow_0;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
L_b10:
    v7 = (void *)shadow_1;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    v8 = (void *)shadow_2;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    return (uint32_t)v2;
}
