/* sub_1403368d0 @ 0x1403368d0
 * 1602 bytes, 80 blocks, 410 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8e30
 * calls:
 *   0x140336924 sub_140324c10
 *   0x140336943 memcpy (import)
 *   0x14033695b sub_140393430
 *   0x140336980 sub_1403a6150
 *   0x140336995 sub_140324820
 *   0x1403369ae sub_140324820
 *   0x1403369c7 sub_1402ed780
 *   0x1403369e1 sub_1402dc7b0
 *   0x140336a95 sub_1402f6090
 *   0x140336ae7 sub_140396550
 *   0x140336b2a sub_1402f6090
 *   0x140336b31 (indirect)
 *   0x140336b4f sub_1402f6090
 *   0x140336b56 (indirect)
 *   0x140336b74 sub_1402f6090
 *   0x140336b87 (indirect)
 *   0x140336bad sub_1402f6090
 *   0x140336bb4 (indirect)
 *   0x140336daf (indirect)
 *   0x140336dd7 memcpy (import)
 *   0x140336e13 sub_1403a5090
 *   0x140336e43 CloseHandle (import)
 *   0x140336e8d sub_140396550
 *   0x140336e9f sub_1403e41e0
 *   0x140336eb0 CloseHandle (import)
 *   0x140336ec9 sub_140324820
 *   0x140336ee5 sub_140324820
 *   0x140336ef2 __security_check_cookie
 * structure: 36 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b56b40 u"Detected data corruption [encrypted header] trying to read %..."
 *   0x141b56c40 u"Detected data corruption [encrypted size mismatch] calculate..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141a8c6a0 g_141a8c6a0 addr|stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1423de6f0 g_1423de6f0 read|write 8
 *   0x1423de6f8 g_1423de6f8 read|write 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_1403368d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403368d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint64_t f0x30_64; /* pointer */
            uint8_t f0x38_8;
            uint8_t _pad_0x39[79];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403368d0_1) == 160, "");

struct s_1403368d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403368d0_32) == 12, "");

struct s_1403368d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403368d0_33) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403368d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403368d0_34) == 16, "");

struct s_1403368d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403368d0_35) == 16, "");

