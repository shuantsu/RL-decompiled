/* sub_1415489c0 @ 0x1415489c0
 * 937 bytes, 32 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141548aa9 sub_1415621e0
 *   0x141548ae5 sub_1415621e0
 *   0x141548b23 sub_1415621e0
 *   0x141548b7e sub_1415621e0
 *   0x141548bac sub_1415621e0
 *   0x141548c96 sub_1415621e0
 *   0x141548ce4 sub_1415621e0
 *   0x141548d55 __security_check_cookie
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1415489c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1415621e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416358a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415489c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415489c0_32) == 16, "");

// 0x1415489c0 sub_1415489c0 (937 bytes)
// likely: the result (heuristic)
int8_t sub_1415489c0(void *a1, int64_t a2, int64_t a3, struct s_1415621e0_0 *a4)
{
    uint64_t v1, v2, v6, v7, v9, v10, v11, v20, v29, v38, v50, v56, v57, v65, v66, v68, v70, v74, v76;
    int64_t v3, v5, v61, v63, v64, v75;
    void *v4, *v8, *v12, *v14, *v15, *v17, *v18, *v19, *v21, *v23, *v24, *v26, *v27, *v28, *v30, *v32,
        *v33, *v35, *v36, *v37, *v39, *v41, *v43, *v45, *v47, *v48, *v49, *v51, *v53, *v55, *v58, *v60,
        *v69, *v71, *v73;
    uint32_t v13, v22, v31, v40, v42, v52, v54, v59, v72;
    uint128_t v16, v25, v34, v44, v46, v67;
    struct s_1415489c0_32 *v62;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint8_t local_2e8[640];

    local_2f0 = a2;
    v1 = a3 - a2;
    if (v1 > 1) {
        v2 = (uint64_t)local_2e8;
        for (;;) {
            local_2f8 = v2;
            v3 = a3 - a2;
            if (v3 >= 10) {
                v4 = *(ptr_u *)a1;
                v5 = a3 - 1;
                v6 = v5 << 4;
                v7 = a2 << 4;
                v8 = v4 + v7;
                v9 = *(uint64_u *)v8;
                v10 = ((((v3 - (v3 >> 63)) >> 1) + a2) << 4) + (uint64_t)v4;
                a2 = a2 + 1;
                v11 = a2 << 4;
                *(uint64_u *)v8 = *(uint64_u *)v10;
                *(uint64_u *)v10 = v9;
                v12 = v8 + 8;
                v13 = *(uint32_u *)v12;
                v14 = (void *)(v10 + 8);
                *(uint32_u *)v12 = *(uint32_u *)v14;
                *(uint32_u *)v14 = v13;
                v15 = *(ptr_u *)a1;
                sub_1415621e0(a4, *(uint64_u *)(v15 + v6), *(uint64_u *)(v15 + v11), /*out xmm0*/ &v16);
                if (0.0 > as_f64((uint64_t)v16)) {
                    v17 = *(ptr_u *)a1;
                    v18 = v17 + v11;
                    v19 = v17 + v6;
                    v20 = *(uint64_u *)v19;
                    *(uint64_u *)v19 = *(uint64_u *)v18;
                    *(uint64_u *)v18 = v20;
                    v21 = v19 + 8;
                    v22 = *(uint32_u *)v21;
                    v23 = v18 + 8;
                    *(uint32_u *)v21 = *(uint32_u *)v23;
                    *(uint32_u *)v23 = v22;
                }
                v24 = *(ptr_u *)a1;
                sub_1415621e0(a4, *(uint64_u *)(v24 + v7), *(uint64_u *)(v24 + v11), /*out xmm0*/ &v25);
                if (0.0 > as_f64((uint64_t)v25)) {
                    v26 = *(ptr_u *)a1;
                    v27 = v26 + v11;
                    v28 = v26 + v7;
                    v29 = *(uint64_u *)v28;
                    *(uint64_u *)v28 = *(uint64_u *)v27;
                    *(uint64_u *)v27 = v29;
                    v30 = v28 + 8;
                    v31 = *(uint32_u *)v30;
                    v32 = v27 + 8;
                    *(uint32_u *)v30 = *(uint32_u *)v32;
                    *(uint32_u *)v32 = v31;
                }
                v33 = *(ptr_u *)a1;
                sub_1415621e0(a4, *(uint64_u *)(v33 + v6), *(uint64_u *)(v33 + v7), /*out xmm0*/ &v34);
                if (0.0 > as_f64((uint64_t)v34)) {
                    v35 = *(ptr_u *)a1;
                    v36 = v35 + v7;
                    v37 = v35 + v6;
                    v38 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = *(uint64_u *)v36;
                    *(uint64_u *)v36 = v38;
                    v39 = v37 + 8;
                    v40 = *(uint32_u *)v39;
                    v41 = v36 + 8;
                    v42 = *(uint32_u *)v41;
                    *(uint32_u *)v39 = v42;
                    *(uint32_u *)v41 = v40;
                }
                for (;;) {
                    a2 = a2 + 1;
                    v11 = v11 + 16;
                    if (a2 >= a3) {
                        return 0;
                    }
                    v43 = *(ptr_u *)a1;
                    sub_1415621e0(a4, *(uint64_u *)(v43 + v11), *(uint64_u *)(v43 + v7), /*out xmm0*/ &v44);
                    if (0.0 > as_f64((uint64_t)v44)) continue;
                    do {
                        v5 = v5 - 1;
                        v6 = v6 - 16;
                        if (v5 < 0) {
                            return 0;
                        }
                        v45 = *(ptr_u *)a1;
                        sub_1415621e0(a4, *(uint64_u *)(v45 + v7), *(uint64_u *)(v45 + v6), /*out xmm0*/ &v46);
                    } while (0.0 > as_f64((uint64_t)v46));
                    v47 = *(ptr_u *)a1;
                    if (a2 > v5) break;
                    v6 = v5 << 4;
                    v11 = a2 << 4;
                    v48 = v47 + v6;
                    v49 = v47 + v11;
                    v50 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = v50;
                    v51 = v49 + 8;
                    v52 = *(uint32_u *)v51;
                    v53 = v48 + 8;
                    v54 = *(uint32_u *)v53;
                    *(uint32_u *)v51 = v54;
                    *(uint32_u *)v53 = v52;
                }
                v55 = v47 + v7;
                v56 = *(uint64_u *)v55;
                v57 = (v5 << 4) + (uint64_t)v47;
                *(uint64_u *)v55 = *(uint64_u *)v57;
                *(uint64_u *)v57 = v56;
                v58 = v55 + 8;
                v59 = *(uint32_u *)v58;
                v60 = (void *)(v57 + 8);
                *(uint32_u *)v58 = *(uint32_u *)v60;
                v61 = local_2f0;
                v62 = (struct s_1415489c0_32 *)local_2f8;
                *(uint32_u *)v60 = v59;
                if (v5 - v61 <= a3 - a2) {
                    v62->f0x0_64 = a2;
                    v62->f0x8_64 = a3;
                    a3 = v5;
                    v2 = (uint64_t)v62 + 16;
                    a2 = v61;
                    continue;
                }
                v62->f0x0_64 = v61;
                v62->f0x8_64 = v5;
                local_2f0 = a2;
                v2 = (uint64_t)v62 + 16;
                continue;
            }
            v63 = a2 + 1;
            v64 = a2;
            while (v63 < a3) {
                v65 = v64 << 4;
                v66 = v65 + *(uint64_u *)a1;
                sub_1415621e0(a4, *(uint64_u *)(v66 + 16), *(uint64_u *)v66, /*out xmm0*/ &v67);
                while (0.0 > as_f64((uint64_t)v67)) {
                    v68 = v65 + *(uint64_u *)a1;
                    v69 = (void *)(v68 + 16);
                    v70 = *(uint64_u *)v69;
                    *(uint64_u *)v69 = *(uint64_u *)v68;
                    *(uint64_u *)v68 = v70;
                    v71 = (void *)(v68 + 24);
                    v72 = *(uint32_u *)v71;
                    v73 = (void *)(v68 + 8);
                    *(uint32_u *)v71 = *(uint32_u *)v73;
                    *(uint32_u *)v73 = v72;
                    if (v64 == a2) break;
                    v64 = v64 - 1;
                    v65 = v64 << 4;
                    v74 = v65 + *(uint64_u *)a1;
                    sub_1415621e0(a4, *(uint64_u *)(v74 + 16), *(uint64_u *)v74, /*out xmm0*/ &v67);
                }
                v75 = v63 + 1;
                v64 = v63;
                v63 = v75;
            }
            if (v2 > (uint64_t)local_2e8) {
                v76 = v2 - 16;
                a2 = *(uint64_u *)v76;
                local_2f0 = a2;
                a3 = *(uint64_u *)(v2 - 8);
                v2 = v76;
                continue;
            }
            return 1;
        }
    }
    return 1;
}
