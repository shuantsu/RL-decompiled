/* sub_1410bb580 @ 0x1410bb580
 * 1223 bytes, 48 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bb621 memset (import)
 *   0x1410bb633 memset (import)
 *   0x1410bb76c sub_1410bbba0
 *   0x1410bb8dd sub_1410bbba0
 * structure: 25 ifs, 0 switches, 6 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410bb580(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bbba0_3; /* likely: accessed elsewhere (types.h) */

struct s_1410bb580_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bb580_32) == 8, "");

// 0x1410bb580 sub_1410bb580 (1223 bytes)
// likely: the result (heuristic)
int32_t sub_1410bb580(void *a1, int32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v19, *v24, *v41;
    int32_t v2, v3, v10, v11, v16, v18, v29, v32, v33, v34, v37, v39, v43, v55, v59, v62, v63;
    uint32_t v4, v6, v8, v9, v13, v15, v17, v21, v23, v25, v26, v28, v31, v38, v42, v45, v46, v48, v49,
        v53, v54, v56, v58, v60, v61, v64;
    int8_t v5;
    uint64_t v7, v14, v20, v27, v30, v35, v36, v40, v44, v47, v51, v52, v57;
    bool v12;
    struct s_1410bb580_32 *v22;
    int64_t v50;
    uint8_t local_118[48];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a9;
    local_e4 = 0;
    *(uint32_u *)v1 = 0;
    local_e8 = 0;
    if (a2 <= 1) {
        *(uint32_u *)a3 = 0x80000000;
        return 0;
    }
    v2 = (uint32_t)1 << ((uint8_t)a8 & 0x1f);
    memset(a3, 0, (int64_t)v2 << 2) /* likely */;
    memset(a10, 0, (int64_t)v2) /* likely */;
    local_48 = 0;
    local_e0 = 0;
    v3 = shadow_1;
    local_c8 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(uint8_t *)a1;
        if (v5 == 0) goto continue_b40;
        v6 = local_e4;
        v7 = (uint64_t)&local_c8 + ((int64_t)v5 << 2);
        v8 = *(uint32_u *)v7;
        local_d0 = v7;
        if (v6 != 0 && v8 == 0) {
            v9 = 0xffffffff;
            break;
        }
        v10 = a8;
        v11 = v5 < v10 ? (int32_t)v5 : v10;
        v12 = v5 <= v10;
        if (v12) {
            v13 = v8;
        } else {
            v13 = v8 >> ((uint8_t)(v5 - v10) & 0x1f);
        }
        if (v11 < 1) {
            v14 = 0;
            v15 = v6;
        } else {
            v16 = 0;
            v17 = v11 - 1;
            v14 = 0;
            do {
                v18 = v16 + 1;
                v14 = (uint32_t)v14 | (((v13 >> ((uint8_t)v16 & 0x1f)) & 1) << ((uint8_t)v17 & 0x1f));
                v16 = v18;
                v17 = v17 - 1;
            } while (v16 < v11);
            v15 = local_e4;
        }
        v19 = a3 + (v14 << 2);
        if (*(uint32_u *)v19 != 0) {
            v20 = *(uint32_u *)v19;
            v21 = local_e8;
            local_e4 = v15;
            local_e8 = v21;
            if (v12) goto L_b31;
            v22 = a3 + (v20 << 2);
            v23 = v21;
        } else {
            if (v5 <= v10) {
                v24 = (void *)a9;
                v25 = shadow_3;
                v26 = local_e0;
                local_e4 = v15 + 1;
                *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                v27 = sub_1410bbba0(v26, v15, v25, a5, a6, a7);
                v28 = local_e8;
                v29 = a8;
                v30 = a10;
                v31 = (uint32_t)v27 | 0x80000000;
                local_e8 = (uint32_t)v27 > v28 ? (uint32_t)v27 : v28;
                *(uint32_u *)v19 = v31;
                *(uint8_t *)(v14 + v30) = v5;
                if (v5 >= v29) goto L_b31;
                v32 = (uint32_t)1 << ((uint8_t)(v29 - v5) & 0x1f);
                if (v32 < 1) goto L_b31;
                v33 = 0;
                do {
                    v34 = v33 + 1;
                    v35 = (v33 << (v5 & 0x1f)) | (int64_t)(int32_t)v14;
                    *(uint32_u *)(a3 + (v35 << 2)) = v31;
                    *(uint8_t *)(v35 + v30) = v5;
                    v33 = v34;
                } while (v33 < v32);
                goto L_b31;
            }
            v36 = a10;
            v23 = local_e8;
            *(uint32_u *)v19 = v4;
            *(uint8_t *)(v14 + v36) = v10;
            v22 = a3 + ((uint64_t)*(uint32_u *)v19 << 2);
        }
        v37 = (int64_t)v5 - 1;
        if (v10 >= v37) {
            v38 = v10;
        } else {
            v39 = v10;
            do {
                v40 = (uint64_t)((uint32_t)((uint64_t)v8 >> ((uint8_t)(v5 - v39 - 1) & 0x3f)) & 1) << 2;
                if ((int64_t)((uint64_t)v22 - (uint64_t)a3) >> 2 < (int32_t)v4) {
                    v41 = (void *)v22 + v40;
                    if (*(uint32_u *)v41 == 0) {
                        *(uint32_u *)v41 = v4;
                    }
                } else {
                    v42 = v4 + 2;
                    v22->f0x4_32 = 0;
                    v22->f0x0_32 = v42;
                    v4 = v42;
                }
                v43 = v39 + 1;
                v22 = a3 + ((uint64_t)*(uint32_u *)((void *)v22 + v40) << 2);
                v39 = v43;
            } while (v39 < v37);
            v38 = v43;
        }
        v44 = a7;
        v45 = shadow_3;
        v46 = local_e0;
        v47 = a6;
        local_e4 = v15 + 1;
        v48 = (uint32_t)sub_1410bbba0(v46, v15, v45, a5, v47, v44);
        v49 = v48 | 0x80000000;
        local_e8 = v48 > v23 ? v48 : v23;
        if ((int64_t)((uint64_t)v22 - (uint64_t)a3) >> 2 < (int32_t)v4) {
            *(uint32_u *)((void *)v22 + ((uint64_t)((uint32_t)((uint64_t)v8 >> ((uint8_t)(v5 - v38 - 1) & 0x3f)) & 1) << 2)) = v49;
        } else {
            v22->f0x0_32 = v49;
            v22->f0x4_32 = 0;
            v4 = v4 + 2;
        }
    L_b31:
        if (v5 >= 1) {
            v50 = v5;
            v51 = (uint32_t)v5;
            do {
                v52 = (uint64_t)local_118 + (v50 << 2) + 80;
                v53 = *(uint32_u *)v52;
                v54 = v51 - 1;
                if (((uint8_t)v53 & 1) != 0) {
                    *(uint32_u *)(local_118 + ((int64_t)(int32_t)v51 << 2) + 80) = *(uint32_u *)(local_118 + ((int64_t)(int32_t)v54 << 2) + 80) << 1;
                    break;
                }
                *(uint32_u *)v52 = v53 + 1;
                v50 = v50 - 1;
                v51 = v54;
            } while (v50 > 0);
        }
        v55 = (int64_t)v5 + 1;
        v56 = *(uint32_u *)local_d0;
        if (v55 <= 32) {
            v57 = (uint64_t)&local_c8 + ((int64_t)v55 << 2);
            v58 = v8;
            v59 = v55;
            do {
                v60 = *(uint32_u *)v57;
                if (v60 >> 1 != v58) break;
                v61 = v56 << 1;
                v62 = v59 + 1;
                *(uint32_u *)v57 = v61;
                v57 = v57 + 4;
                v58 = v60;
                v56 = v61;
                v59 = v62;
            } while (v59 < 33);
        }
        v3 = shadow_1;
    continue_b40:
        v63 = local_e0 + 1;
        a1 = (void *)(shadow_0 + 1);
        local_e0 = v63;
        shadow_0 = (uint64_t)a1;
        if (v63 >= v3) {
            v64 = local_e8;
            if (v64 > 127) {
                *(uint32_u *)a11 = v64 < 0x8000 ? (uint32_t)2 : 4;
            } else {
                *(uint32_u *)a11 = 1;
            }
            return v4;
        }
    }
    return v9;
}