// 0x1403368d0 sub_1403368d0 (1602 bytes)
// likely: that there is no result (heuristic)
void sub_1403368d0(uint64_t a1, struct s_1403368d0_1 *a2)
{
    int32_t v1, v2, v17, v19, v21, v23, v45;
    uint64_t v3, v5, v6, v7, v11, v12, v14, v15, v20, v22, v33, v34, v36, v38, v40, v49, v53, v55, v56,
        v57, v58, v59;
    struct s_1403368d0_32 *v4;
    uint32_t v8, v10, v16, v18, v24, v35, v44, v51;
    bool v9;
    int64_t v13, v28, v31, v32, v37, v41, v47;
    void *v25, *v39, *v42, *v43, *v46, *v48, *v50, *v52, *v54;
    uint128_t v26, v27, v29, v30;
    uint8_t local_158[4];
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_10c;
    uint64_t local_104;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_ec;
    uint64_t local_e4;
    uint8_t local_dc[8];
    uint64_t local_d4;
    uint64_t local_cc;
    uint64_t local_c4;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    local_70 = a1;
    v1 = a2->f0x18_32;
    local_150 = 0;
    *(uint32_u *)local_148 = v1;
    *(uint32_u *)&local_148[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_150 = v3;
        v2 = *(uint32_u *)local_148;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0x10_64, (int64_t)v2 << 1) /* likely */;
    }
    v4 = (struct s_1403368d0_32 *)sub_140393430(&local_150, &local_140, 1);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    sub_1403a6150(&local_78, v5, 1);
    local_138 = 0;
    v6 = local_140;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_140 = 0;
    }
    *(uint64_u *)local_148 = 0;
    v7 = local_150;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), local_78, &local_68);
    sub_1402dc7b0(a2->f0x98_64, a2->f0x90_32, &local_68, (void *)a2 + 88);
    local_68 = 0;
    local_58 = 0;
    local_120 = *(uint32_u *)&g_1422b5170;
    local_11c = 0;
    local_118 = *(uint32_u *)&g_1422b5178;
    local_114 = *(uint32_u *)&g_1424f20d8;
    local_10c = 0;
    local_104 = 0;
    local_ec = 0;
    local_f8 = 1;
    local_f4 = 1;
    local_f0 = 1;
    local_e4 = 0;
    *(uint64_u *)local_dc = 0;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 1;
    local_bc = 0;
    local_b4 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_128 = (uint64_t)&g_141a8c6a0;
    local_98 = a2->f0x98_64;
    *(uint64_u *)local_90 = 0;
    local_88 = (int32_t)a2->f0x90_32;
    local_80 = 0;
    local_110 = 1;
    local_fc = 1;
    local_154 = 0;
    sub_1402f6090(&local_128, &local_154, 4);
    v8 = local_154;
    v9 = v8 == 0x9e2a83c1;
    if (v9) {
        v10 = *(uint32_u *)&local_dc[4];
    } else {
        if (v8 != 0xc1832a9e) {
            if (a2->f0x18_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = a2->f0x10_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [encrypted header] trying to read %i bytes at offset %i from '%s'. Please delete file and recook.", a2->f0x2c_32, a2->f0x20_64, v11) /* likely */;
            goto L_b71;
        }
        *(uint32_u *)&local_dc[4] = 1;
        v10 = 1;
    }
    *(uint32_u *)local_158 = 0;
    v12 = *(uint64_u *)(local_128 + 8);
    if (v10 == 0) {
        v13 = 4;
    } else {
        if (v12 != (uint64_t)sub_1402f6090) {
            ((fn_t)v12)(&local_128, &local_158[3], 1) /* likely */;
        } else {
            sub_1402f6090(&local_128, &local_158[3], 1);
        }
        v14 = *(uint64_u *)(local_128 + 8);
        if (v14 != (uint64_t)sub_1402f6090) {
            ((fn_t)v14)(&local_128, &local_158[2], 1) /* likely */;
        } else {
            sub_1402f6090(&local_128, &local_158[2], 1);
        }
        v15 = *(uint64_u *)(local_128 + 8);
        if (v15 != (uint64_t)sub_1402f6090) {
            ((fn_t)v15)(&local_128, &local_158[1], 1) /* likely */;
            v12 = *(uint64_u *)(local_128 + 8);
            v13 = 1;
        } else {
            sub_1402f6090(&local_128, &local_158[1], 1);
            v12 = *(uint64_u *)(local_128 + 8);
            v13 = 1;
        }
    }
    if (v12 != (uint64_t)sub_1402f6090) {
        ((fn_t)v12)(&local_128, local_158, v13) /* likely */;
    } else {
        sub_1402f6090(&local_128, local_158, v13);
    }
    v16 = *(uint32_u *)local_158;
    if (v16 != 0x9e2a83c1) {
        v17 = v16;
    } else {
        *(uint32_u *)local_158 = 0x20000;
        v17 = 0x20000;
    }
    v18 = (int32_t)(a2->f0x2c_32 - 1 + v17) / v17;
    v19 = v18 + 1;
    v20 = a2->f0x98_64 + *(uint64_u *)local_90;
    local_150 = v19;
    if (v9) {
        if (v19 < 2) {
            v21 = 1;
            v22 = 0;
        } else if (v18 < 8) {
            v21 = 1;
            v22 = 0;
        } else {
            v23 = v18 & 0x80000007;
            if (v23 > -1) {
                v24 = v23;
            } else {
                v24 = ((uint32_t)(v23 - 1) | 0xfffffff8) + 1;
            }
            v25 = (void *)(v20 + 28);
            v26 = 0;
            v27 = 0;
            v21 = 1;
            v28 = 1;
            do {
                v26 = v_add32x4(v26, ((uint128_t)(((uint64_t)*(uint32_u *)(v25 + 8) << 32) | *(uint32_u *)v25) << 64) | (((uint64_t)*(uint32_u *)(v25 - 8) << 32) | *(uint32_u *)(v25 - 16)));
                v27 = v_add32x4(v27, ((uint128_t)(((uint64_t)*(uint32_u *)(v25 + 40) << 32) | *(uint32_u *)(v25 + 32)) << 64) | (((uint64_t)*(uint32_u *)(v25 + 24) << 32) | *(uint32_u *)(v25 + 16)));
                v21 = v21 + 8;
                v28 = v28 + 8;
                v25 = v25 + 64;
            } while (v28 < (int32_t)(v19 - v24));
            v29 = v_add32x4(v27, v26);
            v30 = v_add32x4(v29, v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v22 = (uint32_t)v_add32x4(v30, v_shuffle8x16(v30, v30, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
        }
        v31 = v21;
        if (v21 < v19) {
            v32 = v19 - v31;
            if (v32 < 2) {
                v33 = 0;
                v34 = 0;
                v35 = (uint32_t)v22 + *(uint32_u *)(v20 + (v31 << 3) + 4);
                v22 = v35 + (uint32_t)(v33 + v34);
            } else {
                v36 = ((uint64_t)(v32 - 2) >> 1) + 1;
                v37 = v31 + (v36 << 1);
                v38 = 0;
                v39 = (void *)(v20 + 12 + (v31 << 3));
                v40 = 0;
                do {
                    v38 = (uint32_t)v38 + *(uint32_u *)(v39 - 8);
                    v40 = (uint32_t)v40 + *(uint32_u *)v39;
                    v39 = v39 + 16;
                    v36 = v36 - 1;
                } while (v36 != 0);
                if (v37 < v19) {
                    v22 = (uint32_t)v22 + *(uint32_u *)(v20 + (v37 << 3) + 4);
                }
                v22 = (uint32_t)v22 + (uint32_t)(v40 + v38);
            }
        }
    } else if (v19 < 1) {
        v22 = 0;
    } else {
        v41 = 0;
        v22 = 0;
        do {
            v42 = (void *)(v20 + (v41 << 3));
            *(uint32_u *)v42 = bswap32(*(uint32_u *)v42);
            v43 = v42 + 4;
            v44 = bswap32(*(uint32_u *)v43);
            *(uint32_u *)v43 = v44;
            v22 = v41 == 0 ? (uint32_t)v22 : v44 + (uint32_t)v22;
            v41 = v41 + 1;
        } while (v41 < v19);
    }
    if (*(uint32_u *)(v20 + 4) == (uint32_t)v22 && a2->f0x2c_32 == (uint32_t)v22) {
        v45 = *(uint32_u *)local_90 + (v19 << 3);
        v46 = (void *)a2->f0x30_64;
        local_140 = (uint64_t)v46;
        if (v19 >= 2) {
            v47 = 1;
            do {
                v48 = (void *)(v45 + a2->f0x98_64);
                if ((a2->f0x38_8 & 8) == 0) {
                    v49 = v47 << 3;
                    v50 = v48;
                } else {
                    v51 = *(uint32_u *)&g_1423de6f8;
                    if (((uint8_t)v51 & 1) != 0) {
                        v50 = *(ptr_u *)&g_1423de6f0;
                    } else {
                        *(uint32_u *)&g_1423de6f8 = v51 | 1;
                        v52 = (void *)local_70;
                        v50 = (void *)VCALL(v52, 13)(v52, 0x40000) /* likely */;
                        *(ptr_u *)&g_1423de6f0 = v50;
                    }
                    v49 = v47 << 3;
                    memcpy(v50, v48, (int64_t)*(int32_u *)(v49 + v20)) /* likely */;
                    v46 = (void *)local_140;
                }
                v53 = v49 + v20;
                v54 = (void *)(v53 + 4);
                sub_1403a5090((uint8_t)a2->f0x38_32, v46, *(uint32_u *)v54, v50, *(uint32_u *)v53, 0, 0, 0);
                v45 = v45 + *(uint32_u *)v53;
                v46 = v46 + *(int32_u *)v54;
                local_140 = (uint64_t)v46;
                v47 = v47 + 1;
            } while (v47 < (int64_t)local_150);
        }
        v55 = a2->f0x88_64;
        if (v55 == 0) goto L_b75;
        CloseHandle(v55) /* likely */;
        a2->f0x88_64 = 0;
        goto L_b75;
    }
    if (a2->f0x18_32 == 0) {
        v56 = (uint64_t)&g_141a682c0;
    } else {
        v56 = a2->f0x10_64;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [encrypted size mismatch] calculated %i bytes, requested %i bytes at offset %i from '%s'. Please delete file and recook.", v22, a2->f0x2c_32, a2->f0x20_64, v56) /* likely */;
L_b71:
    if (a2->f0x18_32 == 0) {
        v57 = (uint64_t)&g_141a682c0;
    } else {
        v57 = a2->f0x10_64;
    }
    sub_1403e41e0(v57) /* likely */;
    v58 = a2->f0x88_64;
    if (v58 != 0) {
        CloseHandle(v58) /* likely */;
        a2->f0x88_64 = 0;
    }
L_b75:
    v59 = a2->f0x98_64;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
    }
    local_128 = (uint64_t)&g_141a8c6a0;
    if (local_80 != 0) {
        sub_140324820(local_98) /* likely */;
    }
    return;
}
