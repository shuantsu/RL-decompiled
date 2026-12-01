/* sub_1411e0f50 @ 0x1411e0f50
 * 401 bytes, 16 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0f60 __chkstk
 *   0x1411e0f98 sub_14119e440
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e0f50(i64 a0@rcx, i32 a1@rdx, i16 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119e440_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14119e440_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e0f50 sub_1411e0f50 (401 bytes)
// likely: the result (heuristic)
int32_t sub_1411e0f50(struct s_14119e440_0 *a1, uint32_t a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v5, *v8;
    uint64_t v3, v4, v7, v9, v10;
    uint32_t v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    __chkstk();
    local_28 = 0;
    local_20 = 0;
    if ((a3 >> 12) & 1 && a7 != 0) {
        return 0;
    }
    if ((uint32_t)sub_14119e440(a1, &local_28, &local_20) == 0) {
        return 0;
    }
    v1 = (void *)a5;
    v2 = (void *)local_28;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    if (v2 == NULL) {
        *(uint32_u *)a8 = 80;
        return 0xffffffff;
    }
    v3 = local_20;
    if (v3 - 1 > 0x7ffffffffffffffe) {
        *(uint32_u *)a8 = 80;
        return 0xffffffff;
    }
    for (;;) {
        if (v3 < 4) break;
        v4 = v3 - 4;
        *(uint64_u *)&local_18[8] = v4;
        if (v4 < 2) break;
        v5 = v2 + 6;
        v6 = ((uint32_t)*(uint8_t *)(v2 + 4) << 8) | *(uint8_t *)(v2 + 5);
        *(ptr_u *)local_18 = v5;
        v7 = v3 - 6;
        *(uint64_u *)&local_18[8] = v7;
        *(uint128_u *)local_18 = *(uint128_u *)local_18;
        if (v7 < 2) break;
        v8 = v2 + 8;
        v9 = *(uint64_u *)&local_18[8] - 2;
        v10 = ((uint64_t)*(uint8_t *)v5 << 8) | *(uint8_t *)(v2 + 7);
        *(ptr_u *)local_18 = v8;
        *(uint64_u *)&local_18[8] = v9;
        if (v9 < v10) break;
        *(ptr_u *)local_18 = v8 + v10;
        *(uint64_u *)&local_18[8] = v9 - v10;
        *(uint128_u *)local_18 = *(uint128_u *)local_18;
        if (v6 == a2) {
            *(ptr_u *)a4 = v8;
            *(uint64_u *)v1 = v10;
            return 1;
        }
        if (v9 == v10) {
            return 0;
        }
        v3 = *(uint64_u *)&local_18[8];
        v2 = *(ptr_u *)local_18;
    }
    *(uint32_u *)a8 = 80;
    return 0xffffffff;
}
