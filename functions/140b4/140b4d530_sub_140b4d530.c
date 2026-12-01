/* sub_140b4d530 @ 0x140b4d530
 * 963 bytes, 35 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4d560 sub_140552660
 *   0x140b4d827 sub_140556870
 *   0x140b4d838 sub_140552660
 * tail calls:
 *   sub_140556870
 * structure: 20 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b4d530(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xf4_32, f0x10f8_32, f0x10fc_32 */

// 0x140b4d530 sub_140b4d530 (963 bytes)
// likely: that there is no result (heuristic)
void sub_140b4d530(struct class_141d55638 *a1)
{
    void *v1, *v14, *v26, *v38, *v49, *v53, *v62;
    uint64_t v2, v6, v11, v13, v21, v25, v33, v37, v44, v48, v54, v59, v61, v64;
    uint32_t v3, v5, v12, v22, v23, v34, v35, v45, v46, v57, v60;
    int32_t v4, v7, v8, v9, v16, v17, v19, v28, v29, v31, v40, v41, v51, v55, v56;
    uint16_t v10, v15, v18, v20, v24, v27, v30, v32, v36, v39, v42, v43, v47, v50, v52, v58, v63, v65;

    v1 = (void *)a1 + 4352;
    v2 = sub_140552660(v1, 0, 0);
    v3 = a1->f0xf0_32;
    v4 = a1->f0xf4_32;
    v5 = v3 + 1;
    if (v4 < 1) {
        v6 = (uint32_t)v4;
        v7 = v3;
        v8 = 0;
    } else {
        v9 = v3;
        v10 = 0;
        v11 = 0;
        v8 = 0;
        do {
            if (v9 < 1) {
                v7 = v9;
                goto continue_b5;
            }
            v12 = (uint16_t)v5 * (uint32_t)v10;
            v13 = v12 + 1;
            do {
                v14 = (void *)(v2 + (v11 << 1));
                *(uint16_u *)v14 = v13;
                *(uint16_u *)(v14 + 2) = v13 - 1;
                v8 = v8 + 6;
                v15 = v13 + v3;
                *(uint16_u *)(v14 + 4) = v15;
                *(uint16_u *)(v14 + 6) = v13;
                *(uint16_u *)(v14 + 8) = v15;
                *(uint16_u *)(v14 + 10) = v5 + v13;
                v13 = (v13 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v13 + 1);
                v16 = a1->f0xf0_32;
                v11 = v11 + 6;
            } while ((uint16_t)((((uint64_t)v12 & 0xffffffffffff0000) | (uint16_t)~(uint16_t)v12) + v13) < v16);
            v7 = v16;
        continue_b5:
            v17 = a1->f0xf4_32;
            v18 = v10 + 1;
            v9 = v7;
            v10 = v18;
        } while (v10 < v17);
        v6 = (uint32_t)v17;
    }
    if ((int32_t)v6 >= 1) {
        v19 = v7;
        v20 = 0;
        v21 = v8;
        do {
            if (v19 < 1) {
                v7 = v19;
                goto continue_b12;
            }
            v22 = (uint16_t)v5 * (uint32_t)v20;
            v23 = v22 + 1;
            v24 = (uint32_t)(v6 + 1) * v5;
            v25 = ((uint64_t)v23 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v23 + v24);
            do {
                v26 = (void *)(v2 + (v21 << 1));
                *(uint16_u *)v26 = v25;
                *(uint16_u *)(v26 + 2) = v25 - 1;
                v8 = v8 + 6;
                v27 = v3 + v25;
                *(uint16_u *)(v26 + 4) = v27;
                *(uint16_u *)(v26 + 6) = v25;
                *(uint16_u *)(v26 + 8) = v27;
                *(uint16_u *)(v26 + 10) = v5 + v25;
                v25 = (v25 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v25 + 1);
                v28 = a1->f0xf0_32;
                v21 = v21 + 6;
            } while ((uint16_t)(v25 + (((uint64_t)v22 & 0xffffffffffff0000) | (uint16_t)(~(uint16_t)v22 - v24))) < v28);
            v7 = v28;
        continue_b12:
            v29 = a1->f0xf4_32;
            v30 = v20 + 1;
            v19 = v7;
            v20 = v30;
        } while (v20 < v29);
        v6 = (uint32_t)v29;
    }
    if ((int32_t)v6 >= 1) {
        v31 = v7;
        v32 = 0;
        v33 = v8;
        do {
            if (v31 < 1) {
                v7 = v31;
                goto continue_b20;
            }
            v34 = (uint16_t)v5 * (uint32_t)v32;
            v35 = v34 + 1;
            v36 = ((uint32_t)(v6 + 1) * v5) << 1;
            v37 = ((uint64_t)v35 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v35 + v36);
            do {
                v38 = (void *)(v2 + (v33 << 1));
                *(uint16_u *)v38 = v37;
                *(uint16_u *)(v38 + 2) = v37 - 1;
                v8 = v8 + 6;
                v39 = v3 + v37;
                *(uint16_u *)(v38 + 4) = v39;
                *(uint16_u *)(v38 + 6) = v37;
                *(uint16_u *)(v38 + 8) = v39;
                *(uint16_u *)(v38 + 10) = v5 + v37;
                v37 = (v37 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v37 + 1);
                v40 = a1->f0xf0_32;
                v33 = v33 + 6;
            } while ((uint16_t)((((uint64_t)v34 & 0xffffffffffff0000) | (uint16_t)(~(uint16_t)v34 - v36)) + v37) < v40);
            v7 = v40;
        continue_b20:
            v41 = a1->f0xf4_32;
            v42 = v32 + 1;
            v31 = v7;
            v32 = v42;
        } while (v32 < v41);
        v6 = (uint32_t)v41;
    }
    if ((int32_t)v6 >= 1) {
        v43 = 0;
        v44 = v8;
        do {
            if (v7 < 1) goto continue_b27;
            v45 = (uint16_t)v5 * (uint32_t)v43;
            v46 = v45 + 1;
            v47 = (uint32_t)(v6 + 1) * v5 * 3;
            v48 = ((uint64_t)v46 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v46 + v47);
            do {
                v49 = (void *)(v2 + (v44 << 1));
                *(uint16_u *)v49 = v48;
                *(uint16_u *)(v49 + 2) = v48 - 1;
                v50 = v48 + v3;
                *(uint16_u *)(v49 + 4) = v50;
                *(uint16_u *)(v49 + 6) = v48;
                *(uint16_u *)(v49 + 8) = v50;
                *(uint16_u *)(v49 + 10) = v48 + v5;
                v48 = (v48 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v48 + 1);
                v51 = a1->f0xf0_32;
                v44 = v44 + 6;
            } while ((uint16_t)(v48 + (((uint64_t)v45 & 0xffffffffffff0000) | (uint16_t)(~(uint16_t)v45 - v47))) < v51);
            v7 = v51;
        continue_b27:
            v52 = v43 + 1;
            v43 = v52;
        } while (v43 < (int32_t)a1->f0xf4_32);
    }
    sub_140556870(v1);
    v53 = (void *)a1 + 4544;
    v54 = sub_140552660(v53, 0, 0);
    v55 = a1->f0x10f8_32;
    v56 = a1->f0x10fc_32;
    v57 = v55 + 1;
    if (v56 < 1) {
        sub_140556870(v53); return;
    }
    v58 = 0;
    v59 = 0;
    do {
        if (v55 < 1) goto continue_b33;
        v60 = (uint16_t)v57 * (uint32_t)v58;
        v61 = v60 + 1;
        do {
            v62 = (void *)(v54 + (v59 << 1));
            *(uint16_u *)v62 = v61;
            *(uint16_u *)(v62 + 2) = v61 - 1;
            v63 = v61 + (uint32_t)v55;
            *(uint16_u *)(v62 + 4) = v63;
            *(uint16_u *)(v62 + 6) = v61;
            *(uint16_u *)(v62 + 8) = v63;
            v64 = (v61 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v61 + 1);
            *(uint16_u *)(v62 + 10) = v61 + v57;
            v59 = v59 + 6;
            v61 = v64;
        } while ((uint16_t)(v61 + (((uint64_t)v60 & 0xffffffffffff0000) | (uint16_t)~(uint16_t)v60)) < v55);
    continue_b33:
        v65 = v58 + 1;
        v58 = v65;
    } while (v58 < v56);
    sub_140556870(v53); return;
}
