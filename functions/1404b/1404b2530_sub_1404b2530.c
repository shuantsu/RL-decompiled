/* sub_1404b2530 @ 0x1404b2530
 * 217 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b2579 sub_140de2d80
 *   0x1404b25a7 iswpunct (import)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404b2530(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404b2530 sub_1404b2530 (217 bytes)
// likely: the result (heuristic)
int32_t sub_1404b2530(void *a1, int32_t a2)
{
    uint16_t v1, v6, v7, v9, v10, v12, v13;
    int32_t v2;
    uint64_t v3, v5, v8, v11;
    uint32_t v4;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    if (a2 < 0) {
        return 0xffffffff;
    }
    v1 = *(uint16_u *)(a1 + ((int64_t)a2 << 1));
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a2 + 1;
    v3 = v2;
    v4 = v2;
    v5 = v1;
    for (;;) {
        v6 = *(uint16_u *)(a1 + (v3 << 1));
        if (v6 == 0) break;
        v7 = v6;
        if ((uint32_t)sub_140de2d80(v5, v7) != 0) break;
        v3 = v3 + 1;
        v4 = v4 + 1;
        v5 = v7;
    }
    v8 = (int32_t)v4;
    v9 = *(uint16_u *)(a1 + (v8 << 1));
    v10 = v9;
    while (v9 != 0) {
        if ((uint32_t)iswpunct(v10) /* likely */ == 0) break;
        v9 = *(uint16_u *)(a1 + (v8 << 1) + 2);
        v4 = v4 + 1;
        v10 = v9;
        v8 = v8 + 1;
    }
    v11 = (int32_t)v4;
    v12 = *(uint16_u *)(a1 + (v11 << 1));
    v13 = v12;
    while (v12 != 0) {
        if (v13 != 32 && v13 != 9) break;
        v12 = *(uint16_u *)(a1 + (v11 << 1) + 2);
        v4 = v4 + 1;
        v13 = v12;
        v11 = v11 + 1;
    }
    return v4;
}
