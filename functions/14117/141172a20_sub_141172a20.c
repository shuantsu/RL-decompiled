/* sub_141172a20 @ 0x141172a20
 * 1327 bytes, 31 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141172aa5 sub_141123260
 *   0x141172acc (indirect)
 *   0x141172ace sub_141123240
 *   0x141172d4c memcpy (import)
 *   0x141172ecb __security_check_cookie
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f4ba78 "OODLE ERROR : corruption : vb1_init <= vb2_init\n"
 *   0x141f4bab0 "v:\\devel\\projects\\oodle2\\core\\newlz_offsets.cpp"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141172a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141172a20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141172a20_1) == 32, "");

struct s_141172a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141172a20_0) == 32, "");

// 0x141172a20 sub_141172a20 (1327 bytes)
// likely: the result (heuristic)
uint64_t sub_141172a20(struct s_141172a20_0 *a1, struct s_141172a20_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    int64_t v1, v4, v6, v9, v24, v27, v33, v35, v36, v37, v46, v48, v56, v58;
    uint64_t v2, v5, v7, v15, v16, v18, v20, v22, v23, v25, v26, v28, v29, v30, v31, v32, v34, v38, v39,
        v40, v41, v43, v44, v45, v47, v49, v51, v53, v54, v55, v57, v59, v60, v61;
    void *v3, *v8, *v10, *v11, *v12, *v13, *v14, *v19, *v21, *v52;
    uint8_t v17, v42, v50;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x18_64;
    v2 = a2->f0x10_64;
    v3 = (void *)a2->f0x0_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x0_64;
    v6 = 63 - v4;
    v7 = a1->f0x10_64;
    local_98 = (uint64_t)a3;
    v8 = (void *)(v5 - ((int64_t)(v6 + (uint64_t)((uint32_t)(v6 >> 63) & 7)) >> 3));
    v9 = 63 - v1;
    local_a0 = (uint64_t)v8;
    v10 = v3 + ((int64_t)(((uint32_t)(v9 >> 63) & 7) + (uint64_t)v9) >> 3);
    local_a8 = (uint64_t)v10;
    if ((uint64_t)v8 <= (uint64_t)v10) {
        if ((int64_t)((uint64_t)v3 - v5) < 33) {
            v11 = v8;
            v12 = v10;
            v13 = a3;
            v14 = a3;
        } else {
            v13 = a3;
            for (;;) {
                if ((uint64_t)v13 > a4) {
                    return 0xffffffffffffffff;
                }
                v15 = v7 | (bswap64(*(uint64_u *)v5) >> ((63 - (uint8_t)v4) & 0x3f));
                v16 = v4 >> 3;
                v17 = 63 - (uint8_t)v1;
                v18 = v1 >> 3;
                v19 = (void *)(v5 + v16);
                v20 = v2 | (*(uint64_u *)(v3 - 8) >> (v17 & 0x3f));
                v21 = v3 - v18;
                if (v15 < 0x8000000000000) {
                    return 0xffffffffffffffff;
                }
                v22 = ((uint64_t)(63 - (uint32_t)(v15 == 0 ? (uint64_t)v17 : 63 - clz64(v15))) << 1) + 7;
                v23 = v22 - (v16 << 3);
                v24 = v4 + v23;
                if (v20 < 0x8000000000000) {
                    return 0xffffffffffffffff;
                }
                v25 = v24 >> 3;
                v26 = ((uint64_t)(63 - (uint32_t)(v20 == 0 ? v23 : 63 - clz64(v20))) << 1) + 7;
                v27 = v1 + (v26 - (v18 << 3));
                *(uint32_u *)v13 = (uint32_t)(v15 >> ((64 - (uint8_t)v22) & 0x3f)) - 64;
                *(uint32_u *)(v13 + 4) = (uint32_t)(v20 >> ((64 - (uint8_t)v26) & 0x3f)) - 64;
                v5 = (uint64_t)v19 + v25;
                v28 = (bswap64(*(uint64_u *)v19) >> ((63 - (uint8_t)v24) & 0x3f)) | (v15 << ((uint8_t)v22 & 0x3f));
                v29 = v27 >> 3;
                v30 = (*(uint64_u *)(v21 - 8) >> ((63 - (uint8_t)v27) & 0x3f)) | (v20 << ((uint8_t)v26 & 0x3f));
                v3 = v21 - v29;
                if (v28 < 0x8000000000000) {
                    return 0xffffffffffffffff;
                }
                v31 = ((uint64_t)(63 - (uint32_t)(v28 == 0 ? v26 : 63 - clz64(v28))) << 1) + 7;
                v7 = v28 << ((uint8_t)v31 & 0x3f);
                v4 = v24 + (v31 - (v25 << 3));
                if (v30 < 0x8000000000000) {
                    return 0xffffffffffffffff;
                }
                v32 = ((uint64_t)(63 - (uint32_t)(v30 == 0 ? v31 : 63 - clz64(v30))) << 1) + 7;
                v2 = v30 << ((uint8_t)v32 & 0x3f);
                v1 = v27 + (v32 - (v29 << 3));
                *(uint32_u *)(v13 + 8) = (v28 >> ((64 - (uint8_t)v31) & 0x3f)) - 64;
                *(uint32_u *)(v13 + 12) = (v30 >> ((64 - (uint8_t)v32) & 0x3f)) - 64;
                v13 = v13 + 16;
                if ((int64_t)((uint64_t)v3 - v5) <= 32) break;
            }
            v11 = (void *)local_a0;
            v12 = (void *)local_a8;
            v14 = (void *)local_98;
        }
        v33 = v5 - (uint64_t)v11;
        v34 = (uint64_t)v3 - v5;
        local_88 = 0;
        v35 = v33 < 8 ? v33 : 8;
        v36 = (uint64_t)v12 - (uint64_t)v3;
        *(uint128_u *)local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        memcpy(&local_78[8] - v35, v5 - v35, (v36 < 8 ? v36 : 8) + v35 + v34, v35, v10, v8, a3) /* likely */;
        v37 = 63 - v1;
        v38 = (uint64_t)&local_78[8] + v34;
        if ((uint64_t)v13 > a4) {
            return 0xffffffffffffffff;
        }
        v39 = (uint64_t)&local_78[8];
        v40 = ((int64_t)(((uint32_t)(v37 >> 63) & 7) + (uint64_t)v37) >> 3) + v38;
        for (;;) {
            v41 = v4 >> 3;
            v42 = 63 - (uint8_t)v4;
            v43 = v39 + v41;
            v44 = v7 | (bswap64(*(uint64_u *)v39) >> (v42 & 0x3f));
            v45 = v4 - (v41 << 3);
            if (v44 < 0x8000000000000) {
                v46 = 50 - v45;
                if (v43 - ((int64_t)(v46 + (uint64_t)((uint32_t)(v46 >> 63) & 7)) >> 3) > v40) break;
                return 0xffffffffffffffff;
            }
            v47 = ((uint64_t)(63 - (uint32_t)(v44 == 0 ? (uint64_t)v42 : 63 - clz64(v44))) << 1) + 7;
            v4 = v45 + v47;
            v48 = 63 - v4;
            v49 = v43 - ((int64_t)(v48 + (uint64_t)((uint32_t)(v48 >> 63) & 7)) >> 3);
            if (v49 > v40) break;
            *(uint32_u *)v13 = (v44 >> ((64 - (uint8_t)v47) & 0x3f)) - 64;
            v50 = 63 - (uint8_t)v1;
            v51 = v1 >> 3;
            v52 = v13 + 4;
            v53 = v38 - v51;
            v54 = v2 | (*(uint64_u *)(v38 - 8) >> (v50 & 0x3f));
            v55 = v1 - (v51 << 3);
            if (v54 < 0x8000000000000) {
                v56 = 50 - v55;
                if (v49 > ((int64_t)(v56 + (uint64_t)((uint32_t)(v56 >> 63) & 7)) >> 3) + v53) {
                    v13 = v52;
                    break;
                }
                return 0xffffffffffffffff;
            }
            v57 = ((uint64_t)(63 - (uint32_t)(v54 == 0 ? (uint64_t)v50 : 63 - clz64(v54))) << 1) + 7;
            v1 = v55 + v57;
            v58 = 63 - v1;
            v40 = ((int64_t)(((uint32_t)(v58 >> 63) & 7) + (uint64_t)v58) >> 3) + v53;
            if (v49 > v40) {
                v13 = v52;
                break;
            }
            *(uint32_u *)v52 = (v54 >> ((64 - (uint8_t)v57) & 0x3f)) - 64;
            v13 = v13 + 8;
            if ((uint64_t)v13 > a4) {
                return 0xffffffffffffffff;
            }
            v39 = v43;
            v7 = v44 << ((uint8_t)v47 & 0x3f);
            v38 = v53;
            v2 = v54 << ((uint8_t)v57 & 0x3f);
        }
        if ((uint64_t)v13 > a4) {
            return 0xffffffffffffffff;
        }
        v59 = a5;
        v60 = (int64_t)((uint64_t)v13 - (uint64_t)v14) >> 2;
        if (v59 == 0 || v59 == v60) {
            return v60;
        }
        return 0xffffffffffffffff;
    }
    sub_141123260();
    v61 = *(uint64_u *)&g_142398538;
    if (v61 != 0) {
        ((fn_t)v61)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_offsets.cpp", 1264, "OODLE ERROR : corruption : vb1_init <= vb2_init\n") /* likely */;
    }
    sub_141123240();
    return 0xffffffffffffffff;
}
