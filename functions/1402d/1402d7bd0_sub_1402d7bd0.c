/* sub_1402d7bd0 @ 0x1402d7bd0
 * 125 bytes, 16 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402d7bd0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140eff680_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1402d7bd0 sub_1402d7bd0 (125 bytes)
// likely: the result (heuristic)
int32_t sub_1402d7bd0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    int32_t v1, v2;
    uint32_t v3;

    if ((int32_t)a1 >= (int32_t)a2) {
        if ((int32_t)a1 < 1) {
            return 0;
        }
        if ((uint32_t)a2 == 0 && (int32_t)a1 <= 4) {
            return 4;
        }
        v1 = (int32_t)(a1 * 3) / 8;
        if (v1 > (int32_t)(0x7fffffff - (uint32_t)a1)) {
            a2 = 0x7fffffff;
        } else {
            v2 = v1 + (uint32_t)a1;
            if (v2 < 1 || 2147483647 - v2 >= 16) {
                a2 = (uint32_t)(v2 + 16);
            } else {
                a2 = 0x7fffffff;
            }
        }
    } else {
        v3 = (uint32_t)a2 - (uint32_t)a1;
        if ((v3 * a3 > 0x3fff || (int32_t)((uint32_t)a1 * 3) < (int32_t)(a2 << 1)) && (v3 > 64 || (uint32_t)a1 == 0)) {
            return a1;
        }
    }
    return a2;
}
