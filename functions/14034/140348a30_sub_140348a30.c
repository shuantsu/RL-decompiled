/* sub_140348a30 @ 0x140348a30
 * 620 bytes, 20 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140348a30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140348a30 sub_140348a30 (620 bytes)
// likely: that there is no result (heuristic)
void sub_140348a30(void *a1, int32_t a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v6, v11, v12, v13, v14, v27, v28, v29;
    uint32_t v5, v7, v10, v15, v17, v25, v30;
    uint8_t v8, v19, v32, v33, v34, v35, v37;
    void *v9;
    uint64_t v16, v18, v20, v21, v22, v23, v24, v26, v31, v36;

    v1 = a5;
    if (v1 == 0) {
        return;
    }
    v2 = a4 + v1;
    v3 = a2 + v1;
    v4 = a2 / 8;
    v5 = (uint32_t)a2 & 7;
    v6 = a4 / 8;
    v7 = (uint32_t)a4 & 7;
    v8 = shl32(255, (uint8_t)v5);
    v9 = a3 + (uint32_t)v6;
    if (v1 > 8) {
        v10 = shl32(255, (uint8_t)((uint32_t)v3 & 7));
        v11 = v3 / 8 - v4;
        v12 = v2 / 8 - v6;
        v13 = v5 - v7;
        if (v13 < 0) {
            v14 = v12 - 1;
            v15 = v13 + 16;
            v16 = (uint32_t)(v6 + 1);
            v17 = (((uint32_t)*(uint8_t *)(a3 + v16) << ((uint8_t)v15 & 0x1f)) + ((uint32_t)*(uint8_t *)v9 << ((uint8_t)(v13 + 8) & 0x1f))) >> 8;
            v18 = (uint32_t)(v11 >= v14 ? v11 : v14);
            v19 = v15;
        } else {
            v16 = (uint32_t)v6;
            v17 = (uint32_t)*(uint8_t *)v9 << ((uint8_t)v13 & 0x1f);
            v18 = (uint32_t)(v11 >= v12 ? v11 : v12);
            v19 = v13 + 8;
        }
        v20 = (uint32_t)v16 + 1;
        v21 = (uint32_t)v4 + (uint64_t)a1;
        v22 = (uint32_t)(v4 + 1);
        *(uint8_t *)v21 = (~v8 & *(uint8_t *)v21) | (v8 & (uint8_t)v17);
        if ((uint32_t)v18 >= 2) {
            v23 = (uint32_t)(v18 - 1);
            for (;;) {
                v24 = (uint32_t)v20 + 1;
                v25 = v17 + ((uint32_t)*(uint8_t *)(a3 + v20) << (v19 & 0x1f));
                v17 = v25 >> 8;
                *(uint8_t *)(a1 + v22) = (uint8_t)(v25 >> 8);
                v22 = (uint32_t)v22 + 1;
                if (v23 != 1) {
                    v20 = v24;
                    v23 = v23 - 1;
                } else {
                    v20 = v24;
                    break;
                }
            }
        }
        if (v10 != 255) {
            if ((uint32_t)(v2 - 1) >> 3 == (uint32_t)v20) {
                v17 = v17 + ((uint32_t)*(uint8_t *)(a3 + v20) << (v19 & 0x1f));
            }
            v26 = v22 + (uint64_t)a1;
            *(uint8_t *)v26 = (~(uint8_t)v10 & (uint8_t)(v17 >> 8)) | ((uint8_t)v10 & *(uint8_t *)v26);
        }
    } else {
        v27 = v3 - 1;
        v28 = v27 / 8;
        v29 = (v2 - 1) / 8;
        if (v6 != v29) {
            v30 = shl32((uint32_t)*(uint8_t *)(a3 + (uint32_t)v29), (uint8_t)(8 - v7)) | lshr32((uint32_t)*(uint8_t *)v9, (uint8_t)v7);
        } else {
            v30 = lshr32((uint32_t)*(uint8_t *)v9, (uint8_t)v7);
        }
        v31 = (uint32_t)v4 + (uint64_t)a1;
        v32 = *(uint8_t *)v31;
        v33 = shl8((uint8_t)v30, (uint8_t)v5);
        v34 = shl32(254, (uint8_t)((uint32_t)v27 & 7));
        v35 = ~v34;
        if (v4 != v28) {
            *(uint8_t *)v31 = (~v8 & v32) | (v33 & v8);
            v36 = (uint32_t)v28 + (uint64_t)a1;
            *(uint8_t *)v36 = ((uint8_t)lshr32(v30, (uint8_t)(8 - v5)) & v35) | (*(uint8_t *)v36 & v34);
        } else {
            v37 = v35 & v8;
            *(uint8_t *)v31 = (~v37 & v32) | (v37 & v33);
        }
    }
    return;
}
