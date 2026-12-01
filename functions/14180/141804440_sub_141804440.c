/* sub_141804440 @ 0x141804440
 * 1162 bytes, 48 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804453 __chkstk
 *   0x14180451d sub_141809550
 *   0x14180457b sub_1418741a0
 *   0x14180458a (indirect)
 *   0x141804597 sub_1418737a0
 *   0x1418046be (indirect)
 *   0x1418046d2 (indirect)
 *   0x14180470a (indirect)
 *   0x141804748 sub_1418737a0
 *   0x14180475c sub_1418737a0
 *   0x141804776 sub_1418737a0
 *   0x14180477f sub_1418c7310
 *   0x1418047ee sub_141809550
 *   0x141804840 (indirect)
 *   0x1418048a2 (indirect)
 *   0x1418048b8 __security_check_cookie
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x142093f78 g_142093f78 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_141804440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141804440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141804440_32 * */
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_0) == 120, "");

struct s_141804440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[1280];
    uint64_t f0x5d0_64; /* struct s_141804440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_32) == 1496, "");

struct s_141804440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[136];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_33) == 208, "");

struct s_141804440_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* struct s_141804440_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_34) == 96, "");

struct s_141804440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141804440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_35) == 40, "");

struct s_141804440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_36) == 64, "");

struct s_141804440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_37) == 24, "");

struct s_141804440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_38) == 24, "");

struct s_141804440_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141804440_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_39) == 40, "");

struct s_141804440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804440_40) == 84, "");

// 0x141804440 sub_141804440 (1162 bytes)
// likely: the result (heuristic)
uint64_t sub_141804440(struct s_141804440_0 *a1, void *a2)
{
    struct s_141804440_33 *v1;
    void *v2, *v4, *v5, *v11, *v18, *v21, *v23, *v24, *v31, *v34;
    uint64_t v3, v7, v8, v14, v22, v25, v30, v35, v36, v37, v39;
    struct s_141804440_34 *v6;
    uint32_t v9, v12, v15, v16, v17, v19, v27, v29, v32, v33;
    struct s_141804440_35 *v10;
    struct s_141804440_37 *v13;
    int32_t v20;
    struct s_141804440_39 *v26;
    struct s_141804440_40 *v28;
    int64_t v38;
    uint32_t local_1d18;
    uint32_t local_1d14;
    uint64_t local_1d10;
    uint32_t local_1d08;
    uint8_t local_1d00[16];
    uint64_t local_1cf0;
    uint8_t local_1ce8[16];
    uint64_t local_1cd8;
    uint64_t local_1cd0;
    uint64_t local_1cc8;
    uint64_t local_1cc0;
    uint64_t local_1cb8;
    uint16_t local_1c90;
    uint32_t local_1c70;
    uint8_t local_1c48[16];
    uint8_t local_1c38[7152];

    __chkstk();
    v1 = *(ptr_u *)(a1->f0x10_64 + 1488);
    local_1d10 = (uint64_t)v1;
    local_1d08 = 0;
    local_1cc0 = (uint64_t)a1;
    v2 = (void *)v1->f0x20_64;
    v3 = v1->f0xc8_32;
    *(ptr_u *)local_1d00 = v2;
    local_1cf0 = (uint64_t)v2;
    v4 = v2 + (v3 << 3);
    *(ptr_u *)&local_1d00[8] = v4;
    if (v2 != v4) {
        v5 = *(ptr_u *)v2;
        local_1cf0 = (uint64_t)v2 + 8;
        if (v5 == NULL) goto L_b44;
        v6 = v5 - 16;
    } else {
        local_1d08 = 1;
        v7 = v1->f0x38_64;
        v8 = v1->f0xcc_32;
        *(uint64_u *)local_1ce8 = v7;
        local_1cd8 = v7;
        local_1cf0 = local_1cd8;
        *(uint64_u *)&local_1ce8[8] = v7 + (v8 << 3);
        *(uint128_u *)local_1d00 = *(uint128_u *)local_1ce8;
        v6 = (struct s_141804440_34 *)sub_141809550(&local_1d10);
    }
    if (v6 != NULL) {
        v9 = 0;
        do {
            v10 = (struct s_141804440_35 *)v6->f0x58_64;
            local_1cb8 = (uint64_t)v10;
            if ((uint8_t)sub_1418741a0(v6) != 0) {
                VCALL(v6, 3)(v6) /* likely */;
            }
            if (v10->f0x20_64 == 0) {
                sub_1418737a0(v10);
            }
            v11 = *(ptr_u *)(v10->f0x20_64 + 56);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = *(uint32_u *)v11;
                v11 = v11 + 4;
            }
            for (;;) {
                local_1d14 = v12 - 1;
                if (v12 == 0) break;
                v13 = (struct s_141804440_37 *)(((uint64_t)*(uint32_u *)(v11 + 4) << 32) | *(uint32_u *)v11);
                v14 = ((uint64_t)*(uint32_u *)(v11 + 12) << 32) | *(uint32_u *)(v11 + 8);
                local_1cd0 = (uint64_t)v13;
                v15 = *(uint32_u *)(v11 + 16);
                local_1cc8 = v14;
                local_1c90 = (uint16_t)(v15 >> 16);
                v16 = (uint16_t)v15;
                v11 = v11 + 20;
                for (;;) {
                    local_1d18 = v16 - 1;
                    if (v16 == 0) break;
                    v17 = *(uint32_u *)(v11 + 12);
                    v18 = v11 + 16;
                    for (;;) {
                        v19 = v17 - 1;
                        if (v17 == 0) break;
                        v20 = *(uint32_u *)(v18 + 12);
                        local_1c70 = (uint32_t)v20 | 0x80000000;
                        if ((int8_t)(uint8_t)(v15 >> 16) > -1) {
                            v21 = v18 + 16;
                        } else {
                            v21 = v18 + 20;
                        }
                        if (((uint8_t)(v15 >> 16) & 4) != 0) {
                            v21 = (void *)(v20 < 0 ? (uint64_t)v21 + 8 : (uint64_t)v21 + 4);
                        }
                        if ((((uint8_t)(v15 >> 16) >> 3) & 1) != 0 || (((uint8_t)(v15 >> 16) >> 4) & 1) != 0) {
                            v17 = v19;
                            v18 = v21;
                            continue;
                        }
                        v22 = (uint64_t)local_1c38 + (uint64_t)v9 * 56;
                        *(uint32_u *)v22 = *(uint32_u *)v18;
                        *(uint32_u *)(v22 + 4) = *(uint32_u *)(v18 + 4);
                        *(uint32_u *)(v22 + 8) = *(uint32_u *)(v18 + 8);
                        *(uint32_u *)(v22 + 12) = *(uint32_u *)v11;
                        *(uint32_u *)(v22 + 16) = *(uint32_u *)(v11 + 4);
                        *(uint32_u *)(v22 + 20) = *(uint32_u *)(v11 + 8);
                        v23 = (void *)v13->f0x10_64;
                        *(uint64_u *)(v22 - 16) = VCALL(v23, 6)(v23, v18, v13) /* likely */;
                        v24 = *(ptr_u *)(local_1cc8 + 16);
                        v25 = VCALL(v24, 6)(v24) /* likely */;
                        v13 = (struct s_141804440_37 *)local_1cd0;
                        *(uint32_u *)(v22 + 24) = local_1c70;
                        *(uint64_u *)(v22 - 8) = v25;
                        if (v9 != 127) {
                            v17 = v19;
                            v18 = v21;
                            v9 = v9 + 1;
                        } else {
                            VCALL(a2, 0)(a2, local_1c48, 128) /* likely */;
                            v17 = v19;
                            v18 = v21;
                            v9 = 0;
                            v13 = (struct s_141804440_37 *)local_1cd0;
                        }
                    }
                    v16 = local_1d18;
                    v11 = v18;
                }
                v12 = local_1d14;
            }
            a1 = (struct s_141804440_0 *)local_1cc0;
            v26 = (struct s_141804440_39 *)local_1cb8;
            v27 = *(uint32_u *)(a1->f0x10_64 + 204);
            if (v26->f0x20_64 == 0) {
                sub_1418737a0(v26);
            }
            v28 = (struct s_141804440_40 *)v26->f0x20_64;
            v29 = v28->f0x50_32;
            if (v28 == NULL) {
                sub_1418737a0(v26);
            }
            *(uint32_u *)(v26->f0x20_64 + 80) = v27;
            if (v27 != v29) {
                if (v26->f0x20_64 == 0) {
                    sub_1418737a0(v26);
                }
                sub_1418c7310(v26->f0x20_64);
            }
            v30 = local_1cf0;
            if (v30 != *(uint64_u *)&local_1d00[8]) {
                v31 = *(ptr_u *)v30;
                local_1cf0 = v30 + 8;
                if (v31 == NULL) break;
                v6 = v31 - 16;
            } else {
                v32 = local_1d08;
                v33 = v32 + 1;
                local_1d08 = v33;
                if (v32 == 2) break;
                v34 = (void *)local_1d10;
                v35 = *(int32_u *)(g_142093f78 + ((uint64_t)v33 << 2));
                v36 = *(uint64_u *)(v34 + v35 * 24 + 32);
                v37 = *(uint32_u *)(v34 + (v35 << 2) + 200);
                *(uint64_u *)local_1ce8 = v36;
                local_1cd8 = v36;
                local_1cf0 = local_1cd8;
                *(uint64_u *)&local_1ce8[8] = v36 + (v37 << 3);
                *(uint128_u *)local_1d00 = *(uint128_u *)local_1ce8;
                v6 = (struct s_141804440_34 *)sub_141809550(&local_1d10);
            }
        } while (v6 != NULL);
        if (v9 != 0) {
            VCALL(a2, 0)(a2, local_1c48, v9) /* likely */;
        }
    }
L_b44:
    v38 = a1->f0x70_64 - a1->f0x68_64;
    if ((uint32_t)(v38 / 24) == 0) {
        v39 = v38 * 3074457345618258603;
    } else {
        VCALL(a2, 1)(a2, a1->f0x68_64, (int64_t)(a1->f0x70_64 - a1->f0x68_64) / 24) /* likely */;
        v39 = a1->f0x68_64;
        a1->f0x70_64 = v39;
    }
    return v39;
}
