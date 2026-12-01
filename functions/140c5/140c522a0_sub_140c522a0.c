/* sub_140c522a0 @ 0x140c522a0
 * 1207 bytes, 15 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c522d5 (indirect)
 *   0x140c522fa (indirect)
 *   0x140c5231e (indirect)
 *   0x140c52338 (indirect)
 *   0x140c52362 (indirect)
 *   0x140c5238d (indirect)
 *   0x140c5274a (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i8@rax sub_140c522a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c522a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c522a0_0) == 504, "");

// 0x140c522a0 sub_140c522a0 (1207 bytes)
// likely: the result (heuristic)
int8_t sub_140c522a0(struct s_140c522a0_0 *a1)
{
    void *v1, *v6, *v7, *v8, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v25,
        *v27, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v42, *v43, *v44,
        *v45, *v46, *v47, *v49, *v50, *v51, *v52, *v53, *v55, *v57;
    uint64_t v2, v3, v4, v5, v9, v11, v56;
    uint32_t v12, v26, v54;
    uint8_t v20, v28, v41, v48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 28)(v1, &shadow_0, 2160, 0, 0, /*out rax*/ &v2) /* likely */;
    v3 = shadow_0;
    v4 = a1->f0x1f0_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 202)(v6, v3, /*out rax*/ &v2) /* likely */;
        v5 = shadow_0;
    }
    a1->f0x1f0_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v4, /*out rax*/ &v2) /* likely */;
        v5 = shadow_0;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v5, /*out rax*/ &v2) /* likely */;
    }
    v9 = a1->f0x1f0_64;
    if (v9 == 0) {
        return 0;
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    v2 = VCALL(v10, 29)(v10, v9, 0, 2160, 0) /* likely */;
    if (v2 != 0) {
        v11 = 0;
        do {
            v12 = (uint32_t)(v11 * 3) << 1;
            v13 = (void *)(v2 + (uint64_t)v12 * 12);
            *(uint32_u *)v13 = 0;
            *(uint32_u *)(v13 + 4) = 0x3f800000;
            *(uint8_t *)(v13 + 8) = v11;
            v14 = (void *)(v2 + (uint64_t)(v12 + 1) * 12);
            *(uint64_u *)v14 = 0;
            *(uint8_t *)(v14 + 8) = v11;
            v15 = (void *)(v2 + (uint64_t)(v12 + 2) * 12);
            *(uint64_u *)v15 = 0x3f800000;
            *(uint8_t *)(v15 + 8) = v11;
            v16 = (void *)(v2 + (uint64_t)(v12 + 3) * 12);
            *(uint32_u *)v16 = 0;
            *(uint32_u *)(v16 + 4) = 0x3f800000;
            *(uint8_t *)(v16 + 8) = v11;
            v17 = (void *)(v2 + (uint64_t)(v12 + 4) * 12);
            *(uint64_u *)v17 = 0x3f800000;
            *(uint8_t *)(v17 + 8) = v11;
            v18 = (void *)(v2 + (uint64_t)(v12 + 5) * 12);
            *(uint32_u *)v18 = 0x3f800000;
            *(uint32_u *)(v18 + 4) = 0x3f800000;
            *(uint8_t *)(v18 + 8) = v11;
            v19 = (void *)(v2 + (uint64_t)(v12 + 6) * 12);
            *(uint32_u *)v19 = 0;
            *(uint32_u *)(v19 + 4) = 0x3f800000;
            v20 = v11 + 1;
            *(uint8_t *)(v19 + 8) = v20;
            v21 = (void *)(v2 + (uint64_t)(v12 + 7) * 12);
            *(uint64_u *)v21 = 0;
            *(uint8_t *)(v21 + 8) = v20;
            v22 = (void *)(v2 + (uint64_t)(v12 + 8) * 12);
            *(uint64_u *)v22 = 0x3f800000;
            *(uint8_t *)(v22 + 8) = v20;
            v23 = (void *)(v2 + (uint64_t)(v12 + 9) * 12);
            *(uint32_u *)v23 = 0;
            *(uint32_u *)(v23 + 4) = 0x3f800000;
            *(uint8_t *)(v23 + 8) = v20;
            v24 = (void *)(v2 + (uint64_t)(v12 + 10) * 12);
            *(uint64_u *)v24 = 0x3f800000;
            *(uint8_t *)(v24 + 8) = v20;
            v25 = (void *)(v2 + (uint64_t)(v12 + 11) * 12);
            *(uint32_u *)v25 = 0x3f800000;
            *(uint32_u *)(v25 + 4) = 0x3f800000;
            *(uint8_t *)(v25 + 8) = v20;
            v26 = v11 + 3;
            v27 = (void *)(v2 + (uint64_t)((v26 - 1) * 6) * 12);
            *(uint32_u *)v27 = 0;
            *(uint32_u *)(v27 + 4) = 0x3f800000;
            v28 = v11 + 2;
            *(uint8_t *)(v27 + 8) = v28;
            v29 = (void *)(v2 + (uint64_t)(v12 + 13) * 12);
            *(uint64_u *)v29 = 0;
            *(uint8_t *)(v29 + 8) = v28;
            v30 = (void *)(v2 + (uint64_t)(v12 + 14) * 12);
            *(uint64_u *)v30 = 0x3f800000;
            *(uint8_t *)(v30 + 8) = v28;
            v31 = (void *)(v2 + (uint64_t)(v12 + 15) * 12);
            *(uint32_u *)v31 = 0;
            *(uint32_u *)(v31 + 4) = 0x3f800000;
            *(uint8_t *)(v31 + 8) = v28;
            v32 = (void *)(v2 + (uint64_t)(v12 + 16) * 12);
            *(uint64_u *)v32 = 0x3f800000;
            *(uint8_t *)(v32 + 8) = v28;
            v33 = (void *)(v2 + (uint64_t)(v12 + 17) * 12);
            *(uint32_u *)v33 = 0x3f800000;
            *(uint32_u *)(v33 + 4) = 0x3f800000;
            *(uint8_t *)(v33 + 8) = v28;
            v34 = (void *)(v2 + (uint64_t)(v26 * 6) * 12);
            *(uint32_u *)v34 = 0;
            *(uint32_u *)(v34 + 4) = 0x3f800000;
            *(uint8_t *)(v34 + 8) = v26;
            v35 = (void *)(v2 + (uint64_t)(v12 + 19) * 12);
            *(uint64_u *)v35 = 0;
            *(uint8_t *)(v35 + 8) = v26;
            v36 = (void *)(v2 + (uint64_t)(v12 + 20) * 12);
            *(uint64_u *)v36 = 0x3f800000;
            *(uint8_t *)(v36 + 8) = v26;
            v37 = (void *)(v2 + (uint64_t)(v12 + 21) * 12);
            *(uint32_u *)v37 = 0;
            *(uint32_u *)(v37 + 4) = 0x3f800000;
            *(uint8_t *)(v37 + 8) = v26;
            v38 = (void *)(v2 + (uint64_t)(v12 + 22) * 12);
            *(uint64_u *)v38 = 0x3f800000;
            *(uint8_t *)(v38 + 8) = v26;
            v39 = (void *)(v2 + (uint64_t)(v12 + 23) * 12);
            *(uint32_u *)v39 = 0x3f800000;
            *(uint32_u *)(v39 + 4) = 0x3f800000;
            *(uint8_t *)(v39 + 8) = v26;
            v40 = (void *)(v2 + (uint64_t)((v26 + 1) * 6) * 12);
            *(uint32_u *)v40 = 0;
            *(uint32_u *)(v40 + 4) = 0x3f800000;
            v41 = v11 + 4;
            *(uint8_t *)(v40 + 8) = v41;
            v42 = (void *)(v2 + (uint64_t)(v12 + 25) * 12);
            *(uint64_u *)v42 = 0;
            *(uint8_t *)(v42 + 8) = v41;
            v43 = (void *)(v2 + (uint64_t)(v12 + 26) * 12);
            *(uint64_u *)v43 = 0x3f800000;
            *(uint8_t *)(v43 + 8) = v41;
            v44 = (void *)(v2 + (uint64_t)(v12 + 27) * 12);
            *(uint32_u *)v44 = 0;
            *(uint32_u *)(v44 + 4) = 0x3f800000;
            *(uint8_t *)(v44 + 8) = v41;
            v45 = (void *)(v2 + (uint64_t)(v12 + 28) * 12);
            *(uint64_u *)v45 = 0x3f800000;
            *(uint8_t *)(v45 + 8) = v41;
            v46 = (void *)(v2 + (uint64_t)(v12 + 29) * 12);
            *(uint32_u *)v46 = 0x3f800000;
            *(uint32_u *)(v46 + 4) = 0x3f800000;
            *(uint8_t *)(v46 + 8) = v41;
            v47 = (void *)(v2 + (uint64_t)((v26 + 2) * 6) * 12);
            *(uint32_u *)v47 = 0;
            *(uint32_u *)(v47 + 4) = 0x3f800000;
            v48 = v11 + 5;
            *(uint8_t *)(v47 + 8) = v48;
            v49 = (void *)(v2 + (uint64_t)(v12 + 31) * 12);
            *(uint64_u *)v49 = 0;
            *(uint8_t *)(v49 + 8) = v48;
            v50 = (void *)(v2 + (uint64_t)(v12 + 32) * 12);
            *(uint64_u *)v50 = 0x3f800000;
            *(uint8_t *)(v50 + 8) = v48;
            v51 = (void *)(v2 + (uint64_t)(v12 + 33) * 12);
            *(uint32_u *)v51 = 0;
            *(uint32_u *)(v51 + 4) = 0x3f800000;
            *(uint8_t *)(v51 + 8) = v48;
            v52 = (void *)(v2 + (uint64_t)(v12 + 34) * 12);
            *(uint64_u *)v52 = 0x3f800000;
            *(uint8_t *)(v52 + 8) = v48;
            v53 = (void *)(v2 + (uint64_t)(v12 + 35) * 12);
            *(uint32_u *)v53 = 0x3f800000;
            *(uint32_u *)(v53 + 4) = 0x3f800000;
            *(uint8_t *)(v53 + 8) = v48;
            v54 = (uint32_t)v11 + 6;
            v11 = v54;
        } while (v54 < 30);
        v55 = *(ptr_u *)&g_1424f43b0;
        VCALL(v55, 30)(v55, a1->f0x1f0_64, v26, v12) /* likely */;
        return 1;
    }
    v56 = a1->f0x1f0_64;
    a1->f0x1f0_64 = 0;
    if (v56 != 0) {
        v57 = *(ptr_u *)&g_1424f43b0;
        VCALL(v57, 228)(v57, v56, /*out rax*/ &v2) /* likely */;
    }
    return 0;
}
