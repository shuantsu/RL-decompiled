/* sub_14129a810 @ 0x14129a810
 * 183 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129a81e __chkstk
 *   0x14129a870 sub_14122e090
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14129a810(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129a810 sub_14129a810 (183 bytes)
// likely: the result (heuristic)
int32_t sub_14129a810(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v6, v7;
    uint8_t v4;
    int32_t v5;

    __chkstk();
    if (a1 == NULL) {
        return 19;
    }
    if (a2 > -1) {
        v1 = (uint32_t)a2;
    } else {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a1 + v1) != 0);
    }
    if ((int32_t)v1 < 1) {
        return 19;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint8_t *)a1;
        v5 = (uint32_t)v1 - 1;
        v6 = (uint32_t)sub_14122e090(v4, 2048) == 0 ? 1 : v2;
        v7 = ((uint32_t)v4 & 0xffffff80) != 0 ? 1 : v3;
        a1 = a1 + 1;
        v1 = (uint32_t)v5;
        v2 = v6;
        v3 = v7;
    } while (v5 > 0);
    if (v7 != 0) {
        return 20;
    }
    if (v6 != 0) {
        return 22;
    }
    return 19;
}
