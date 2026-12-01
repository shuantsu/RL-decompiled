/* sub_141727620 @ 0x141727620
 * 540 bytes, 31 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141727710 sub_1417257b0
 *   0x141727724 sub_141722b20
 *   0x141727738 free (import)
 *   0x141727765 realloc (import)
 *   0x1417277c6 sub_1417257b0
 *   0x1417277d9 sub_141722b20
 *   0x1417277ec free (import)
 *   0x141727817 realloc (import)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141727620(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x270_32, f0x274_32, f0x278_32, f0x27c_32, f0x280_32, f0x284_32 */

// 0x141727620 sub_141727620 (540 bytes)
// likely: that there is no result (heuristic)
void sub_141727620(struct ExtensionScreenSpaceSurface *a1)
{
    float v1, v2, v4, v6, v9;
    int32_t v3, v7;
    bool v5, v10;
    uint32_t v8, v11, v12, v15, v22, v25;
    void *v13, *v23;
    uint64_t v14, v16, v17, v18, v20, v21, v24, v26, v27, v28, v30, v31;
    int64_t v19, v29;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x270_f32;
    v2 = v1 * a1->f0x274_f32;
    v3 = f32_to_i32_trunc(v2);
    if (v3 == INT32_MIN) {
        v4 = v2;
    } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v3)), v2)) {
        v4 = v2;
    } else {
        v5 = (int32_t)as_u32(v2) < 0;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v3 + (((uint32_t)(((uint8_t)v5 << 1) | v5) & 1) ^ 1))));
    }
    v6 = v1 * a1->f0x278_f32;
    v7 = f32_to_i32_trunc(v6);
    v8 = (uint32_t)f32_to_i64_trunc(v4) + 1;
    a1->f0x27c_32 = v8;
    if (v7 == INT32_MIN) {
        v9 = v6;
    } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)), v6)) {
        v9 = v6;
    } else {
        v10 = (int32_t)as_u32(v6) < 0;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v7 + (((uint32_t)(((uint8_t)v10 << 1) | v10) & 1) ^ 1))));
    }
    v11 = (uint32_t)f32_to_i64_trunc(v9) + 1;
    a1->f0x280_32 = v11;
    v12 = v11 * v8;
    a1->f0x284_32 = v12;
    if ((uint32_t)((a1->f0x58_64 - a1->f0x50_64) >> 2) != v12) {
        v13 = (void *)a1->f0x58_64;
        v14 = a1->f0x50_64;
        shadow_0 = 0;
        v15 = (uint32_t)(((uint64_t)v13 - v14) >> 2);
        if (v12 <= v15) {
            if (v12 < v15) {
                sub_141722b20((void *)a1 + 80, v14 + ((uint64_t)v12 << 2), v13);
            }
        } else {
            sub_1417257b0((void *)a1 + 80, v13, v12 - v15, &shadow_0);
        }
        v16 = a1->f0x50_64;
        if (v16 == a1->f0x58_64) {
            if (v16 != 0) {
                free(v16) /* likely */;
            }
            a1->f0x50_64 = 0;
            a1->f0x58_64 = 0;
            a1->f0x60_64 = 0;
        }
        v17 = a1->f0x58_64;
        if (a1->f0x60_64 > v17) {
            v18 = a1->f0x50_64;
            v19 = v17 - v18;
            v20 = realloc(v18, (uint64_t)(uint32_t)((uint64_t)v19 >> 2) << 2) /* likely */;
            a1->f0x50_64 = v20;
            v21 = v20 + (v19 >> 2 << 2);
            a1->f0x58_64 = v21;
            a1->f0x60_64 = v21;
        }
    }
    v22 = a1->f0x284_32;
    if ((uint32_t)((a1->f0x70_64 - a1->f0x68_64) >> 2) == v22) {
        return;
    }
    v23 = (void *)a1->f0x70_64;
    v24 = a1->f0x68_64;
    shadow_0 = 0;
    v25 = (uint32_t)(((uint64_t)v23 - v24) >> 2);
    if (v22 <= v25) {
        if (v22 < v25) {
            sub_141722b20((void *)a1 + 104, v24 + ((uint64_t)v22 << 2), v23);
        }
    } else {
        sub_1417257b0((void *)a1 + 104, v23, v22 - v25, &shadow_0);
    }
    v26 = a1->f0x68_64;
    if (v26 == a1->f0x70_64) {
        if (v26 != 0) {
            free(v26) /* likely */;
        }
        a1->f0x68_64 = 0;
        a1->f0x70_64 = 0;
        a1->f0x78_64 = 0;
    }
    v27 = a1->f0x70_64;
    if (a1->f0x78_64 > v27) {
        v28 = a1->f0x68_64;
        v29 = v27 - v28;
        v30 = realloc(v28, (uint64_t)(uint32_t)((uint64_t)v29 >> 2) << 2) /* likely */;
        a1->f0x68_64 = v30;
        v31 = v30 + (v29 >> 2 << 2);
        a1->f0x70_64 = v31;
        a1->f0x78_64 = v31;
    }
    return;
}
