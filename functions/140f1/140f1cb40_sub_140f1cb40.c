/* sub_140f1cb40 @ 0x140f1cb40
 * 78 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1cb53 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f1cb40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea6c68; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x380_8 */

// 0x140f1cb40 sub_140f1cb40 (78 bytes)
// likely: the result (heuristic)
int32_t sub_140f1cb40(struct class_141ea6c68 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1->f0x288_64;
    v2 = VCALL(v1, 263)(v1) /* likely */;
    v3 = a1->f0x380_8;
    if (v3 != 1) {
        if (v3 == 2) {
            return (uint32_t)v2 != 0;
        }
    } else if ((uint32_t)v2 == 0) {
        return 1;
    }
    return 0;
}
