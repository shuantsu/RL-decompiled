/* sub_140149680 @ 0x140149680
 * 153 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140149720, unwind sub_140149800
 * calls:
 *   0x1401496b1 class_141fff7e0::class_141fff7e0
 *   0x1401496be class_141fff7e0::class_141fff7e0
 *   0x1401496ce sub_1400a7890
 *   0x1401496ed sub_1400e9700
 *   0x140149705 sub_140149830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_140149680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140143b90_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_140149830_2; /* likely: accessed elsewhere (types.h) */

struct class_142002818; /* likely: a class, its layout is in types.h; fields used here: f0x68_8 */

struct s_140149830_0; /* likely: accessed elsewhere (types.h) */

// 0x140149680 sub_140149680 (153 bytes)
// likely: the result (heuristic)
struct class_142002818 *sub_140149680(struct s_140149830_0 *a1, struct class_142002818 *a2, struct s_140149830_2 *a3, struct s_14009f190_1 *a4)
{
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    a2->vt = (void *)&g_142002818;
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a2 + 8));
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a2 + 56));
    a2->f0x68_8 = 1;
    if ((uint32_t)sub_1400a7890(a4) > 5) {
        sub_140149830(a1, a2, a3, a4, 1);
    } else {
        sub_1400e9700(a1, a2, a3, a4, 1);
    }
    return a2;
}
