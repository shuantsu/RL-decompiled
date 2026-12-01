/* sub_140152e10 @ 0x140152e10
 * 1849 bytes, 70 blocks, 404 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140153550, unwind sub_140153570, unwind sub_140153590, unwind sub_1401535b0, unwind sub_1401535d0, unwind sub_1401535f0, unwind sub_140153610, unwind sub_140153630 (+8)
 * calls:
 *   0x140152e4c sub_140139690
 *   0x140152e64 sub_140139690
 *   0x140152e8b sub_140139bb0
 *   0x140152e99 sub_14013a500
 *   0x140152eac sub_140139bb0
 *   0x140152ebf sub_14013a500
 *   0x140152ecf sub_14013a500
 *   0x140152ee3 sub_140139bb0
 *   0x140152ef3 sub_140139bb0
 *   0x140152f07 sub_14013be00
 *   0x140152f10 sub_14013bb10
 *   0x140152fe1 free (import)
 *   0x1401530a1 free (import)
 *   0x140153161 free (import)
 *   0x140153221 free (import)
 *   0x1401532e1 free (import)
 *   0x1401533b1 free (import)
 *   0x140153471 free (import)
 *   0x140153531 free (import)
 * structure: 43 ifs, 0 switches, 16 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140152e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140152e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152e10_1) == 73, "");

struct s_140152e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140152e10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152e10_0) == 16, "");

struct s_140152e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152e10_32) == 148, "");

// 0x140152e10 sub_140152e10 (1849 bytes)
// likely: the result (heuristic)
int32_t sub_140152e10(struct s_140152e10_0 *a1, struct s_140152e10_1 *a2)
{
    uint64_t r14; // = r14 at entry
    void *v1, *v3, *v10, *v11, *v16, *v20, *v21, *v26, *v30, *v31, *v36, *v40, *v41, *v46, *v50, *v51,
        *v56, *v60, *v61, *v66, *v70, *v71, *v76, *v80, *v81, *v86;
    uint64_t v2, v4, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19, v22, v23, v24, v25, v27, v28, v29,
        v32, v33, v34, v35, v37, v38, v39, v42, v43, v44, v45, v47, v48, v49, v52, v53, v54, v55, v57,
        v58, v59, v62, v63, v64, v65, v67, v68, v69, v72, v73, v74, v75, v77, v78, v79, v82, v83, v84,
        v85;
    struct s_140152e10_32 *v5;
    uint32_t v6;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (a2->f0x48_8 != 0) {
        return (r14 & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a2 + 8;
    v2 = sub_140139690(v1);
    if ((uint32_t)v2 > *(uint32_u *)(a1->f0x8_64 + 144)) {
        return 0;
    }
    v3 = (void *)a2 + 40;
    v4 = sub_140139690(v3);
    v5 = (struct s_140152e10_32 *)a1->f0x8_64;
    if ((uint32_t)v4 > v5->f0x90_32) {
        return 0;
    }
    sub_140139bb0(v1, local_138, v3);
    sub_14013a500(local_138, local_d8, v3);
    sub_140139bb0(v1, local_58, (void *)a1 + 16);
    sub_14013a500(local_58, local_78, v1);
    sub_14013a500(local_78, local_98, v1);
    sub_140139bb0(local_98, local_b8, (void *)a1 + 48);
    sub_140139bb0(local_b8, local_f8, local_d8);
    sub_14013be00(local_f8, local_118, (void *)v5 + 112);
    v6 = (uint32_t)sub_14013bb10(local_118);
    v7 = local_110;
    v8 = local_108;
    v9 = v7 < v8 ? v7 : v8;
    v10 = (void *)local_100;
    if (v9 != 0) {
        v11 = v10 + (v9 << 3);
        v12 = v9 & 7;
        if (v12 == 0) {
            v13 = v9;
        } else {
            v14 = 0;
            do {
                v11 = v11 - 8;
                *(uint64_u *)v11 = 0;
                v14 = v14 + 1;
            } while (v12 != v14);
            v13 = v9 - v14;
        }
        if (v9 - 1 >= 7) {
            v15 = 0;
            do {
                v16 = v11 + (v15 << 3);
                *(uint64_u *)(v16 - 8) = 0;
                *(uint64_u *)(v16 - 16) = 0;
                *(uint64_u *)(v16 - 24) = 0;
                *(uint64_u *)(v16 - 32) = 0;
                *(uint64_u *)(v16 - 40) = 0;
                *(uint64_u *)(v16 - 48) = 0;
                *(uint64_u *)(v16 - 56) = 0;
                *(uint64_u *)(v16 - 64) = 0;
                v15 = v15 - 8;
            } while (-v13 != v15);
        }
    }
    free(v10) /* likely */;
    v17 = local_f0;
    v18 = local_e8;
    v19 = v17 < v18 ? v17 : v18;
    v20 = (void *)local_e0;
    if (v19 != 0) {
        v21 = v20 + (v19 << 3);
        v22 = v19 & 7;
        if (v22 == 0) {
            v23 = v19;
        } else {
            v24 = 0;
            do {
                v21 = v21 - 8;
                *(uint64_u *)v21 = 0;
                v24 = v24 + 1;
            } while (v22 != v24);
            v23 = v19 - v24;
        }
        if (v19 - 1 >= 7) {
            v25 = 0;
            do {
                v26 = v21 + (v25 << 3);
                *(uint64_u *)(v26 - 8) = 0;
                *(uint64_u *)(v26 - 16) = 0;
                *(uint64_u *)(v26 - 24) = 0;
                *(uint64_u *)(v26 - 32) = 0;
                *(uint64_u *)(v26 - 40) = 0;
                *(uint64_u *)(v26 - 48) = 0;
                *(uint64_u *)(v26 - 56) = 0;
                *(uint64_u *)(v26 - 64) = 0;
                v25 = v25 - 8;
            } while (-v23 != v25);
        }
    }
    free(v20) /* likely */;
    v27 = local_b0;
    v28 = local_a8;
    v29 = v27 < v28 ? v27 : v28;
    v30 = (void *)local_a0;
    if (v29 != 0) {
        v31 = v30 + (v29 << 3);
        v32 = v29 & 7;
        if (v32 == 0) {
            v33 = v29;
        } else {
            v34 = 0;
            do {
                v31 = v31 - 8;
                *(uint64_u *)v31 = 0;
                v34 = v34 + 1;
            } while (v32 != v34);
            v33 = v29 - v34;
        }
        if (v29 - 1 >= 7) {
            v35 = 0;
            do {
                v36 = v31 + (v35 << 3);
                *(uint64_u *)(v36 - 8) = 0;
                *(uint64_u *)(v36 - 16) = 0;
                *(uint64_u *)(v36 - 24) = 0;
                *(uint64_u *)(v36 - 32) = 0;
                *(uint64_u *)(v36 - 40) = 0;
                *(uint64_u *)(v36 - 48) = 0;
                *(uint64_u *)(v36 - 56) = 0;
                *(uint64_u *)(v36 - 64) = 0;
                v35 = v35 - 8;
            } while (-v33 != v35);
        }
    }
    free(v30) /* likely */;
    v37 = local_90;
    v38 = local_88;
    v39 = v37 < v38 ? v37 : v38;
    v40 = (void *)local_80;
    if (v39 != 0) {
        v41 = v40 + (v39 << 3);
        v42 = v39 & 7;
        if (v42 == 0) {
            v43 = v39;
        } else {
            v44 = 0;
            do {
                v41 = v41 - 8;
                *(uint64_u *)v41 = 0;
                v44 = v44 + 1;
            } while (v42 != v44);
            v43 = v39 - v44;
        }
        if (v39 - 1 >= 7) {
            v45 = 0;
            do {
                v46 = v41 + (v45 << 3);
                *(uint64_u *)(v46 - 8) = 0;
                *(uint64_u *)(v46 - 16) = 0;
                *(uint64_u *)(v46 - 24) = 0;
                *(uint64_u *)(v46 - 32) = 0;
                *(uint64_u *)(v46 - 40) = 0;
                *(uint64_u *)(v46 - 48) = 0;
                *(uint64_u *)(v46 - 56) = 0;
                *(uint64_u *)(v46 - 64) = 0;
                v45 = v45 - 8;
            } while (-v43 != v45);
        }
    }
    free(v40) /* likely */;
    v47 = local_70;
    v48 = local_68;
    v49 = v47 < v48 ? v47 : v48;
    v50 = (void *)local_60;
    if (v49 != 0) {
        v51 = v50 + (v49 << 3);
        v52 = v49 & 7;
        if (v52 == 0) {
            v53 = v49;
        } else {
            v54 = 0;
            do {
                v51 = v51 - 8;
                *(uint64_u *)v51 = 0;
                v54 = v54 + 1;
            } while (v52 != v54);
            v53 = v49 - v54;
        }
        if (v49 - 1 >= 7) {
            v55 = 0;
            do {
                v56 = v51 + (v55 << 3);
                *(uint64_u *)(v56 - 8) = 0;
                *(uint64_u *)(v56 - 16) = 0;
                *(uint64_u *)(v56 - 24) = 0;
                *(uint64_u *)(v56 - 32) = 0;
                *(uint64_u *)(v56 - 40) = 0;
                *(uint64_u *)(v56 - 48) = 0;
                *(uint64_u *)(v56 - 56) = 0;
                *(uint64_u *)(v56 - 64) = 0;
                v55 = v55 - 8;
            } while (-v53 != v55);
        }
    }
    free(v50) /* likely */;
    v57 = local_50;
    v58 = local_48;
    v59 = v57 < v58 ? v57 : v58;
    v60 = (void *)local_40;
    if (v59 != 0) {
        v61 = v60 + (v59 << 3);
        v62 = v59 & 7;
        if (v62 == 0) {
            v63 = v59;
        } else {
            v64 = 0;
            do {
                v61 = v61 - 8;
                *(uint64_u *)v61 = 0;
                v64 = v64 + 1;
            } while (v62 != v64);
            v63 = v59 - v64;
        }
        if (v59 - 1 >= 7) {
            v65 = 0;
            do {
                v66 = v61 + (v65 << 3);
                *(uint64_u *)(v66 - 8) = 0;
                *(uint64_u *)(v66 - 16) = 0;
                *(uint64_u *)(v66 - 24) = 0;
                *(uint64_u *)(v66 - 32) = 0;
                *(uint64_u *)(v66 - 40) = 0;
                *(uint64_u *)(v66 - 48) = 0;
                *(uint64_u *)(v66 - 56) = 0;
                *(uint64_u *)(v66 - 64) = 0;
                v65 = v65 - 8;
            } while (-v63 != v65);
        }
    }
    free(v60) /* likely */;
    v67 = local_d0;
    v68 = local_c8;
    v69 = v67 < v68 ? v67 : v68;
    v70 = (void *)local_c0;
    if (v69 != 0) {
        v71 = v70 + (v69 << 3);
        v72 = v69 & 7;
        if (v72 == 0) {
            v73 = v69;
        } else {
            v74 = 0;
            do {
                v71 = v71 - 8;
                *(uint64_u *)v71 = 0;
                v74 = v74 + 1;
            } while (v72 != v74);
            v73 = v69 - v74;
        }
        if (v69 - 1 >= 7) {
            v75 = 0;
            do {
                v76 = v71 + (v75 << 3);
                *(uint64_u *)(v76 - 8) = 0;
                *(uint64_u *)(v76 - 16) = 0;
                *(uint64_u *)(v76 - 24) = 0;
                *(uint64_u *)(v76 - 32) = 0;
                *(uint64_u *)(v76 - 40) = 0;
                *(uint64_u *)(v76 - 48) = 0;
                *(uint64_u *)(v76 - 56) = 0;
                *(uint64_u *)(v76 - 64) = 0;
                v75 = v75 - 8;
            } while (-v73 != v75);
        }
    }
    free(v70) /* likely */;
    v77 = local_130;
    v78 = local_128;
    v79 = v77 < v78 ? v77 : v78;
    v80 = (void *)local_120;
    if (v79 == 0) {
        free(v80) /* likely */;
        return v6;
    }
    v81 = v80 + (v79 << 3);
    v82 = v79 & 7;
    if (v82 == 0) {
        v83 = v79;
    } else {
        v84 = 0;
        do {
            v81 = v81 - 8;
            *(uint64_u *)v81 = 0;
            v84 = v84 + 1;
        } while (v82 != v84);
        v83 = v79 - v84;
    }
    if (v79 - 1 >= 7) {
        v85 = 0;
        do {
            v86 = v81 + (v85 << 3);
            *(uint64_u *)(v86 - 8) = 0;
            *(uint64_u *)(v86 - 16) = 0;
            *(uint64_u *)(v86 - 24) = 0;
            *(uint64_u *)(v86 - 32) = 0;
            *(uint64_u *)(v86 - 40) = 0;
            *(uint64_u *)(v86 - 48) = 0;
            *(uint64_u *)(v86 - 56) = 0;
            *(uint64_u *)(v86 - 64) = 0;
            v85 = v85 - 8;
        } while (-v83 != v85);
    }
    free(v80) /* likely */;
    return v6;
}
