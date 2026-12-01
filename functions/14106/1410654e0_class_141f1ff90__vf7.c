/* class_141f1ff90::vf7 @ 0x1410654e0
 * name: class_141f1ff90::vf7 (vtable); C name class_141f1ff90__vf7
 * 33 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410654f2 sub_140fa6f50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * class: class_141f1ff90 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1ff90 vtable_141f1ff90 [code]
 * interface:
 *   signature: i32@rax class_141f1ff90__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410654e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410654e0_1) == 72, "");

struct class_141f1ff90; /* likely: a class, its layout is in types.h; fields used here: f0x30_32 */

struct s_140fa6f50_0; /* likely: accessed elsewhere (types.h) */

// 0x1410654e0 class_141f1ff90__vf7 (33 bytes)
// likely: the result (heuristic)
int32_t class_141f1ff90__vf7(struct class_141f1ff90 *this, struct s_1410654e0_1 *a2)
{
    sub_140fa6f50(*(uint64_u *)&g_142517c38, this->f0x30_32, a2->f0x40_64);
    return 1;
}
