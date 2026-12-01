/* sub_141157860 @ 0x141157860
 * 1775 bytes, 47 blocks, 435 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa580, unwind sub_1419fa5a0
 * calls:
 *   0x141157879 __chkstk
 *   0x141157912 (indirect)
 *   0x14115796f sub_14112e4a0
 *   0x1411579e1 sub_14112e4a0
 *   0x141157a2d sub_141123460
 *   0x141157ac0 sub_14115bb20
 *   0x141157b12 sub_141123460
 *   0x141157b42 sub_14115b640
 *   0x141157c07 sub_14115aa80
 *   0x141157c40 memcpy (import)
 *   0x141157d80 sub_141157f60
 *   0x141157dd2 sub_141159a60
 *   0x141157dea sub_1411512a0
 *   0x141157e2b sub_141123460
 *   0x141157e8b sub_14115c7e0
 *   0x141157eb4 sub_14112e4a0
 *   0x141157ec7 memcpy (import)
 *   0x141157ee0 memcpy (import)
 *   0x141157f15 (indirect)
 *   0x141157f25 __security_check_cookie
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f49230 "newlzf_chunk_optimal"
 * globals:
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax sub_141157860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141157860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_141157860_32 * */
    uint8_t _pad_0xd0[216];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157860_1) == 432, "");

struct s_141157860_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141157860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157860_0) == 24, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141157860_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157860_32) == 4, "");

struct s_141157860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157860_33) == 216, "");

struct s_141157860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157860_34) == 24, "");

struct s_141157860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157860_35) == 8, "");

struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_141157f60_3; /* likely: accessed elsewhere (types.h) */

struct s_141159a60_3; /* likely: accessed elsewhere (types.h) */

struct s_141157860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157860_36) == 132, "");

