/* sub_14138f250 @ 0x14138f250
 * 72 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138f276 sub_1403ec1a0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138f250(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14138f250 sub_14138f250 (72 bytes)
void sub_14138f250(void *a1, void *a2)
{
    struct s_1403ec1a0_0 *v1;
    uint64_t v2;

    v1 = a1 + 5208;
    v2 = 6;
    do {
        sub_1403ec1a0(v1, a2);
        v1 = (void *)v1 + 1672;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
