/* sub_1411b1cc0 @ 0x1411b1cc0
 * 91 bytes, 12 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411b1cc0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411b1cc0 sub_1411b1cc0 (91 bytes)
// likely: the result (heuristic)
int32_t sub_1411b1cc0(uint32_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2;
    bool v3;

    if ((uint32_t)a2 == 0) {
        *(uint32_u *)a3 = a2;
        return a2 + 1;
    }
    v1 = (uint32_t)a2 == 256 ? 0xff00 : (uint32_t)a2;
    v2 = v1 - 0xfefd;
    v3 = (uint32_t)(a2 - 768) < 5;
    if (!v3 && v2 >= 4) {
        return 0;
    }
    if (a1 != 0x10000) {
        if (a1 != 0x1ffff) {
            return 1;
        }
        v3 = (v2 < 3) | (v1 == 0xff00);
    }
    if (v3) {
        *(uint32_u *)a3 = a2;
    }
    return 1;
}
