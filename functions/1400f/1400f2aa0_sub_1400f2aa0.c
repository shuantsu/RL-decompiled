/* sub_1400f2aa0 @ 0x1400f2aa0
 * 108 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f2b10, unwind sub_1400f2be0
 * calls:
 *   0x1400f2adb sub_140138020
 *   0x1400f2ae8 sub_140138020
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: i64@rax sub_1400f2aa0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f2950_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_142002820; /* likely: a class, its layout is in types.h; fields used here: f0x48_8 */

// 0x1400f2aa0 sub_1400f2aa0 (108 bytes)
// likely: the result (heuristic)
uint64_t sub_1400f2aa0(uint64_t a1, struct class_142002820 *a2, uint64_t a3)
{
    uint64_t local_30;

    if (a3 != 0) {
        local_30 = (uint64_t)a2;
        do {
            a2->vt = (void *)&g_142002820;
            sub_140138020((void *)a2 + 8);
            sub_140138020((void *)a2 + 40);
            a2->f0x48_8 = 1;
            a2 = (void *)a2 + 80;
            a3 = a3 - 1;
        } while (a3 != 0);
    }
    return (uint64_t)a2;
}
