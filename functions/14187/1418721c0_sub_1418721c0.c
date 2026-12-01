/* sub_1418721c0 @ 0x1418721c0
 * 50 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418721cc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418721c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d8_64 */

struct class_142099990; /* likely: a class, its layout is in types.h */

// 0x1418721c0 sub_1418721c0 (50 bytes)
// likely: the result (heuristic)
uint64_t sub_1418721c0(struct class_142093a48 *a1)
{
    uint64_t v1;

    v1 = a1->vt->vf27__purecall(a1) /* likely */;
    if (v1 == 0) {
        return *(uint64_u *)(a1->f0x40_64 + 1496);
    }
    return v1 + 8;
}