// 0x141157860 sub_141157860 (1775 bytes)
// likely: the result (heuristic)
uint64_t sub_141157860(struct s_141157860_0 *a1, struct s_141157860_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v13, v16, v18, v34, v48;
    void *v2, *v3, *v23, *v25, *v27, *v29, *v31, *v43, *v46;
    uint64_t v4, v5, v6, v24, v26, v28, v30, v33, v36, v37, v39, v40, v41, v42, v47, v49, v53;
    struct s_1411236e0_0 *v7;
    uint32_t v8, v9, v14, v15, v21, v35, v38, v44, v45, v52;
    int64_t v10, v17;
    struct s_141157860_32 *v11, *v32;
    struct s_141157860_34 *v12;
    float v19, v20, v51;
    struct s_14115b640_1 *v22;
    struct s_141157860_36 *v50;
    uint64_t local_2238;
    uint32_t local_21c8;
    uint32_t local_21c4;
    uint32_t local_21c0;
    uint32_t local_21bc;
    uint32_t local_21b8;
    uint32_t local_21b4;
    uint32_t local_21b0;
    uint32_t local_21ac;
    uint8_t local_21a8[8];
    uint64_t local_21a0;
    uint64_t local_2198;
    uint64_t local_2190;
    uint64_t local_2188;
    uint64_t local_2180;
    uint64_t local_2178;
    uint64_t local_2170;
    uint64_t local_2168;
    uint64_t local_2160;
    uint64_t local_2158;
    uint64_t local_2150;
    uint64_t local_2148;
    uint64_t local_2140;
    uint64_t local_2138;
    uint64_t local_2130;
    uint64_t local_2128;
    uint64_t local_2120;
    uint8_t local_2118[32];
    uint64_t local_20f8;
    uint8_t local_2068[4096];
    uint8_t local_1068[4096];

    __chkstk();
    local_2128 = 0xfffffffffffffffe;
    local_2188 = a3;
    local_21a0 = (uint64_t)a2;
    local_2178 = (uint64_t)a1;
    v1 = a5;
    local_21ac = v1;
    local_2170 = a6;
    local_2190 = a7;
    v2 = (void *)a9;
    local_2168 = (uint64_t)v2;
    v3 = (void *)a10;
    local_2138 = (uint64_t)v3;
    v4 = *(uint64_u *)&g_142519dd8;
    if (v4 == 0) {
        v5 = 0xffffffffffffffff;
    } else {
        v5 = ((fn_t)v4)("newlzf_chunk_optimal", 0) /* likely */;
    }
    local_2130 = v5;
    local_2120 = v5;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0x4e800000;
    if (v1 < 129) {
        v6 = v1;
    } else {
        v7 = (struct s_1411236e0_0 *)a2->f0x0_64;
        local_2140 = (uint64_t)v7;
        local_2180 = a2->f0x1a8_64;
        local_2160 = 0;
        local_2158 = 0;
        local_2150 = 0;
        sub_14112e4a0((void *)a2 + 104, (uint64_t)((int64_t)v1 * 12) >> 1, v7);
        local_2160 = a2->f0x68_64;
        local_2158 = a2->f0x70_64 / 12;
        v8 = a1->f0x0_32;
        local_21b0 = v8;
        local_21b4 = v8 == 11 ? (uint32_t)14 : 10;
        local_21bc = 8;
        v9 = a8 != 0 ? (uint32_t)0 : 8;
        v10 = v1 + 1;
        sub_14112e4a0((void *)a2 + 200, v10 * 20, local_2140);
        v11 = (struct s_141157860_32 *)a2->f0xc8_64;
        local_2148 = *(uint64_u *)(local_21a0 + 208) + (uint64_t)v11;
        v12 = (struct s_141157860_34 *)a1->f0x10_64;
        local_2198 = (uint64_t)v12;
        v13 = v12->f0x14_32;
        if (v13 < 1) {
            v14 = 0x40000000;
        } else {
            v14 = v13 > 1073741824 ? 1073741824 : v13;
        }
        sub_141123460(local_2068, 4096) /* likely */;
        local_21c8 = 0x4e800000;
        local_21b8 = 0;
        v15 = (int32_t)v12->f0x4_32 > 4 ? v12->f0x4_32 : 4;
        local_21c0 = v15;
        v16 = local_21ac;
        v17 = sub_14115bb20(&local_21c8, &local_21b8, local_2068, local_2170, local_2190, a1, local_21a0, a4, v16, a8, v9, local_2180, v15, local_21b4, local_2188, v14);
        local_2190 = v17;
        if (v17 >= v16) {
            v6 = v16;
        } else {
            *(uint32_u *)local_2168 = local_21b8;
            if (local_21b0 == 11) {
                v18 = v16;
                v19 = as_f32(local_21c8);
            } else if ((int32_t)a1->f0x4_32 < 6) {
                v18 = v16;
                v19 = as_f32(local_21c8);
            } else if (*(int32_u *)(local_2198 + 4) > 7) {
                v18 = v16;
                v19 = as_f32(local_21c8);
            } else {
                sub_141123460(local_1068, 4096) /* likely */;
                *(uint32_u *)local_21a8 = 0x4e800000;
                local_21c4 = 0;
                if (a1->f0x0_32 == 11) {
                    v20 = 1073741800.0f;
                    v21 = 0;
                    v18 = v16;
                } else {
                    v22 = (struct s_14115b640_1 *)local_21a0;
                    sub_14115b640(local_2118, v22, (uint32_t)v16, a4, 1);
                    v23 = a4 + v9;
                    v24 = v16 - (uint64_t)v9;
                    v25 = (void *)local_20f8;
                    if ((int64_t)v24 < 16) {
                        v26 = v24;
                        v27 = v25;
                    } else {
                        v28 = v24 >> 4;
                        v27 = v25;
                        v29 = v23;
                        v30 = v28;
                        do {
                            *(uint128_u *)v27 = v_sub8x16(*(uint128_u *)v29, *(uint128_u *)(v27 + ((uint64_t)v23 - (uint64_t)v25) - 8));
                            v29 = v29 + 16;
                            v27 = v27 + 16;
                            v30 = v30 - 1;
                        } while (v30 != 0);
                        v26 = v24 + (-v28 << 4);
                        v23 = v29;
                    }
                    v31 = v23;
                    while (v26 != 0) {
                        *(uint8_t *)(v31 + ((uint64_t)v27 - (uint64_t)v23)) = *(uint8_t *)v31 - *(uint8_t *)(v31 - 8);
                        v31 = v31 + 1;
                        v26 = v26 - 1;
                    }
                    local_20f8 = (uint64_t)v25 + v24;
                    v10 = sub_14115aa80(local_21a8, &local_21c4, local_1068, v11, local_2148, a1, v22, local_2118, a8);
                    v20 = *(float_u *)local_21a8;
                    v21 = local_21c4;
                    v18 = local_21ac;
                }
                if (v10 >= v16) {
                    v19 = as_f32(local_21c8);
                } else {
                    v19 = as_f32(local_21c8);
                    if (v19 > v20) {
                        *(uint32_u *)local_2168 = v21;
                        memcpy(local_2170, v11, v10) /* likely */;
                        local_2190 = v10;
                        v19 = v20;
                    }
                }
            }
            v32 = v11;
            v33 = (int64_t)v16 + 1;
            do {
                v32->f0x0_32 = 0x7fffffff;
                v32 = (void *)v32 + 20;
                v33 = v33 - 1;
            } while (v33 != 0);
            local_2150 = 0;
            v34 = v18 < 65536 ? v18 : 65536;
            local_2198 = 0;
            local_21c8 = 8;
            *(uint64_u *)local_21a8 = v9;
            v35 = 0;
            v36 = 0;
            v37 = v9;
            v38 = v9;
            for (;;) {
                if (v35 != 0) {
                    local_2198 = v36;
                    if (v18 == v34) break;
                    *(uint64_u *)local_21a8 = (uint32_t)v34;
                    v39 = (uint32_t)v34;
                    v40 = (uint32_t)(v18 - v34);
                    v37 = (uint32_t)v34;
                    v38 = v34;
                } else {
                    v39 = 0;
                    v40 = (uint32_t)v34;
                }
                v41 = (uint64_t)a4 - 16 + v16;
                v42 = (uint32_t)v39 + (uint64_t)a4 + (int32_t)v40;
                v43 = (void *)(v41 >= v42 ? v42 : v41);
                v44 = (uint32_t)(uint64_t)v43 - (uint32_t)(uint64_t)a4 - 5;
                v45 = v39 + v40;
                v46 = (void *)v11 + v37 * 20;
                *(uint64_u *)v46 = 0;
                *(uint32_u *)(v46 + 8) = 0;
                *(uint32_u *)(v46 + 12) = local_21bc;
                *(uint32_u *)(v46 + 16) = 0;
                v47 = local_2188;
                if (local_21b0 == 11) {
                    local_21c4 = v38;
                    sub_141159a60(v11, &local_21c8, &local_21c4, local_2178, v38, v44, a4, (uint32_t)v39, v45, local_2180, v43, local_21c0, local_21b4, v47);
                    local_2238 = (uint64_t)a4;
                    sub_1411512a0(&local_2160, v11, v38, local_21c4);
                } else {
                    sub_141157f60(&local_2160, v11, &local_21c8, local_2178, local_21a0, local_2068, local_21b8, v38, v44, a4, (uint32_t)v39, v45, local_2180, v43, local_21c0, local_21b4, v47);
                }
                v48 = v35 + 1;
                if (v48 > 1) {
                    v36 = local_2198;
                    break;
                }
                v36 = local_2150;
                local_21bc = local_21c8;
                v35 = v48;
                v37 = *(uint64_u *)local_21a8;
            }
            if (local_21b0 == 11) {
                v49 = 0;
            } else {
                sub_141123460(local_2068, 4096) /* likely */;
                v49 = (uint64_t)local_2068;
            }
            local_21c0 = 0;
            local_21bc = 0x4e800000;
            v50 = (struct s_141157860_36 *)local_2178;
            v6 = sub_14115c7e0(&local_21bc, &local_21c0, v49, v11, local_2148, v50, local_21a0, a4, local_21ac, a8, &local_2160, v36);
            v51 = as_f32(local_21bc);
            if (!(v19 > v51)) {
                *(float_u *)local_2138 = v19;
                v6 = local_2190;
            } else {
                v52 = local_21c0;
                if (v49 != 0) {
                    sub_14112e4a0((void *)v50 + 96, 4096, local_2140);
                    memcpy(v50->f0x60_64, v49, 4096) /* likely */;
                    v50->f0x80_32 = v52;
                }
                memcpy(local_2170, v11, v6) /* likely */;
                *(uint32_u *)local_2168 = v52;
                *(float_u *)local_2138 = v51;
            }
        }
        v5 = local_2130;
    }
    v53 = *(uint64_u *)&g_142519de0;
    if (v53 != 0) {
        ((fn_t)v53)(v5) /* likely */;
    }
    return v6;
}
