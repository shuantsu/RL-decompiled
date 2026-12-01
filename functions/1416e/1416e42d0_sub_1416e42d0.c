/* sub_1416e42d0 @ 0x1416e42d0
 * 102 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e42fb sub_1416ec160
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142060780 g_142060780 addr
 *   0x142062210 g_142062210 addr
 * interface:
 *   signature: i64@rax sub_1416e42d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e42d0 sub_1416e42d0 (102 bytes)
// likely: the result (heuristic)
void *sub_1416e42d0(void *a1)
{
    void *v1, *v2;

    v1 = (void *)&g_142062210;
    v2 = (void *)&g_142060780;
    for (;;) {
        if ((uint32_t)sub_1416ec160(*(uint64_u *)v1, a1) != 0) break;
        v2 = v2 + 8;
        v1 = *(ptr_u *)v2;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return v1;
}
