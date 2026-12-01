/* sub_14141d5c0 @ 0x14141d5c0
 * 1323 bytes, 29 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141dad9 __security_check_cookie
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14141d5c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14141d5c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14141d5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d5c0_0) == 40, "");

struct s_14141d5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d5c0_32) == 40, "");

struct s_14141d5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d5c0_33) == 40, "");

struct s_14141d5c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d5c0_34) == 40, "");

struct s_14141d5c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d5c0_35) == 40, "");

struct s_14141d5c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d5c0_36) == 40, "");

struct s_14141d5c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d5c0_37) == 40, "");

// 0x14141d5c0 sub_14141d5c0 (1323 bytes)
// likely: that there is no result (heuristic)
void sub_14141d5c0(struct s_14141d5c0_0 *a1, uint64_t a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v8, v9, v12, v13, v14, v17, v21, v22, v23, v25, v26, v27, v28, v29, v32, v34,
        v36, v38, v41, v43, v50, v52, v61, v68, v73, v75, v76, v78, v79;
    int64_t v2, v3, v20;
    void *v5, *v11, *v19, *v24, *v31, *v33, *v37, *v40, *v44, *v45, *v47, *v49, *v53, *v54, *v55, *v56,
        *v59, *v62, *v63, *v65, *v67, *v72;
    uint32_t v7, v10, v15, v16, v18, v30, v35, v39, v42, v46, v48, v51, v57, v58, v60, v64, v69, v70,
        v74, v77, v80;
    float v66, v71;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[640];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    if (a3 - a2 < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        v2 = a3 - a2;
        if (v2 < 10) {
            v3 = a2 + 1;
            v4 = a2;
            while (v3 < a3) {
                v5 = (void *)a1->f0x20_64;
                v6 = v4 + 1;
                v7 = *(uint32_u *)(*(uint64_u *)(v5 + (v6 >> 4 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 2));
                v8 = (uint64_t)((uint32_t)v4 & 0xf) << 2;
                v9 = v4 >> 4 << 3;
                v10 = *(uint32_u *)(*(uint64_u *)(v5 + v9) + v8);
                v11 = *(ptr_u *)(shadow_3 + 32);
                if (!(*(float_u *)(*(uint64_u *)(v11 + ((uint64_t)v10 >> 4 << 3)) + ((uint64_t)(v10 & 0xf) << 3) + 4) > *(float_u *)(*(uint64_u *)(v11 + ((uint64_t)v7 >> 4 << 3)) + ((uint64_t)(v7 & 0xf) << 3) + 4))) goto continue_b24;
                do {
                    v12 = v6 - 1;
                    v13 = v8 + *(uint64_u *)(v5 + v9);
                    v14 = *(uint64_u *)(v5 + (v6 >> 4 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 2);
                    v15 = *(uint32_u *)v14;
                    *(uint32_u *)v14 = *(uint32_u *)v13;
                    *(uint32_u *)v13 = v15;
                    if (v12 == a2) break;
                    v5 = (void *)a1->f0x20_64;
                    v16 = *(uint32_u *)(*(uint64_u *)(v5 + (v12 >> 4 << 3)) + ((uint64_t)((uint32_t)v12 & 0xf) << 2));
                    v17 = v6 - 2;
                    v8 = (uint64_t)((uint32_t)v17 & 0xf) << 2;
                    v9 = v17 >> 4 << 3;
                    v18 = *(uint32_u *)(*(uint64_u *)(v5 + v9) + v8);
                    v19 = *(ptr_u *)(shadow_3 + 32);
                    v6 = v12;
                } while (*(float_u *)(*(uint64_u *)(v19 + ((uint64_t)v18 >> 4 << 3)) + ((uint64_t)(v18 & 0xf) << 3) + 4) > *(float_u *)(*(uint64_u *)(v19 + ((uint64_t)v16 >> 4 << 3)) + ((uint64_t)(v16 & 0xf) << 3) + 4));
            continue_b24:
                v20 = v3 + 1;
                v4 = v3;
                v3 = v20;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            v21 = v1 - 16;
            a3 = *(uint64_u *)(v1 - 8);
            a2 = *(uint64_u *)v21;
            v1 = v21;
        } else {
            v22 = a3 - 1;
            v23 = a2 + 1;
            v24 = (void *)a1->f0x20_64;
            v25 = ((v2 - (v2 >> 63)) >> 1) + a2;
            v26 = a2 >> 4 << 3;
            v27 = *(uint64_u *)(v24 + (v25 >> 4 << 3)) + ((uint64_t)((uint32_t)v25 & 0xf) << 2);
            v28 = (uint64_t)((uint32_t)a2 & 0xf) << 2;
            v29 = *(uint64_u *)(v24 + v26) + v28;
            v30 = *(uint32_u *)v29;
            *(uint32_u *)v29 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v30;
            v31 = (void *)a1->f0x20_64;
            v32 = v22 >> 4;
            local_2e8 = v32;
            v33 = *(ptr_u *)(v31 + (v32 << 3));
            local_2e0 = (uint64_t)v33;
            v34 = (uint64_t)((uint32_t)v22 & 0xf) << 2;
            v35 = *(uint32_u *)(v33 + v34);
            v36 = v23 >> 4;
            local_2f0 = v36;
            v37 = *(ptr_u *)(v31 + (v36 << 3));
            local_2f8 = (uint64_t)v37;
            v38 = (uint64_t)((uint32_t)v23 & 0xf) << 2;
            v39 = *(uint32_u *)(v37 + v38);
            v40 = *(ptr_u *)(shadow_3 + 32);
            if (*(float_u *)(*(uint64_u *)(v40 + ((uint64_t)v39 >> 4 << 3)) + ((uint64_t)(v39 & 0xf) << 3) + 4) > *(float_u *)(*(uint64_u *)(v40 + ((uint64_t)v35 >> 4 << 3)) + ((uint64_t)(v35 & 0xf) << 3) + 4)) {
                v41 = local_2e0 + v34;
                v42 = *(uint32_u *)v41;
                v43 = local_2f8 + v38;
                *(uint32_u *)v41 = *(uint32_u *)v43;
                *(uint32_u *)v43 = v42;
            }
            v44 = (void *)a1->f0x20_64;
            v45 = *(ptr_u *)(v44 + v26);
            local_2f8 = (uint64_t)v45;
            v46 = *(uint32_u *)(v45 + v28);
            v47 = *(ptr_u *)(v44 + (local_2f0 << 3));
            local_2f0 = (uint64_t)v47;
            v48 = *(uint32_u *)(v47 + v38);
            v49 = *(ptr_u *)(shadow_3 + 32);
            if (*(float_u *)(*(uint64_u *)(v49 + ((uint64_t)v48 >> 4 << 3)) + ((uint64_t)(v48 & 0xf) << 3) + 4) > *(float_u *)(*(uint64_u *)(v49 + ((uint64_t)v46 >> 4 << 3)) + ((uint64_t)(v46 & 0xf) << 3) + 4)) {
                v50 = local_2f8 + v28;
                v51 = *(uint32_u *)v50;
                v52 = local_2f0 + v38;
                *(uint32_u *)v50 = *(uint32_u *)v52;
                *(uint32_u *)v52 = v51;
            }
            v53 = (void *)a1->f0x20_64;
            v54 = *(ptr_u *)(v53 + (local_2e8 << 3));
            v55 = *(ptr_u *)(v53 + v26);
            local_2e8 = (uint64_t)v55;
            v56 = v54 + v34;
            v57 = *(uint32_u *)v56;
            v58 = *(uint32_u *)(v55 + v28);
            v59 = *(ptr_u *)(shadow_3 + 32);
            if (*(float_u *)(*(uint64_u *)(v59 + ((uint64_t)v58 >> 4 << 3)) + ((uint64_t)(v58 & 0xf) << 3) + 4) > *(float_u *)(*(uint64_u *)(v59 + ((uint64_t)v57 >> 4 << 3)) + ((uint64_t)(v57 & 0xf) << 3) + 4)) {
                v60 = *(uint32_u *)v56;
                v61 = local_2e8 + v28;
                *(uint32_u *)v56 = *(uint32_u *)v61;
                *(uint32_u *)v61 = v60;
            }
            for (;;) {
                v62 = (void *)a1->f0x20_64;
                v63 = v62 + v26;
                v64 = *(uint32_u *)(*(uint64_u *)v63 + v28);
                v65 = *(ptr_u *)(shadow_3 + 32);
                v66 = *(float_u *)(*(uint64_u *)(v65 + ((uint64_t)v64 >> 4 << 3)) + ((uint64_t)(v64 & 0xf) << 3) + 4);
                do {
                    v23 = v23 + 1;
                    v67 = v62 + (v23 >> 4 << 3);
                    v68 = (uint64_t)((uint32_t)v23 & 0xf) << 2;
                    v69 = *(uint32_u *)(*(uint64_u *)v67 + v68);
                } while (v66 > *(float_u *)(*(uint64_u *)(v65 + ((uint64_t)v69 >> 4 << 3)) + ((uint64_t)(v69 & 0xf) << 3) + 4));
                v70 = *(uint32_u *)(*(uint64_u *)v63 + v28);
                v71 = *(float_u *)(*(uint64_u *)(v65 + ((uint64_t)v70 >> 4 << 3)) + ((uint64_t)(v70 & 0xf) << 3) + 4);
                do {
                    v22 = v22 - 1;
                    v72 = v62 + (v22 >> 4 << 3);
                    v73 = (uint64_t)((uint32_t)v22 & 0xf) << 2;
                    v74 = *(uint32_u *)(*(uint64_u *)v72 + v73);
                } while (*(float_u *)(*(uint64_u *)(v65 + ((uint64_t)v74 >> 4 << 3)) + ((uint64_t)(v74 & 0xf) << 3) + 4) > v71);
                if ((int64_t)v23 > (int64_t)v22) break;
                v75 = *(uint64_u *)v72 + v73;
                v76 = *(uint64_u *)v67 + v68;
                v77 = *(uint32_u *)v76;
                *(uint32_u *)v76 = *(uint32_u *)v75;
                *(uint32_u *)v75 = v77;
            }
            v78 = *(uint64_u *)v72 + v73;
            v79 = *(uint64_u *)v63 + v28;
            v80 = *(uint32_u *)v79;
            *(uint32_u *)v79 = *(uint32_u *)v78;
            *(uint32_u *)v78 = v80;
            if ((int64_t)(v22 - a2) <= (int64_t)(a3 - v23)) {
                *(uint64_u *)(v1 + 8) = a3;
                *(uint64_u *)v1 = v23;
                a3 = v22;
                v1 = v1 + 16;
            } else {
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v22;
                a2 = v23;
                v1 = v1 + 16;
            }
        }
    }
    return;
}
