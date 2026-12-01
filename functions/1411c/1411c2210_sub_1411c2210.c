/* sub_1411c2210 @ 0x1411c2210
 * 220 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c221b __chkstk
 *   0x1411c22d7 __security_check_cookie
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142399940 g_142399940 stored
 *   0x142399ad0 g_142399ad0 stored
 *   0x14239cf00 g_14239cf00 stored
 * interface:
 *   signature: i64@rax sub_1411c2210(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411c2210 sub_1411c2210 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c2210(void *a1)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4, *v7;
    uint8_t v8, v9;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    __chkstk();
    local_30 = 5;
    local_48 = (uint64_t)&g_142399940;
    local_28 = 167;
    local_40 = (uint64_t)&g_142399ad0;
    local_20 = 2;
    local_38 = (uint64_t)&g_14239cf00;
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)&local_48 + v1;
        v3 = *(uint64_u *)(v2 + 24);
        if (v3 == 0) goto continue_1411c22c3;
        v4 = *(ptr_u *)v2;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v4 + 16);
            if (v6 == 0) goto continue_1411c22b7;
            v7 = a1;
            do {
                v8 = *(uint8_t *)v7;
                v9 = *(uint8_t *)(v7 + (v6 - (uint64_t)a1));
                if (v8 != v9) break;
                v7 = v7 + 1;
            } while (v9 != 0);
            if (v8 == v9) {
                return (uint64_t)v4;
            }
        continue_1411c22b7:
            v5 = v5 + 1;
            v4 = v4 + 80;
        } while (v5 < v3);
    continue_1411c22c3:
        v1 = v1 + 8;
        if (v1 >= 24) {
            v4 = NULL;
            break;
        }
    }
    return (uint64_t)v4;
}
