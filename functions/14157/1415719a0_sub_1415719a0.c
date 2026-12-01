/* sub_1415719a0 @ 0x1415719a0
 * 112 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415719c8 sub_141641ca0
 *   0x1415719df sub_141560ca0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029220 slot 54, class_142029520 slot 54, class_1420298a0 slot 54, class_142029a58 slot 54, class_142029c10 slot 54
 * vtable slots:
 *   slot 54 of 0x142029220 vtable_142029220 [code]
 *   slot 54 of 0x142029520 vtable_142029520 [code]
 *   slot 54 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 54 of 0x142029a58 vtable_142029a58 [code]
 *   slot 54 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_1415719a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_141560ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_141560ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415719a0 sub_1415719a0 (112 bytes)
// likely: the result (heuristic)
void *sub_1415719a0(struct s_141560ca0_1 *a1, void *a2, struct s_141641ca0_1 *a3, struct s_141560ca0_0 *a4)
{
    uint8_t local_18[4];
    uint32_t local_14;

    if (*(uint8_t *)sub_141641ca0(local_18, a3, &local_14) == 0 || local_14 != 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    sub_141560ca0(a4, a1);
    *(uint8_t *)a2 = 1;
    return a2;
}
