/* sub_141709b24 @ 0x141709b24
 * library candidates (likely; the code of each): __scrt_initialize_crt
 * 58 bytes, 8 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709b33 __isa_available_init
 *   0x141709b38 sub_140273090
 *   0x141709b45 sub_140273090
 *   0x141709b50 sub_140273090
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142536b18 g_142536b18 write 1
 * interface:
 *   signature: i8@rax sub_141709b24(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709b24 sub_141709b24 (58 bytes)
// likely: the result (heuristic)
int8_t sub_141709b24(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        *(uint8_t *)&g_142536b18 = 1;
    }
    __isa_available_init();
    v1 = sub_140273090();
    if ((uint8_t)v1 != 0) {
        v2 = sub_140273090();
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        sub_140273090(/*out rax*/ &v1);
    }
    return 0;
}
