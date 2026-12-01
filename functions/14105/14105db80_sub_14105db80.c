/* sub_14105db80 @ 0x14105db80
 * 65 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105dbab sub_141041ec0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14105db80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b620; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xdd_8 */

struct s_1410248d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14105db80 sub_14105db80 (65 bytes)
// likely: the result (heuristic)
int32_t sub_14105db80(struct class_141f1b620 *a1)
{
    uint64_t v1;

    if (a1->f0xdd_8 != 0) {
        return 1;
    }
    v1 = sub_141041ec0((void *)a1 + 16, a1->f0x90_64, 0);
    if ((uint32_t)v1 == 1) {
        a1->f0xdd_8 = v1;
    }
    return v1;
}
