/* sub_1413739d0 @ 0x1413739d0
 * 81 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413739f4 sub_1413a8770
 *   0x141373a03 sub_1413aa300
 *   0x141373a0b sub_141372dd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f360 g_14251f360 arg
 *   0x142520510 g_142520510 read 8
 *   0x142530528 g_142530528 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008250 slot 1, class_14200f350 slot 1
 * vtable slots:
 *   slot 1 of 0x142008250 vtable_142008250 [code]
 *   slot 1 of 0x14200f350 vtable_14200f350 [code]
 * interface:
 *   signature: i8@rax sub_1413739d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aa390_1; /* likely: accessed elsewhere (types.h) */

// 0x1413739d0 sub_1413739d0 (81 bytes)
// likely: the result (heuristic)
int8_t sub_1413739d0(struct s_1413aa390_1 *a1, void *a2)
{
    bool v1;

    if (*(uint64_u *)&g_142520510 == 0 && *(uint64_u *)&g_142530528 == 0) {
        sub_1413a8770();
        sub_1413aa300(&g_14251f360, a1);
    }
    v1 = sub_141372dd0(a2) != 0;
    return v1;
}
