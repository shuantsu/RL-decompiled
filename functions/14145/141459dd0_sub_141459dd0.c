/* sub_141459dd0 @ 0x141459dd0
 * 938 bytes, 27 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141459ec4 (indirect)
 *   0x141459f09 (indirect)
 *   0x141459f4f (indirect)
 *   0x141459fa6 (indirect)
 *   0x141459fc6 (indirect)
 *   0x14145a0ba (indirect)
 *   0x14145a10a (indirect)
 *   0x14145a167 __security_check_cookie
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141459dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141459dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459dd0_0) == 896, "");

struct s_141459dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459dd0_32) == 16, "");

// 0x141459dd0 sub_141459dd0 (938 bytes)
// likely: that there is no result (heuristic)
void sub_141459dd0(struct s_141459dd0_0 *a1, int64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v5, v6, v8, v10, v14, v20, v21, v24, v26, v27, v28, v32, v36, v40, v44, v48, v52, v53,
        v57, v65;
    int64_t v2, v3, v4, v15, v17, v19;
    uint8_t v7;
    void *v9, *v11, *v13, *v16, *v18, *v22, *v25, *v29, *v30, *v31, *v33, *v35, *v37, *v38, *v39, *v41,
        *v43, *v45, *v46, *v47, *v49, *v51, *v54, *v55, *v56, *v58, *v60, *v61, *v62, *v64, *v66;
    uint32_t v12, v23, v34, v42, v50, v59, v63;
    struct s_141459dd0_32 *v67;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[640];

    local_2e8 = a3;
    if ((uint64_t)(a3 - a2) < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        local_2e0 = v1;
        v2 = a3 - a2;
        if (v2 < 10) {
            v3 = a2 + 1;
            v4 = a2;
            while (v3 < a3) {
                v5 = v4 * 12;
                v6 = a1->f0x378_64 + v5;
                v7 = (uint8_t)a4(v6 + 12, v6) /* likely */;
                while (v7 != 0) {
                    v8 = a1->f0x378_64 + v5;
                    v9 = (void *)(v8 + 12);
                    v10 = *(uint64_u *)v9;
                    v11 = (void *)(v8 + 20);
                    v12 = *(uint32_u *)v11;
                    *(uint64_u *)v9 = *(uint64_u *)v8;
                    v13 = (void *)(v8 + 8);
                    *(uint32_u *)v11 = *(uint32_u *)v13;
                    *(uint64_u *)v8 = v10;
                    *(uint32_u *)v13 = v12;
                    if (v4 == a2) break;
                    v4 = v4 - 1;
                    v5 = v4 * 12;
                    v14 = a1->f0x378_64 + v5;
                    v7 = (uint8_t)a4(v14 + 12, v14) /* likely */;
                }
                v15 = v3 + 1;
                v4 = v3;
                v3 = v15;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            a3 = *(uint64_u *)(v1 - 8);
            v1 = v1 - 16;
            local_2e8 = a3;
            a2 = *(uint64_u *)v1;
        } else {
            v16 = (void *)a1->f0x378_64;
            v17 = a2 + 1;
            v18 = v16 + (((v2 - (v2 >> 63)) >> 1) + a2) * 12;
            v19 = local_2e8 - 1;
            v20 = a2 * 12;
            v21 = v20 + (uint64_t)v16;
            v22 = (void *)(v21 + 8);
            v23 = *(uint32_u *)v22;
            v24 = *(uint64_u *)v21;
            *(uint64_u *)v21 = *(uint64_u *)v18;
            v25 = v18 + 8;
            *(uint32_u *)v22 = *(uint32_u *)v25;
            *(uint64_u *)v18 = v24;
            v26 = v17 * 12;
            *(uint32_u *)v25 = v23;
            v27 = a1->f0x378_64;
            v28 = v19 * 12;
            if ((uint8_t)a4(v27 + v28, v27 + v26, v18) /* likely */ != 0) {
                v29 = (void *)a1->f0x378_64;
                v30 = v29 + v26;
                v31 = v29 + v28;
                v32 = *(uint64_u *)v31;
                v33 = v31 + 8;
                v34 = *(uint32_u *)v33;
                *(uint64_u *)v31 = *(uint64_u *)v30;
                v35 = v30 + 8;
                *(uint32_u *)v33 = *(uint32_u *)v35;
                *(uint64_u *)v30 = v32;
                *(uint32_u *)v35 = v34;
            }
            v36 = a1->f0x378_64;
            if ((uint8_t)a4(v36 + v20, v36 + v26) /* likely */ != 0) {
                v37 = (void *)a1->f0x378_64;
                v38 = v37 + v26;
                v39 = v37 + v20;
                v40 = *(uint64_u *)v39;
                v41 = v39 + 8;
                v42 = *(uint32_u *)v41;
                *(uint64_u *)v39 = *(uint64_u *)v38;
                v43 = v38 + 8;
                *(uint32_u *)v41 = *(uint32_u *)v43;
                *(uint64_u *)v38 = v40;
                *(uint32_u *)v43 = v42;
            }
            v44 = a1->f0x378_64;
            if ((uint8_t)a4(v44 + v28, v44 + v20) /* likely */ != 0) {
                v45 = (void *)a1->f0x378_64;
                v46 = v45 + v20;
                v47 = v45 + v28;
                v48 = *(uint64_u *)v47;
                v49 = v47 + 8;
                v50 = *(uint32_u *)v49;
                *(uint64_u *)v47 = *(uint64_u *)v46;
                v51 = v46 + 8;
                *(uint32_u *)v49 = *(uint32_u *)v51;
                *(uint64_u *)v46 = v48;
                *(uint32_u *)v51 = v50;
            }
            for (;;) {
                v52 = a1->f0x378_64;
                v26 = v26 + 12;
                v17 = v17 + 1;
                if ((uint8_t)a4(v26 + v52, v52 + v20) /* likely */ != 0) continue;
                do {
                    v53 = a1->f0x378_64;
                    v28 = v28 - 12;
                    v19 = v19 - 1;
                } while ((uint8_t)a4(v53 + v20, v28 + v53) /* likely */ != 0);
                v54 = (void *)a1->f0x378_64;
                if (v17 > v19) break;
                v28 = v19 * 12;
                v55 = v54 + v28;
                v26 = v17 * 12;
                v56 = v54 + v26;
                v57 = *(uint64_u *)v56;
                v58 = v56 + 8;
                v59 = *(uint32_u *)v58;
                *(uint64_u *)v56 = *(uint64_u *)v55;
                v60 = v55 + 8;
                *(uint32_u *)v58 = *(uint32_u *)v60;
                *(uint64_u *)v55 = v57;
                *(uint32_u *)v60 = v59;
            }
            v61 = v54 + v20;
            v62 = v61 + 8;
            v63 = *(uint32_u *)v62;
            v64 = v54 + v19 * 12;
            v65 = *(uint64_u *)v61;
            *(uint64_u *)v61 = *(uint64_u *)v64;
            v66 = v64 + 8;
            *(uint32_u *)v62 = *(uint32_u *)v66;
            v67 = (struct s_141459dd0_32 *)local_2e0;
            *(uint64_u *)v64 = v65;
            *(uint32_u *)v66 = v63;
            a3 = local_2e8;
            if (v19 - a2 <= a3 - v17) {
                v67->f0x0_64 = v17;
                v67->f0x8_64 = a3;
                local_2e8 = v19;
                a3 = v19;
                v1 = (uint64_t)v67 + 16;
            } else {
                v67->f0x0_64 = a2;
                v67->f0x8_64 = v19;
                v1 = (uint64_t)v67 + 16;
                a2 = v17;
            }
        }
    }
    return;
}
