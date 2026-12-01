/* sub_1412b60d0 @ 0x1412b60d0
 * 444 bytes, 15 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412b60d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b60d0 sub_1412b60d0 (444 bytes)
// likely: the result (heuristic)
int32_t sub_1412b60d0(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v5, v9, v10, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v28, v31, v32, v33,
        v35, v36, v37, v40;
    uint64_t v2, v3, v6, v11, v12, v29, v38;
    uint8_t v4, v30;
    int32_t v7;
    void *v8, *v34, *v39;
    bool v15, v19, v23, v27;

    v1 = a3 + 1;
    v2 = *(uint16_u *)a2;
    v3 = 446 / (uint64_t)v1;
    v4 = (uint8_t)v1 & 0x1f;
    v5 = v3 + 3;
    v6 = v3 + 2;
    v7 = (uint32_t)v6 - 1;
    v8 = a1 + (v6 << 3);
    *(uint32_u *)v8 = 0xffffffff;
    *(uint32_u *)(v8 + 4) = 0;
    v9 = 1;
    v10 = v7;
    v11 = v7;
    v12 = 0;
    do {
        if (v9 <= 27) {
            v2 = v2 + (lshr32(*(uint32_u *)(a2 + ((uint64_t)v9 >> 1 << 2)), (uint8_t)((v9 & 1) << 4)) << 16);
        }
        if ((uint16_t)v2 == 0) goto continue_b10;
        v13 = rol32(1, v4);
        do {
            if ((uint32_t)v2 != 0) {
                v14 = (uint32_t)v2 << 16;
                v15 = v14 == 0;
                v16 = v15 ? (uint32_t)v2 : v14;
                v17 = v15 ? (uint32_t)31 : 15;
                v18 = v16 << 8;
                v19 = v18 == 0;
                v20 = v19 ? v17 : v17 - 8;
                v21 = v19 ? v16 : v18;
                v22 = v21 << 4;
                v23 = v22 == 0;
                v24 = v23 ? v21 : v22;
                v25 = v23 ? v20 : v20 - 4;
                v26 = v24 << 2;
                v27 = v26 == 0;
                v28 = v27 ? v25 : v25 - 2;
                v29 = ((v27 ? v24 : v26) & 0x7fffffff) == 0 ? v28 : v28 - 1;
            } else {
                v29 = (uint32_t)(v2 + 32);
            }
            v30 = (uint8_t)v29 & 0x1f;
            v31 = lshr32((uint32_t)v2, v30);
            v32 = v31 & (shl32(1, v4) - 1);
            v33 = (v13 & v31) == 0 ? v32 : v32 - v13;
            v10 = v10 - 1;
            v34 = a1 + (v11 << 3);
            *(uint32_u *)(v34 + 4) = v33;
            v2 = v2 - (int32_t)(shl32(1, v30) * v33);
            *(uint32_u *)v34 = v29 + v12;
            v11 = v11 - 1;
        } while ((uint16_t)v2 != 0);
    continue_b10:
        v35 = v9 + 1;
        v9 = v35;
        v2 = v2 >> 16;
        v12 = (uint32_t)v12 + 16;
    } while (v9 < 30);
    v36 = v10 + 1;
    v37 = v5 - v36;
    if (v5 != v36) {
        v38 = 0;
        v39 = a1;
        do {
            v40 = (uint32_t)v38 + 1;
            *(uint64_u *)v39 = *(uint64_u *)(a1 + ((uint64_t)(uint32_t)(v38 + v36) << 3));
            v38 = v40;
            v39 = v39 + 8;
        } while (v40 < v37);
    }
    return v37 - 1;
}
