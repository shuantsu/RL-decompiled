/* sub_140448380 @ 0x140448380
 * 1405 bytes, 48 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140448412 (indirect)
 *   0x14044841e (indirect)
 *   0x14044842c (indirect)
 *   0x14044843b (indirect)
 *   0x14044847f sub_140448d20
 *   0x1404485ae InitializeCriticalSection (import)
 *   0x1404485c0 SetCriticalSectionSpinCount (import)
 *   0x140448651 (indirect)
 *   0x1404486c9 (indirect)
 *   0x1404486d8 (indirect)
 *   0x1404486dc sub_140506bf0
 *   0x140448700 sub_14044bda0
 *   0x14044877b (indirect)
 *   0x140448803 (indirect)
 *   0x140448812 (indirect)
 *   0x14044882e (indirect)
 *   0x14044883d (indirect)
 *   0x140448841 sub_140506bf0
 *   0x14044886b sub_14044bda0
 *   0x1404488cb class_141b94248::~class_141b94248
 *   0x1404488dd __security_check_cookie
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141b94248 g_141b94248 stored
 *   0x1422c20a8 g_1422c20a8 read 4
 *   0x1422c20ac g_1422c20ac read 4
 * interface:
 *   signature: i32@rax sub_140448380(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140448380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[24];
    uint64_t f0x620_64;
    uint8_t _pad_0x628[152];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448380_1) == 1736, "");

struct s_140448380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448380_0) == 12, "");

struct s_140448380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[24];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448380_32) == 324, "");

struct s_140448380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140448380_34 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448380_33) == 164, "");

struct s_140448380_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448380_34) == 116, "");

struct s_140448380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448380_35) == 344, "");

struct s_140448380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140448380_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448380_36) == 472, "");

struct s_140448380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448380_37) == 344, "");

// 0x140448380 sub_140448380 (1405 bytes)
// likely: the result (heuristic)
int32_t sub_140448380(struct s_140448380_0 *a1, struct s_140448380_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v10, v13, v15, v23, v25, v29, v30, v34, v39, v44, v49, v57;
    int32_t v3, v6, v16, v17, v18, v20, v31, v33, v36, v40, v45, v48, v51, v59, v60;
    uint32_t v4, v14, v19, v21, v22, v52;
    struct s_140448380_32 *v7;
    void *v8, *v9, *v11, *v12, *v28, *v35, *v37, *v38, *v50, *v53, *v54, *v55, *v56;
    struct s_140448380_33 *v24;
    uint16_t v26;
    struct s_140448380_34 *v27, *v42, *v43;
    struct s_140448380_35 *v32;
    uint8_t v41;
    struct s_140448380_36 *v46;
    struct s_140448380_37 *v47, *v58;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint32_t local_26c;
    uint64_t local_268;
    uint32_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    local_2b8 = a4;
    v1 = a3;
    local_2b4 = a3;
    local_2a0 = (uint64_t)a1;
    v2 = (uint64_t)a2 + 4536 + (v1 << 4);
    local_2a8 = v2;
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        v4 = v3;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + *(uint64_u *)((void *)a2 + ((v1 + 283) << 4)));
            v8 = (void *)v7->f0x120_64;
            v9 = (void *)VCALL(v8, 0)(v8) /* likely */;
            v10 = VCALL(v9, 7)(v9) /* likely */;
            v11 = (void *)v7->f0x120_64;
            v12 = (void *)VCALL(v11, 0)(v11) /* likely */;
            v13 = VCALL(v12, 61)(v12) /* likely */;
            if ((uint32_t)v10 == 0 || (uint32_t)v13 == 1) {
                v14 = 0;
            } else {
                v14 = 1;
            }
            v15 = local_2b8;
            do {
                sub_140448d20(a2, v15, v7, v14, 0, 0, v7->f0x140_32) /* likely */;
                v16 = v14 - 1;
                v14 = v16;
            } while ((int32_t)v14 > -1);
            v17 = v6 + 1;
            v18 = *(uint32_u *)local_2a8;
            v5 = v5 + 8;
            v6 = v17;
        } while (v6 < v18);
        v4 = v18;
        a1 = (struct s_140448380_0 *)local_2a0;
        v1 = local_2b4;
        a4 = local_2b8;
    }
    v19 = v4 != 0;
    if (a1->f0x8_32 == 0) {
        return v19;
    }
    local_280 = (uint64_t)a2;
    local_288 = (uint64_t)&g_141b94248;
    local_278 = (uint64_t)a2;
    local_270 = v1;
    local_26c = a4;
    local_260 = 0xffffffff;
    local_258 = 0;
    local_250 = 0;
    local_248 = 0;
    local_240 = 0;
    local_238 = 0;
    local_230 = 0;
    local_228 = 0;
    local_220 = 0;
    local_218 = 0;
    local_210 = 0;
    local_208 = 0;
    local_200 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20ac >> 2);
    v20 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20a8 / 48) - 0xffff;
    local_1fc = ((v20 >> 31) & v20) + 65535;
    local_198 = 0;
    local_190 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = (uint64_t)&g_141a68380;
    InitializeCriticalSection(local_90, (uint32_t)v20) /* likely */;
    SetCriticalSectionSpinCount(local_90, 4000) /* likely */;
    local_68 = 0;
    local_60 = 0;
    v21 = local_58 & 0xffffffe0;
    local_58 = v21;
    local_2b0 = 0;
    if ((int32_t)a1->f0x8_32 < 1) {
        v22 = v21;
        class_141b94248__dtor((struct class_141b94248 *)&local_288);
        return v19 | ((v22 >> 1) & 1);
    }
    local_2a8 = 0;
    v23 = 0;
    do {
        v24 = *(ptr_u *)(v23 + a1->f0x0_64);
        v25 = a2->f0x600_64 + ((int64_t)(int32_t)v24->f0x30_32 << 2);
        local_298 = v25;
        v26 = *(uint32_u *)v25;
        if ((v26 >> 15) & 1) {
            if (((uint8_t)v26 & 2) != 0) {
                local_268 = (uint64_t)v24;
                local_260 = v24->f0xa0_32;
                v27 = (struct s_140448380_34 *)v24->f0x8_64;
                VCALL(v27, 4)(v27, &local_288, a2, (uint32_t)v1, 0) /* likely */;
            }
            if ((*(uint8_t *)v25 & 1) != 0) {
                if ((int32_t)v24->f0x28_32 >= 1) {
                    v28 = (void *)a2 + 1552;
                    v29 = local_2b8;
                    v30 = 0;
                    v31 = 0;
                    do {
                        v32 = *(ptr_u *)(v30 + v24->f0x20_64);
                        v33 = v32->f0x154_32;
                        v34 = a2->f0x620_64;
                        v35 = (void *)((v34 == 0 ? (uint64_t)v28 : 0) | v34);
                        if (v33 > -1) {
                            v36 = v33;
                        } else {
                            v36 = v33 + 31;
                        }
                        if (!((*(uint32_u *)(v35 + ((int64_t)(v36 >> 5) << 2)) >> ((uint32_t)v33 & 0x1f)) & 1)) goto continue_b26;
                        v37 = (void *)v32->f0x120_64;
                        if (v37 == NULL) goto continue_b26;
                        v38 = (void *)VCALL(v37, 0)(v37, v35, v28) /* likely */;
                        v39 = VCALL(v38, 60)(v38) /* likely */;
                        if ((uint32_t)sub_140506bf0((uint32_t)v39) != 0) {
                            v19 = v19 | (uint32_t)sub_14044bda0(a2, v29, v32, 0, v24, v32->f0x150_32) /* likely */;
                        }
                    continue_b26:
                        v40 = v31 + 1;
                        v30 = v30 + 8;
                        v31 = v40;
                    } while (v31 < (int32_t)v24->f0x28_32);
                    v25 = local_298;
                    v1 = local_2b4;
                }
            }
        }
        v41 = *(uint32_u *)v25;
        if ((v41 & 0x30) == 0) goto continue_b44;
        if ((v41 & 0x20) != 0) {
            local_268 = (uint64_t)v24;
            local_260 = v24->f0xa0_32;
            v42 = (struct s_140448380_34 *)v24->f0x8_64;
            VCALL(v42, 9)(v42, &local_288, a2, (uint32_t)v1, 0, 0, 1, (*(uint32_u *)v25 >> 12) & 1) /* likely */;
        }
        if ((*(uint8_t *)v25 & 0x10) == 0) goto continue_b44;
        v43 = (struct s_140448380_34 *)v24->f0x8_64;
        if ((int32_t)v43->f0x70_32 < 1) goto continue_b44;
        v44 = 0;
        v45 = 0;
        do {
            v46 = *(ptr_u *)(v44 + v43->f0x68_64);
            if (v46 == NULL) goto continue_b43;
            v47 = (struct s_140448380_37 *)v46->f0x1d0_64;
            v48 = v47->f0x154_32;
            v49 = a2->f0x6c0_64;
            v50 = (void *)((v49 == 0 ? (uint64_t)a2 + 1712 : 0) | v49);
            if (v48 > -1) {
                v51 = v48;
            } else {
                v51 = v48 + 31;
            }
            v52 = (uint32_t)v48 & 0x1f;
            if (!(lshr32(*(uint32_u *)(v50 + ((int64_t)(v51 >> 5) << 2)), v52) & 1)) goto continue_b43;
            v53 = (void *)v47->f0x120_64;
            if (v53 == NULL) goto continue_b43;
            v54 = (void *)VCALL(v53, 0)(v53, v52, v50, v47) /* likely */;
            if ((uint32_t)VCALL(v54, 18)(v54) /* likely */ == 0) goto continue_b43;
            v55 = *(ptr_u *)(v46->f0x1d0_64 + 288);
            if (v55 == NULL) goto continue_b43;
            v56 = (void *)VCALL(v55, 0)(v55) /* likely */;
            v57 = VCALL(v56, 60)(v56) /* likely */;
            if ((uint32_t)sub_140506bf0((uint32_t)v57) != 0) {
                v58 = (struct s_140448380_37 *)v46->f0x1d0_64;
                v19 = v19 | (uint32_t)sub_14044bda0(a2, local_2b8, v58, 0, v24, v58->f0x150_32) /* likely */;
            }
        continue_b43:
            v59 = v45 + 1;
            v43 = (struct s_140448380_34 *)v24->f0x8_64;
            v44 = v44 + 8;
            v45 = v59;
        } while (v45 < (int32_t)v43->f0x70_32);
    continue_b44:
        v60 = local_2b0 + 1;
        local_2b0 = v60;
        v23 = local_2a8 + 8;
        local_2a8 = v23;
        a1 = (struct s_140448380_0 *)local_2a0;
        v1 = local_2b4;
    } while (v60 < (int32_t)a1->f0x8_32);
    v22 = local_58;
    class_141b94248__dtor((struct class_141b94248 *)&local_288);
    return v19 | ((v22 >> 1) & 1);
}
