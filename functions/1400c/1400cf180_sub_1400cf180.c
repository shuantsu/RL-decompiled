/* sub_1400cf180 @ 0x1400cf180
 * 99 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cf1c0 sub_1400d1470
 *   0x1400cf1c8 class_141c3c318::~class_141c3c318
 *   0x1400cf1d4 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142001048 g_142001048 stored
 * interface:
 *   signature: i64@rax sub_1400cf180(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x1400cf180 sub_1400cf180 (99 bytes)
// likely: the result (heuristic)
struct class_141c3c318 *sub_1400cf180(struct class_141c3c318 *a1, uint32_t a2)
{
    *(uint64_u *)a1 = 0x142000e40;
    *(uint64_u *)((void *)a1 + 8) = 0x142001030;
    a1->f0x90_64 = (uint64_t)&g_142001048;
    sub_1400d1470((void *)a1 + 224);
    class_141c3c318__dtor(a1);
    if (a2 != 0) {
        sub_14038f780();
    }
    return a1;
}
