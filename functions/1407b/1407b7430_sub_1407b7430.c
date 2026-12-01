/* sub_1407b7430 @ 0x1407b7430
 * 1033 bytes, 47 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b7497 sub_1407c52f0
 *   0x1407b7545 sub_1402d7bd0
 *   0x1407b7563 sub_140324c10
 *   0x1407b7583 sub_1404c9180
 *   0x1407b75af sub_1407b7fb0
 *   0x1407b7628 sub_1407ebb90
 *   0x1407b7633 sub_1407c52f0
 *   0x1407b76e8 sub_1402d7bd0
 *   0x1407b7706 sub_140324c10
 *   0x1407b7726 sub_1404c9180
 *   0x1407b7752 sub_1407b7fb0
 *   0x1407b77cb sub_1407ebb90
 *   0x1407b77db sub_1407ee6a0
 *   0x1407b77f2 sub_140324820
 *   0x1407b7807 sub_140324820
 *   0x1407b7814 sub_1402d3ad0
 *   0x1407b7820 __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1407b7430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c52f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b7430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7430_32) == 88, "");

struct s_1407b7430_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7430_33) == 16, "");

struct s_1407b7430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7430_34) == 88, "");

struct s_1407b7430_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7430_35) == 16, "");

// 0x1407b7430 sub_1407b7430 (1033 bytes)
// likely: that there is no result (heuristic)
void sub_1407b7430(void *a1, void *a2, void *a3, struct s_1407c52f0_0 *a4)
{
    struct s_1407b7430_32 *v1;
    int32_t v2, v4, v7, v10, v11, v12, v20, v22, v24, v27, v30, v31, v32, v40;
    uint16_t v3, v16, v23, v36;
    uint64_t v5, v8, v13, v14, v18, v19, v25, v28, v33, v34, v38, v39, v41, v42;
    uint32_t v6, v9, v17, v26, v29, v37;
    struct s_1407b7430_33 *v15;
    struct s_1407b7430_34 *v21;
    struct s_1407b7430_35 *v35;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];

    local_c0 = (uint64_t)a3;
    *(ptr_u *)local_d8 = &local_b8;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    local_98 = 0;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v1 = (struct s_1407b7430_32 *)sub_1407c52f0(a4, a1);
    if (v1 != NULL) {
        if ((int32_t)(v1->f0x8_32 - v1->f0x34_32) >= 1) {
            v2 = 0;
            do {
                v3 = *(uint16_u *)(v1->f0x50_64 + ((int64_t)v2 << 1));
                v4 = local_70;
                if (v4 != 0) {
                    v5 = local_78;
                    v6 = *(uint32_u *)(((v5 != 0 ? 0 : (uint64_t)local_80) | v5) + ((((int64_t)v4 - 1) & (uint64_t)v3) << 2));
                    v7 = v6;
                    while (v7 != -1) {
                        v8 = ((int64_t)v7 << 4) + local_b8;
                        if (*(uint16_u *)v8 == v3) {
                            if ((v8 == 0 ? 0 : v8 + 4) != 0) goto continue_b18;
                            break;
                        }
                        v9 = *(uint32_u *)(v8 + 8);
                        v7 = v9;
                    }
                }
                v10 = *(uint32_u *)local_60;
                v11 = v10 + 1;
                *(uint32_u *)local_60 = v11;
                v12 = *(uint32_u *)&local_60[4];
                if (v11 > v12) {
                    v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
                    *(uint32_u *)&local_60[4] = v13;
                    v14 = local_68;
                    if (v14 != 0 || (int32_t)v13 >= 1) {
                        local_68 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
                    }
                }
                *(uint16_u *)(local_68 + ((int64_t)v10 << 1)) = v3;
                *(uint16_u *)local_d8 = v3;
                *(uint32_u *)&local_d8[4] = v10;
                sub_1404c9180(&local_b8, &local_d0);
                v15 = (struct s_1407b7430_33 *)local_c8;
                if (v15 != NULL) {
                    v15->f0x0_64 = *(uint64_u *)local_d8;
                    v15->f0x8_32 = 0xffffffff;
                }
                v16 = v15->f0x0_16;
                if ((uint32_t)sub_1407b7fb0(&local_b8, *(uint32_u *)local_b0 - *(uint32_u *)&local_88[4], 0) == 0) {
                    v17 = (local_70 - 1) & v16;
                    v15->f0xc_32 = v17;
                    v18 = local_78;
                    v15->f0x8_32 = *(uint32_u *)(((v18 != 0 ? 0 : (uint64_t)local_80) | v18) + ((((int64_t)(int32_t)local_70 - 1) & (uint64_t)v17) << 2));
                    v19 = local_78;
                    *(uint32_u *)(((v19 != 0 ? 0 : (uint64_t)local_80) | v19) + ((((int64_t)(int32_t)local_70 - 1) & (uint64_t)v17) << 2)) = local_d0;
                }
            continue_b18:
                v20 = v2 + 1;
                v2 = v20;
            } while (v2 < (int32_t)(v1->f0x8_32 - v1->f0x34_32));
        }
        sub_1407ebb90(a4, a1);
    }
    v21 = (struct s_1407b7430_34 *)sub_1407c52f0(a4, a2);
    if (v21 != NULL) {
        if ((int32_t)(v21->f0x8_32 - v21->f0x34_32) >= 1) {
            v22 = 0;
            do {
                v23 = *(uint16_u *)(v21->f0x50_64 + ((int64_t)v22 << 1));
                v24 = local_70;
                if (v24 != 0) {
                    v25 = local_78;
                    v26 = *(uint32_u *)(((v25 != 0 ? 0 : (uint64_t)local_80) | v25) + ((((int64_t)v24 - 1) & (uint64_t)v23) << 2));
                    v27 = v26;
                    while (v27 != -1) {
                        v28 = local_b8 + ((int64_t)v27 << 4);
                        if (*(uint16_u *)v28 == v23) {
                            if ((v28 == 0 ? 0 : v28 + 4) != 0) goto continue_b38;
                            break;
                        }
                        v29 = *(uint32_u *)(v28 + 8);
                        v27 = v29;
                    }
                }
                v30 = *(uint32_u *)local_60;
                v31 = v30 + 1;
                *(uint32_u *)local_60 = v31;
                v32 = *(uint32_u *)&local_60[4];
                if (v31 > v32) {
                    v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
                    *(uint32_u *)&local_60[4] = v33;
                    v34 = local_68;
                    if (v34 != 0 || (int32_t)v33 >= 1) {
                        local_68 = sub_140324c10(v34, (uint32_t)(v33 << 1), 8) /* likely */;
                    }
                }
                *(uint16_u *)(local_68 + ((int64_t)v30 << 1)) = v23;
                *(uint16_u *)local_d8 = v23;
                *(uint32_u *)&local_d8[4] = v30;
                sub_1404c9180(&local_b8, &local_d0);
                v35 = (struct s_1407b7430_35 *)local_c8;
                if (v35 != NULL) {
                    v35->f0x0_64 = *(uint64_u *)local_d8;
                    v35->f0x8_32 = 0xffffffff;
                }
                v36 = v35->f0x0_16;
                if ((uint32_t)sub_1407b7fb0(&local_b8, *(uint32_u *)local_b0 - *(uint32_u *)&local_88[4], 0) == 0) {
                    v37 = (local_70 - 1) & v36;
                    v35->f0xc_32 = v37;
                    v38 = local_78;
                    v35->f0x8_32 = *(uint32_u *)(((v38 != 0 ? 0 : (uint64_t)local_80) | v38) + ((((int64_t)(int32_t)local_70 - 1) & (uint64_t)v37) << 2));
                    v39 = local_78;
                    *(uint32_u *)(((v39 != 0 ? 0 : (uint64_t)local_80) | v39) + ((((int64_t)(int32_t)local_70 - 1) & (uint64_t)v37) << 2)) = local_d0;
                }
            continue_b38:
                v40 = v22 + 1;
                v22 = v40;
            } while (v22 < (int32_t)(v21->f0x8_32 - v21->f0x34_32));
        }
        sub_1407ebb90(a4, a2);
    }
    sub_1407ee6a0(a4, &local_c0, &local_b8);
    *(uint64_u *)local_60 = 0;
    v41 = local_68;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
        local_68 = 0;
    }
    local_70 = 0;
    v42 = local_78;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
        local_78 = 0;
    }
    sub_1402d3ad0(&local_b8);
    return;
}
