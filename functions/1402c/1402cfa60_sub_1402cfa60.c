/* sub_1402cfa60 @ 0x1402cfa60
 * 408 bytes, 21 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402cfa60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402cfa60 sub_1402cfa60 (408 bytes)
// likely: that there is no result (heuristic)
void sub_1402cfa60(void *a1, uint32_t a2, void *a3)
{
    uint8_t v1, v8, v13, v14, v15, v19, v20;
    int32_t v2, v3, v4, v7, v10, v16, v21, v22;
    uint32_t v5, v6, v9, v11, v17;
    uint64_t v12, v18;

    v1 = *(uint8_t *)a3;
    v2 = (uint64_t)v1 - 1;
    if (v2 < 1) {
        return;
    }
    v3 = v2;
    v4 = 0;
    do {
        v5 = v3 == 6 ? 5 : v3;
        if (v1 == 0) goto continue_b18;
        v6 = v2;
        v7 = 0;
        do {
            v8 = *(uint8_t *)a3;
            v9 = ((v5 + 1) & 2) != 0 ? (uint32_t)v7 : v6;
            v10 = v9 * v8 + v5;
            v11 = (uint32_t)v10 & 7;
            v12 = ((int64_t)v10 >> 3) + (uint64_t)a3 + 1;
            v13 = *(uint8_t *)v12;
            if (((uint8_t)lshr32((uint32_t)v13, (uint8_t)v11) & 1) != 0) {
                v14 = v8;
            } else if (v4 >= (int32_t)(a2 << 3)) {
                v14 = v8;
            } else {
                if ((lshr8(*(uint8_t *)(a1 + ((int64_t)v4 >> 3)), (uint8_t)(7 - ((uint8_t)v4 & 7))) & 1) == 0) {
                    v15 = v13 & (uint8_t)(shl32(1, v11) ^ 0xff);
                } else {
                    v15 = v13 | shl32(1, v11);
                }
                *(uint8_t *)v12 = v15;
                v14 = *(uint8_t *)a3;
                v4 = v4 + 1;
            }
            v16 = v14 * v9 - 1 + v5;
            v17 = (uint32_t)v16 & 7;
            v18 = ((int64_t)v16 >> 3) + (uint64_t)a3 + 1;
            v19 = *(uint8_t *)v18;
            if (((uint8_t)lshr32((uint32_t)v19, (uint8_t)v17) & 1) != 0) goto continue_b16;
            if (v4 >= (int32_t)(a2 << 3)) goto continue_b16;
            if ((lshr8(*(uint8_t *)(a1 + ((int64_t)v4 >> 3)), (uint8_t)(7 - ((uint8_t)v4 & 7))) & 1) == 0) {
                v20 = v19 & (uint8_t)(shl32(1, v17) ^ 0xff);
            } else {
                v20 = v19 | shl32(1, v17);
            }
            *(uint8_t *)v18 = v20;
            v4 = v4 + 1;
        continue_b16:
            v21 = v7 + 1;
            v6 = v6 - 1;
            v7 = v21;
        } while (v7 < v1);
    continue_b18:
        v22 = v5 - 2;
        v3 = v22;
    } while (v3 > 0);
    return;
}
