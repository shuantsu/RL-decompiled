/* sub_140719470 @ 0x140719470
 * 1035 bytes, 63 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407195e5 sub_140718620
 *   0x140719642 sub_140324c10
 *   0x14071966e sub_1402e5da0
 *   0x1407196c1 memmove (import)
 *   0x1407196d5 sub_1402d7bd0
 *   0x1407196fb sub_140324c10
 *   0x14071973e sub_140706950
 *   0x1407197b2 sub_14064b610
 *   0x1407197ce sub_140718620
 *   0x1407197dd sub_140718620
 *   0x1407197f2 sub_140718620
 *   0x14071981b sub_1402e5da0
 *   0x140719844 sub_1402e5da0
 * tail calls:
 *   sub_14064b610
 * structure: 34 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140719470(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064b610_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140719470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140719470_0) == 56, "");

// 0x140719470 sub_140719470 (1035 bytes)
// likely: that there is no result (heuristic)
void sub_140719470(struct s_140719470_0 *a1)
{
    int32_t v1, v2, v8, v12, v29, v31, v33, v40, v41, v44, v45, v53;
    bool v3, v34;
    uint64_t v4, v5, v7, v9, v14, v23, v24, v26, v27, v32, v37, v38, v39, v42, v54;
    float v6, v16, v18, v19, v21, v25, v43, v46, v48, v49, v50, v51, v52;
    void *v10, *v13, *v15, *v17, *v20, *v22, *v30, *v35, *v47, *v55;
    uint32_t v11, v28, v36;
    int64_t v56;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a1->f0x8_32;
    v2 = a1->f0x20_32;
    v3 = v1 < 1;
    if (!v3) {
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(float_u *)(v4 + a1->f0x0_64);
            if (v2 < 4) {
                if (v2 < 1) {
                    v7 = 0;
                    goto continue_b21;
                }
                v8 = 0;
                v9 = 0;
                v10 = (void *)a1->f0x18_64;
                v7 = 0;
            } else {
                v10 = (void *)a1->f0x18_64;
                v11 = ((uint32_t)(v2 - 4) >> 2) + 1;
                v12 = v11 << 2;
                v13 = v10 + 112;
                v7 = 0;
                v14 = v11;
                do {
                    v15 = v13 - 112;
                    v16 = *(float_u *)v15 - v6;
                    if (v16 > -0.001f) {
                        v7 = 0.001f > v16 ? (uint64_t)v15 : v7;
                    }
                    v17 = v13 - 56;
                    v18 = *(float_u *)v17 - v6;
                    if (v18 > -0.001f) {
                        v7 = 0.001f > v18 ? (uint64_t)v17 : v7;
                    }
                    v19 = *(float_u *)v13 - v6;
                    if (v19 > -0.001f) {
                        v7 = 0.001f > v19 ? (uint64_t)v13 : v7;
                    }
                    v20 = v13 + 56;
                    v21 = *(float_u *)v20 - v6;
                    if (v21 > -0.001f) {
                        v7 = 0.001f > v21 ? (uint64_t)v20 : v7;
                    }
                    v13 = v13 + 224;
                    v14 = v14 - 1;
                } while (v14 != 0);
                if (v12 >= v2) goto continue_b21;
                v8 = v12;
                v9 = (uint64_t)v11 << 2;
            }
            v22 = v10 + v9 * 56;
            v23 = (int64_t)v8 * 56 + (uint64_t)v10;
            v24 = (uint32_t)(v2 - v8);
            do {
                v25 = *(float_u *)v22 - v6;
                if (v25 > -0.001f) {
                    v7 = 0.001f > v25 ? v23 : v7;
                }
                v22 = v22 + 56;
                v23 = v23 + 56;
                v24 = v24 - 1;
            } while (v24 != 0);
        continue_b21:
            v26 = *(uint64_u *)(v7 + 20);
            v27 = v4 + a1->f0x0_64;
            *(uint128_u *)(v27 + 4) = *(uint128_u *)(v7 + 4);
            *(uint64_u *)(v27 + 20) = v26;
            *(uint8_t *)(v4 + a1->f0x0_64 + 124) = *(uint8_t *)(v7 + 28);
            v4 = v4 + 128;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (!v3) {
        v28 = 0;
        do {
            sub_140718620(a1, v28);
            v29 = v28 + 1;
            v28 = v29;
        } while ((int32_t)v28 < v1);
    }
    if (v2 <= 1) {
        v30 = (void *)a1->f0x18_64;
        sub_14064b610(a1, *(uint32_u *)v30, v30 + 4); return;
    }
    v31 = v2 - 1;
    if (v31 > (int32_t)a1->f0x34_32) {
        a1->f0x34_32 = v31;
        v32 = a1->f0x28_64;
        if (v32 != 0 || v31 >= 1) {
            a1->f0x28_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
        }
    }
    v33 = a1->f0x30_32;
    if (v33 != 0) {
        v34 = v33 < 1;
    } else {
        shadow_0 = 0;
        shadow_0_4 = v31;
        sub_1402e5da0((void *)a1 + 40, &shadow_0);
        v34 = (int32_t)a1->f0x30_32 < 1;
    }
    if (v34) {
        return;
    }
    do {
        v35 = (void *)a1->f0x28_64;
        v36 = a1->f0x30_32;
        v37 = *(uint64_u *)v35;
        *(uint64_u *)shadow_2 = v37;
        if (v36 != 1) {
            memmove(v35, v35 + 8, (int64_t)(int32_t)(v36 - 1) << 3) /* likely */;
        }
        a1->f0x30_32 = a1->f0x30_32 - 1;
        v38 = sub_1402d7bd0(a1->f0x30_32, a1->f0x34_32, 8);
        if ((uint32_t)v38 != a1->f0x34_32) {
            a1->f0x34_32 = v38;
            v39 = a1->f0x28_64;
            if (v39 != 0 || (int32_t)v38 >= 1) {
                a1->f0x28_64 = sub_140324c10(v39, (uint32_t)(v38 << 3), 8) /* likely */;
            }
        }
        v40 = *(uint32_u *)&shadow_2[4];
        if ((int32_t)(v40 - (uint32_t)v37) < 2) continue;
        v41 = v37 + 1;
        if (v41 >= v40) continue;
        v42 = (int64_t)v41 * 56;
        v43 = 0.0f;
        v44 = v41;
        v45 = 0;
        do {
            v46 = as_f32((uint32_t)sub_140706950(a1->f0x18_64 + v42, a1, (void *)a1 + 56));
            if (!(v46 > 0.0f)) goto continue_b49;
            v47 = (void *)a1->f0x18_64;
            v48 = *(float_u *)(v47 + v42);
            v49 = v48 - *(float_u *)(v47 + (int64_t)(int32_t)v37 * 56);
            v50 = *(float_u *)(v47 + (int64_t)v40 * 56) - v48;
            if (!(v49 > v50)) {
                v51 = v49;
            } else {
                v51 = v50;
            }
            v52 = v46 * v51;
            if (v52 > v43) {
                v43 = v52;
                v45 = v44;
            }
        continue_b49:
            v53 = v44 + 1;
            v42 = v42 + 56;
            v44 = v53;
        } while (v44 < v40);
        if (!(v43 > 0.0f)) continue;
        v54 = (int64_t)v45 * 56;
        v55 = (void *)a1->f0x18_64;
        v56 = sub_14064b610(a1, *(uint32_u *)(v55 + v54), v55 + 4 + v54);
        *(uint8_t *)(((int64_t)(int32_t)v56 << 7) + a1->f0x0_64 + 124) = 3;
        sub_140718620(a1, (uint32_t)v56);
        if ((int32_t)v56 >= 1) {
            sub_140718620(a1, (uint32_t)v56 - 1);
        }
        if ((int32_t)v56 < (int32_t)(a1->f0x8_32 - 1)) {
            sub_140718620(a1, (uint32_t)v56 + 1);
        }
        if ((int32_t)(v45 - (uint32_t)v37) >= 2) {
            shadow_0 = v37;
            shadow_0_4 = v45;
            sub_1402e5da0((void *)a1 + 40, &shadow_0);
        }
        if (v40 - v45 >= 2) {
            shadow_1 = v45;
            shadow_1_4 = v40;
            sub_1402e5da0((void *)a1 + 40, &shadow_1);
        }
    } while ((int32_t)a1->f0x30_32 > 0);
    return;
}
