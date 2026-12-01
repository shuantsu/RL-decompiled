/* sub_14041da10 @ 0x14041da10
 * 82 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041da1c (indirect)
 *   0x14041da35 (indirect)
 *   0x14041da45 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14041da10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8 */

// 0x14041da10 sub_14041da10 (82 bytes)
// likely: the result (heuristic)
int32_t sub_14041da10(struct class_141bab1c8 *a1)
{
    if ((uint32_t)a1->vt->vf175_Bytes(a1) /* likely */ != 0 && (a1->f0xf8_8 & 1) != 0) {
        if ((uint32_t)a1->vt->vf176_Bytes(a1) /* likely */ == 0) {
            if ((uint32_t)a1->vt->vf177_Bytes(a1) /* likely */ == 0) {
                return 1;
            }
        }
    }
    return 0;
}
