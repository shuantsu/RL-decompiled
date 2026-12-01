/* sub_141373ac0 @ 0x141373ac0
 * 84 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373ac6 sub_141373600
 *   0x141373ae4 sub_1413aaa10
 *   0x141373afb class_141b7b398::class_141b7b398
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read|write 8
 *   0x142530528 g_142530528 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008250 slot 2, class_14200f350 slot 2
 * vtable slots:
 *   slot 2 of 0x142008250 vtable_142008250 [code]
 *   slot 2 of 0x14200f350 vtable_14200f350 [code]
 * interface:
 *   signature: i8@rax sub_141373ac0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aaa10_0; /* likely: accessed elsewhere (types.h) */

struct class_141b7b398; /* likely: a class, its layout is in types.h */

// 0x141373ac0 sub_141373ac0 (84 bytes)
// likely: the result (heuristic)
int8_t sub_141373ac0(void)
{
    uint64_t v1;
    struct s_1413aaa10_0 *v2;
    struct class_141b7b398 *v3;

    v1 = sub_141373600();
    if (*(uint64_u *)&g_142520510 != 0) {
        v2 = *(ptr_u *)&g_142530528;
        if (v2 != NULL) {
            sub_1413aaa10(v2);
            v3 = *(ptr_u *)&g_142530528;
            *(uint64_u *)&g_142520510 = 0;
            class_141b7b398__ctor(v3);
            *(uint64_u *)&g_142530528 = 0;
        }
    }
    return v1;
}
