/* sub_1408f4070 @ 0x1408f4070
 * 1054 bytes, 65 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f40a7 (indirect)
 *   0x1408f40df (indirect)
 *   0x1408f40fd (indirect)
 *   0x1408f412e sub_140324c10
 *   0x1408f4158 sub_1402d7bd0
 *   0x1408f4178 sub_140324c10
 *   0x1408f4198 (indirect)
 *   0x1408f41c3 (indirect)
 *   0x1408f41df (indirect)
 *   0x1408f41e9 sub_1408f06d0
 *   0x1408f4213 (indirect)
 *   0x1408f4230 (indirect)
 *   0x1408f425f (indirect)
 *   0x1408f4278 (indirect)
 *   0x1408f42ae sub_14046ae00
 *   0x1408f42ef (indirect)
 *   0x1408f430b (indirect)
 *   0x1408f4343 (indirect)
 *   0x1408f4373 (indirect)
 *   0x1408f438f (indirect)
 *   0x1408f4399 sub_1408f06d0
 *   0x1408f43bf (indirect)
 *   0x1408f43dc (indirect)
 *   0x1408f440f (indirect)
 *   0x1408f4428 (indirect)
 *   0x1408f445d sub_14046ae00
 * structure: 27 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f4070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f4070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4070_1) == 16, "");

struct s_1408f4070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4070_0) == 84, "");

struct s_1408f4070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4070_32) == 84, "");

struct s_1408f4070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4070_33) == 84, "");

struct s_1408f4070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4070_34) == 84, "");

struct s_1408f4070_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4070_35) == 84, "");

// 0x1408f4070 sub_1408f4070 (1054 bytes)
// likely: the result (heuristic)
struct s_1408f4070_0 *sub_1408f4070(struct s_1408f4070_0 *a1, struct s_1408f4070_1 *a2)
{
    uint32_t v1;
    void *v2, *v8, *v10, *v14, *v17, *v27, *v34, *v36, *v40, *v43;
    int32_t v3, v4, v7, v11, v12, v15, v16, v18, v19, v20, v22, v23, v24, v25, v28, v29, v30, v31, v37,
        v38, v41, v42, v44, v45, v46;
    struct s_1408f4070_1 *v5;
    uint64_t v6, v21, v26, v32, v33;
    struct s_1408f4070_34 *v9;
    struct s_1408f4070_35 *v13;
    struct s_1408f4070_32 *v35;
    struct s_1408f4070_33 *v39;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 80, (int64_t)(int32_t)a2->f0xc_32 * 80) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = a2;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)(v5->f0x0_64 + v6);
            v9 = (struct s_1408f4070_34 *)VCALL(a1, 8)(a1, v8) /* likely */;
            if (v9->f0x50_32 == 0) {
                VCALL(v9, 1)(v9, v8 + 8, 4) /* likely */;
            } else {
                v10 = v8 + 11;
                v11 = 3;
                do {
                    VCALL(v9, 1)(v9, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            v13 = (struct s_1408f4070_35 *)sub_1408f06d0(v9, v8 + 16) /* likely */;
            if (v13->f0x50_32 == 0) {
                VCALL(v13, 1)(v13, v8 + 68, 4) /* likely */;
            } else {
                v14 = v8 + 71;
                v15 = 3;
                do {
                    VCALL(v13, 1)(v13, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            if (v13->f0x50_32 == 0) {
                VCALL(v13, 1)(v13, v8 + 64, 4) /* likely */;
            } else {
                v17 = v8 + 67;
                v18 = 3;
                do {
                    VCALL(v13, 1)(v13, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
            if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 514) {
                sub_14046ae00(a1, v8 + 76) /* likely */;
            } else {
                *(uint16_u *)&shadow_0[1] = 0xffff;
                *(uint8_t *)shadow_0 = 255;
                *(uint8_t *)&shadow_0[3] = 255;
                *(uint32_u *)(v8 + 76) = *(uint32_u *)shadow_0;
            }
            v20 = v7 + 1;
            v5 = (struct s_1408f4070_1 *)shadow_1;
            v6 = v6 + 80;
            v7 = v20;
        } while (v7 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_2, 4) /* likely */;
        } else {
            v21 = (uint64_t)&shadow_2[3];
            v22 = 3;
            do {
                VCALL(a1, 1)(a1, v21, 1) /* likely */;
                v23 = v22 - 1;
                v21 = v21 - 1;
                v22 = v23;
            } while (v22 > -1);
        }
        v24 = *(uint32_u *)shadow_2;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v24) {
            v25 = v24;
        } else {
            a2->f0xc_32 = v24;
            v26 = a2->f0x0_64;
            if (v26 == 0 && v24 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v26, (uint32_t)(v24 * 80), 8) /* likely */;
            v25 = *(uint32_u *)shadow_2;
        }
        if (v25 < 1) {
            return a1;
        }
        v27 = (void *)a2 + 8;
        v28 = 0;
        do {
            v29 = *(uint32_u *)v27;
            v30 = a2->f0xc_32;
            v31 = v29 + 1;
            *(uint32_u *)v27 = v31;
            if (v31 > v30) {
                v32 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v30, 80);
                a2->f0xc_32 = v32;
                v33 = a2->f0x0_64;
                if (v33 != 0 || (int32_t)v32 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v33, (uint32_t)(v32 * 5) << 4, 8) /* likely */;
                }
            }
            v34 = (void *)((int64_t)v29 * 80 + a2->f0x0_64);
            v35 = (struct s_1408f4070_32 *)VCALL(a1, 8)(a1, v34) /* likely */;
            if (v35->f0x50_32 == 0) {
                VCALL(v35, 1)(v35, v34 + 8, 4) /* likely */;
            } else {
                v36 = v34 + 11;
                v37 = 3;
                do {
                    VCALL(v35, 1)(v35, v36, 1) /* likely */;
                    v38 = v37 - 1;
                    v36 = v36 - 1;
                    v37 = v38;
                } while (v37 > -1);
            }
            v39 = (struct s_1408f4070_33 *)sub_1408f06d0(v35, v34 + 16) /* likely */;
            if (v39->f0x50_32 == 0) {
                VCALL(v39, 1)(v39, v34 + 68, 4) /* likely */;
            } else {
                v40 = v34 + 71;
                v41 = 3;
                do {
                    VCALL(v39, 1)(v39, v40, 1) /* likely */;
                    v42 = v41 - 1;
                    v40 = v40 - 1;
                    v41 = v42;
                } while (v41 > -1);
            }
            if (v39->f0x50_32 == 0) {
                VCALL(v39, 1)(v39, v34 + 64, 4) /* likely */;
            } else {
                v43 = v34 + 67;
                v44 = 3;
                do {
                    VCALL(v39, 1)(v39, v43, 1) /* likely */;
                    v45 = v44 - 1;
                    v43 = v43 - 1;
                    v44 = v45;
                } while (v44 > -1);
            }
            if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 514) {
                sub_14046ae00(a1, v34 + 76) /* likely */;
            } else {
                *(uint16_u *)&shadow_0[1] = 0xffff;
                *(uint8_t *)shadow_0 = 255;
                *(uint8_t *)&shadow_0[3] = 255;
                *(uint32_u *)(v34 + 76) = *(uint32_u *)shadow_0;
            }
            a2 = (struct s_1408f4070_1 *)shadow_1;
            v46 = v28 + 1;
            v27 = (void *)a2 + 8;
            v28 = v46;
        } while (v28 < *(int32_u *)shadow_2);
    }
    return a1;
}
