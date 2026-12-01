/* sub_1416be4a0 @ 0x1416be4a0
 * 145 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416be4cf (indirect)
 *   0x1416be4f7 (indirect)
 *   0x1416be521 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070818 g_142070818 arg
 *   0x142070848 g_142070848 arg
 * interface:
 *   signature: i32@rax sub_1416be4a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_32, f0x1a8_64 */

// 0x1416be4a0 sub_1416be4a0 (145 bytes)
// likely: the result (heuristic)
int32_t sub_1416be4a0(struct class_14205c9a0 *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x1a8_64;
    shadow_0 = 0;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)VCALL(v1, 0)(v1, &g_142070848, &shadow_0) /* likely */ < 0) {
        v2 = 0;
    } else {
        v3 = (void *)shadow_0;
        if ((int32_t)VCALL(v3, 3)(v3, &g_142070818, (void *)a1 + 392, (void *)a1 + 416) /* likely */ > -1) {
            v2 = 1;
        } else {
            a1->f0x1a0_32 = 0xffffffff;
            v2 = 0;
        }
    }
    v4 = (void *)shadow_0;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    return v2;
}
