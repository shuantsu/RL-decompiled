/* sub_1417118f0 @ 0x1417118f0
 * 166 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141711926 sub_141711490
 *   0x141711989 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1417118f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417118f0 sub_1417118f0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_1417118f0(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1, v3, v5, v6;
    bool v2;
    uint32_t v4;
    void *v7;
    uint8_t local_58[32];
    uint8_t local_38[24];
    uint64_t local_20;

    local_20 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_58;
    v1 = a4;
    v2 = a4 > -1;
    if (!v2) {
        v1 = -v1;
    }
    v3 = sub_141711490(local_38, &local_20, a3, v1);
    if (!v2 && v3 > (uint64_t)local_38) {
        v3 = v3 - 1;
        *(uint8_t *)v3 = 45;
    }
    v4 = a2 - 1;
    if (v4 > 7) {
        __security_check_cookie(local_20 ^ (uint64_t)local_58) /* likely */;
        return;
    }
    v5 = ((int64_t)(int32_t)v4 << 5) + (uint64_t)a1;
    if (v5 == 0) {
        __security_check_cookie(local_20 ^ (uint64_t)local_58) /* likely */;
        return;
    }
    if (v3 == 0) {
        v6 = 0;
    } else if (*(uint8_t *)v3 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        v7 = (void *)v3;
        while (v6 <= 30) {
            v6 = v6 + 1;
            *(uint8_t *)(v7 + (v5 - v3)) = *(uint8_t *)v7;
            v7 = v7 + 1;
            if (*(uint8_t *)v7 == 0) break;
        }
    }
    *(uint8_t *)(v5 + v6) = 0;
    __security_check_cookie(local_20 ^ (uint64_t)local_58) /* likely */;
    return;
}
