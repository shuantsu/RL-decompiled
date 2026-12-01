/* sub_141413a30 @ 0x141413a30
 * 1925 bytes, 85 blocks, 513 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141413cd9 sub_1413b50e0
 *   0x141413d0b sub_1413b50e0
 *   0x141413d45 sub_1413b50e0
 *   0x141413d70 sub_1413b50e0
 *   0x141413d9b sub_1413b50e0
 * structure: 23 ifs, 4 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141413a30(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b4020_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141413a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_141413a30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141413a30_0) == 40, "");

struct s_141413a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141413a30_32) == 48, "");

// 0x141413a30 sub_141413a30 (1925 bytes)
// likely: the result (heuristic)
int32_t sub_141413a30(struct s_141413a30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v11, v12, v14, v15, v16, v19, v29, v30, v32, v34, v36, v41, v43,
        v46, v47, v51, v53, v55, v56, v57, v58, v60, v67, v68, v69, v70, v71, v73, v76, v79, v80, v83,
        v84;
    uint64_t v3, v7, v10, v13, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v33, v35, v37,
        v38, v39, v42, v44, v45, v48, v50, v52, v54, v59, v61, v62, v63, v64, v65, v66, v72, v74, v75,
        v77, v78, v81, v82;
    uint8_t v40, v49;

    a1->f0x18_32 = a1->f0x18_32 + 1;
    if (a1->f0x18_32 >= 8) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
        a1->f0x18_32 = 0;
    }
    v1 = a1->f0x18_32;
    if (v1 > 7) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 3;
        a1->f0x18_32 = 5;
        break;
    case 1:
        v2 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 2) & 0x1f;
        a1->f0x18_32 = 6;
        break;
    case 2:
        v2 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 1) & 0x1f;
        a1->f0x18_32 = 7;
        break;
    case 3:
        v2 = (uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) & 0x1f;
        a1->f0x18_32 = 0;
        a1->f0x10_64 = a1->f0x10_64 + 1;
        break;
    case 4:
        v3 = a1->f0x10_64 + a1->f0x0_64;
        v4 = *(uint8_t *)(v3 + 1);
        v5 = ((uint32_t)*(uint8_t *)v3 & 0xf) << 1;
        a1->f0x18_32 = 1;
        v6 = v4 >> 7;
        v2 = v5 | v6;
        a1->f0x10_64 = a1->f0x10_64 + 1;
        break;
    case 5:
        v7 = a1->f0x10_64 + a1->f0x0_64;
        v8 = ((uint32_t)*(uint8_t *)v7 & 7) << 2;
        v9 = (uint32_t)*(uint8_t *)(v7 + 1) >> 6;
        a1->f0x18_32 = 2;
        v2 = v8 | v9;
        a1->f0x10_64 = a1->f0x10_64 + 1;
        break;
    case 6:
        v10 = a1->f0x10_64 + a1->f0x0_64;
        v11 = ((uint32_t)*(uint8_t *)v10 & 3) << 3;
        v12 = (uint32_t)*(uint8_t *)(v10 + 1) >> 5;
        a1->f0x18_32 = 3;
        v2 = v11 | v12;
        a1->f0x10_64 = a1->f0x10_64 + 1;
        break;
    case 7:
        v13 = a1->f0x10_64 + a1->f0x0_64;
        v14 = ((uint32_t)*(uint8_t *)v13 & 1) << 4;
        v15 = (uint32_t)*(uint8_t *)(v13 + 1) >> 4;
        a1->f0x18_32 = 4;
        v2 = v14 | v15;
        a1->f0x10_64 = a1->f0x10_64 + 1;
        break;
    default:
        __unreachable();
    }
    if (v2 == 0) {
        return 0;
    }
    if (((uint8_t)v2 & 1) != 0) {
        v16 = a1->f0x18_32;
        if (v16 > 7) {
            v17 = 0;
        } else {
            switch ((uint64_t)v16) {
            case 0:
                v17 = (uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 3;
                a1->f0x18_32 = 5;
                break;
            case 1:
                v17 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 2) & 0x1f;
                a1->f0x18_32 = 6;
                break;
            case 2:
                v17 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 1) & 0x1f;
                a1->f0x18_32 = 7;
                break;
            case 3:
                v18 = a1->f0x10_64;
                v19 = *(uint8_t *)(v18 + a1->f0x0_64);
                a1->f0x10_64 = v18 + 1;
                a1->f0x18_32 = 0;
                v17 = v19 & 0x1f;
                break;
            case 4:
                v20 = a1->f0x10_64;
                v21 = v20 + a1->f0x0_64;
                v17 = (((uint32_t)*(uint8_t *)v21 & 0xf) << 1) | ((uint32_t)*(uint8_t *)(v21 + 1) >> 7);
                a1->f0x18_32 = 1;
                a1->f0x10_64 = v20 + 1;
                break;
            case 5:
                v22 = a1->f0x10_64;
                v23 = v22 + a1->f0x0_64;
                v17 = (((uint32_t)*(uint8_t *)v23 & 7) << 2) | ((uint32_t)*(uint8_t *)(v23 + 1) >> 6);
                a1->f0x18_32 = 2;
                a1->f0x10_64 = v22 + 1;
                break;
            case 6:
                v24 = a1->f0x10_64;
                v25 = v24 + a1->f0x0_64;
                v17 = (((uint32_t)*(uint8_t *)v25 & 3) << 3) | ((uint32_t)*(uint8_t *)(v25 + 1) >> 5);
                a1->f0x18_32 = 3;
                a1->f0x10_64 = v24 + 1;
                break;
            case 7:
                v26 = a1->f0x10_64;
                v27 = v26 + a1->f0x0_64;
                v17 = (((uint32_t)*(uint8_t *)v27 & 1) << 4) | ((uint32_t)*(uint8_t *)(v27 + 1) >> 4);
                a1->f0x18_32 = 4;
                a1->f0x10_64 = v26 + 1;
                break;
            default:
                __unreachable();
            }
        }
        v28 = sub_1413b50e0(a1, (uint32_t)v17);
        v29 = (uint32_t)1 << ((uint8_t)(v17 - 1) & 0x1f);
        if (((uint32_t)v28 & v29) == 0) {
            v30 = v28;
        } else {
            v30 = (uint32_t)v28 | ((uint32_t)0xffffffff << ((uint8_t)v17 & 0x1f));
        }
        *(uint32_u *)(a1->f0x20_64 + 12) = v30;
        v31 = sub_1413b50e0(a1, (uint32_t)v17);
        if (((uint32_t)v31 & v29) != 0) {
            v31 = (uint32_t)v31 | ((uint32_t)0xffffffff << ((uint8_t)v17 & 0x1f));
        }
        *(uint32_u *)(a1->f0x20_64 + 16) = v31;
    }
    if (((uint8_t)v2 & 2) != 0) {
        v32 = *(uint32_u *)(a1->f0x20_64 + 28);
        if (v32 != 0) {
            v33 = sub_1413b50e0(a1, v32);
            if ((uint32_t)v33 != 0) {
                v33 = (uint32_t)v33 + *(uint32_u *)(a1->f0x20_64 + 20);
            }
            *(uint32_u *)(a1->f0x20_64 + 36) = v33;
        }
    }
    if (((uint8_t)v2 & 4) != 0) {
        v34 = *(uint32_u *)(a1->f0x20_64 + 28);
        if (v34 != 0) {
            v35 = sub_1413b50e0(a1, v34);
            if ((int32_t)v35 >= 1) {
                v35 = (uint32_t)v35 + *(uint32_u *)(a1->f0x20_64 + 20);
            }
            *(uint32_u *)(a1->f0x20_64 + 40) = v35;
        }
    }
    if (((uint8_t)v2 & 8) != 0) {
        v36 = *(uint32_u *)(a1->f0x20_64 + 32);
        if (v36 != 0) {
            v37 = sub_1413b50e0(a1, v36);
            if ((int32_t)v37 >= 1) {
                v37 = (uint32_t)v37 + *(uint32_u *)(a1->f0x20_64 + 24);
            }
            *(uint32_u *)(a1->f0x20_64 + 44) = v37;
        }
    }
    if (((uint8_t)v2 & 0x10) == 0) {
        return a2;
    }
    *(uint32_u *)(a1->f0x20_64 + 44) = 0;
    *(uint32_u *)(a1->f0x20_64 + 40) = 0;
    *(uint32_u *)(a1->f0x20_64 + 36) = 0;
    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    a1->f0x18_32 = 0;
    v38 = a1->f0x10_64;
    v39 = a1->f0x0_64;
    v40 = *(uint8_t *)(v39 + v38);
    a1->f0x10_64 = v38 + 1;
    if (v40 == 0) {
        v41 = v40;
    } else {
        v42 = a1->f0x10_64;
        a1->f0x18_32 = 0;
        v43 = *(uint8_t *)(v39 + v42);
        v44 = v42 + 1;
        a1->f0x10_64 = v44;
        a1->f0x18_32 = 0;
        v45 = v42 + 2;
        v46 = (uint32_t)*(uint8_t *)(v39 + v44) << 8;
        a1->f0x10_64 = v45;
        a1->f0x18_32 = 0;
        v47 = *(uint8_t *)(v39 + v45);
        a1->f0x10_64 = v42 + 3;
        v41 = (v43 << 16) | v46 | v47;
    }
    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    v48 = a1->f0x10_64;
    a1->f0x18_32 = 0;
    v49 = *(uint8_t *)(v39 + v48);
    v50 = v48 + 1;
    a1->f0x10_64 = v50;
    if (v49 != 255) {
        v51 = v49;
    } else {
        a1->f0x18_32 = 0;
        v52 = v48 + 2;
        v53 = *(uint8_t *)(v39 + v50);
        v54 = v48 + 3;
        a1->f0x10_64 = v52;
        a1->f0x18_32 = 0;
        v55 = (v53 << 16) | ((uint32_t)*(uint8_t *)(v39 + v52) << 8);
        a1->f0x10_64 = v54;
        a1->f0x18_32 = 0;
        v56 = *(uint8_t *)(v39 + v54);
        a1->f0x10_64 = v48 + 4;
        v51 = v55 | v56;
    }
    *(uint32_u *)(a1->f0x20_64 + 20) = v41;
    *(uint32_u *)(a1->f0x20_64 + 24) = v51;
    v57 = a1->f0x18_32;
    if (v57 > 7) {
        v58 = 0;
    } else {
        switch ((uint64_t)v57) {
        case 0:
            v58 = (uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 4;
            a1->f0x18_32 = 4;
            break;
        case 1:
            v58 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 3) & 0xf;
            a1->f0x18_32 = 5;
            break;
        case 2:
            v58 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 2) & 0xf;
            a1->f0x18_32 = 6;
            break;
        case 3:
            v58 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 1) & 0xf;
            a1->f0x18_32 = 7;
            break;
        case 4:
            v59 = a1->f0x10_64;
            v60 = *(uint8_t *)(v59 + a1->f0x0_64);
            a1->f0x10_64 = v59 + 1;
            a1->f0x18_32 = 0;
            v58 = v60 & 0xf;
            break;
        case 5:
            v61 = a1->f0x10_64;
            v62 = v61 + a1->f0x0_64;
            v58 = (((uint32_t)*(uint8_t *)v62 & 7) << 1) | ((uint32_t)*(uint8_t *)(v62 + 1) >> 7);
            a1->f0x18_32 = 1;
            a1->f0x10_64 = v61 + 1;
            break;
        case 6:
            v63 = a1->f0x10_64;
            v64 = v63 + a1->f0x0_64;
            v58 = (((uint32_t)*(uint8_t *)v64 & 3) << 2) | ((uint32_t)*(uint8_t *)(v64 + 1) >> 6);
            a1->f0x18_32 = 2;
            a1->f0x10_64 = v63 + 1;
            break;
        case 7:
            v65 = a1->f0x10_64;
            v66 = v65 + a1->f0x0_64;
            v58 = (((uint32_t)*(uint8_t *)v66 & 1) << 3) | ((uint32_t)*(uint8_t *)(v66 + 1) >> 5);
            a1->f0x18_32 = 3;
            a1->f0x10_64 = v65 + 1;
            break;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)(a1->f0x20_64 + 28) = v58;
    v67 = a1->f0x18_32;
    if (v67 > 7) {
        *(uint32_u *)(a1->f0x20_64 + 32) = 0;
        return 2;
    }
    switch ((uint64_t)v67) {
    case 0:
        v68 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64);
        a1->f0x18_32 = 4;
        *(uint32_u *)(a1->f0x20_64 + 32) = v68 >> 4;
        return 2;
    case 1:
        v69 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64);
        a1->f0x18_32 = 5;
        *(uint32_u *)(a1->f0x20_64 + 32) = (v69 >> 3) & 0xf;
        return 2;
    case 2:
        v70 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64);
        a1->f0x18_32 = 6;
        *(uint32_u *)(a1->f0x20_64 + 32) = (v70 >> 2) & 0xf;
        return 2;
    case 3:
        v71 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64);
        a1->f0x18_32 = 7;
        *(uint32_u *)(a1->f0x20_64 + 32) = (v71 >> 1) & 0xf;
        return 2;
    case 4:
        v72 = a1->f0x10_64;
        v73 = *(uint8_t *)(v72 + a1->f0x0_64);
        a1->f0x10_64 = v72 + 1;
        a1->f0x18_32 = 0;
        *(uint32_u *)(a1->f0x20_64 + 32) = v73 & 0xf;
        return 2;
    case 5:
        v74 = a1->f0x10_64;
        v75 = v74 + a1->f0x0_64;
        v76 = (((uint32_t)*(uint8_t *)v75 & 7) << 1) | ((uint32_t)*(uint8_t *)(v75 + 1) >> 7);
        a1->f0x18_32 = 1;
        a1->f0x10_64 = v74 + 1;
        *(uint32_u *)(a1->f0x20_64 + 32) = v76;
        return 2;
    case 6:
        v77 = a1->f0x10_64;
        v78 = v77 + a1->f0x0_64;
        v79 = (uint32_t)*(uint8_t *)v78 & 3;
        v80 = (uint32_t)*(uint8_t *)(v78 + 1) >> 6;
        a1->f0x18_32 = 2;
        a1->f0x10_64 = v77 + 1;
        *(uint32_u *)(a1->f0x20_64 + 32) = (v79 << 2) | v80;
        return 2;
    case 7:
        v81 = a1->f0x10_64;
        v82 = v81 + a1->f0x0_64;
        v83 = (uint32_t)*(uint8_t *)v82 & 1;
        v84 = (uint32_t)*(uint8_t *)(v82 + 1) >> 5;
        a1->f0x18_32 = 3;
        a1->f0x10_64 = v81 + 1;
        *(uint32_u *)(a1->f0x20_64 + 32) = (v83 << 3) | v84;
        return 2;
    default:
        __unreachable();
    }
}
