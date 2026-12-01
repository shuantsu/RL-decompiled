/* sub_141066f50 @ 0x141066f50
 * 54 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066f5c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141066f50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20220; /* likely: a class, its layout is in types.h; fields used here: f0xcc_8 */

// 0x141066f50 sub_141066f50 (54 bytes)
// likely: the result (heuristic)
int32_t sub_141066f50(struct class_141f20220 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->vt->vf15__purecall(a1) /* likely */;
    if ((uint32_t)v1 == 0 || (uint32_t)v1 == 10) {
        v2 = 64;
    } else {
        v2 = 0;
    }
    a1->f0xcc_8 = a1->f0xcc_8 & 0xbf;
    a1->f0xcc_8 = a1->f0xcc_8 | v2;
    return 1;
}
