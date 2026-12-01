/* sub_1417119a0 @ 0x1417119a0
 * 133 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417119c9 sub_141711490
 *   0x141711a15 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1417119a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417119a0 sub_1417119a0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1417119a0(void *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;
    uint8_t local_48[32];
    uint8_t local_28[24];
    uint64_t local_10;

    local_10 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_48;
    v1 = sub_141711490(local_28, &local_10, a3, a4);
    v2 = a2 - 1;
    if (v2 > 7) {
        __security_check_cookie(local_10 ^ (uint64_t)local_48) /* likely */;
        return;
    }
    v3 = ((int64_t)(int32_t)v2 << 5) + (uint64_t)a1;
    if (v3 == 0) {
        __security_check_cookie(local_10 ^ (uint64_t)local_48) /* likely */;
        return;
    }
    if (v1 == 0) {
        v4 = 0;
    } else if (*(uint8_t *)v1 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        v5 = (void *)v1;
        while (v4 <= 30) {
            v4 = v4 + 1;
            *(uint8_t *)(v5 + (v3 - v1)) = *(uint8_t *)v5;
            v5 = v5 + 1;
            if (*(uint8_t *)v5 == 0) break;
        }
    }
    *(uint8_t *)(v3 + v4) = 0;
    __security_check_cookie(local_10 ^ (uint64_t)local_48) /* likely */;
    return;
}
