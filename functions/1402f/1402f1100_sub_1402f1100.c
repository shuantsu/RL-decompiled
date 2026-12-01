/* sub_1402f1100 @ 0x1402f1100
 * 1274 bytes, 65 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f1148 (indirect)
 *   0x1402f118a sub_140324c10
 *   0x1402f11ab memcpy (import)
 *   0x1402f11b9 sub_1403ab3f0
 *   0x1402f11dd sub_1403963c0
 *   0x1402f11f0 sub_140324820
 *   0x1402f121c sub_140324c10
 *   0x1402f126a (indirect)
 *   0x1402f128a (indirect)
 *   0x1402f129f (indirect)
 *   0x1402f12ac (indirect)
 *   0x1402f12c2 (indirect)
 *   0x1402f1343 (indirect)
 *   0x1402f1361 (indirect)
 *   0x1402f1377 (indirect)
 *   0x1402f138f (indirect)
 *   0x1402f13c5 sub_1402d7bd0
 *   0x1402f13e7 sub_140324c10
 *   0x1402f1415 sub_1402d7bd0
 *   0x1402f1437 sub_140324c10
 *   0x1402f147f (indirect)
 *   0x1402f14b7 sub_1402d7bd0
 *   0x1402f14d9 sub_140324c10
 *   0x1402f150b sub_1402d7bd0
 *   0x1402f152d sub_140324c10
 *   0x1402f1558 sub_1402d7bd0
 *   0x1402f157a sub_140324c10
 * structure: 34 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a7fa30 u"Somehow Distribution %s wasn't dirty, but its FRawDistributi..."
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1402f1100(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402edaa0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402f1100_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1402f1100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f1100_0) == 40, "");

struct s_1402f1100_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1402f1100_32 * */
            uint8_t _pad_0x48[40];
            uint64_t f0x70_64; /* pointer */
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f1100_32) == 124, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f1100 sub_1402f1100 (1274 bytes)
// likely: that there is no result (heuristic)
void sub_1402f1100(struct s_1402f1100_0 *a1)
{
    struct s_1402f1100_32 *v1, *v2, *v8, *v9, *v10, *v21, *v23, *v25, *v27, *v41;
    uint32_t v3, v15, v17, v19, v20, v40, v42, v59, v60;
    uint64_t v4, v6, v7, v24, v26, v28, v33, v34, v38, v39, v46, v47, v48, v52, v53, v57, v58;
    int32_t v5, v18, v30, v31, v32, v35, v36, v37, v43, v44, v45, v49, v50, v51, v54, v55, v56;
    void *v11, *v12, *v13, *v14;
    float v16;
    uint8_t v22, v29;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1402f1100_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x78_8 & 2) == 0) {
        if (a1->f0x10_32 != 0) {
            return;
        }
        if ((uint32_t)VCALL(v1, 85)(v1) /* likely */ == 0) {
            return;
        }
    }
    v2 = (struct s_1402f1100_32 *)a1->f0x20_64;
    if ((v2->f0x78_8 & 2) == 0) {
        if (v2 != NULL) {
            sub_1403ab3f0(v2, &local_88, 0);
            v3 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v4 = sub_140324c10(v2, 10, 8) /* likely */;
            local_88 = v4;
            v5 = *(uint32_u *)local_80;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_80;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Somehow Distribution %s wasn't dirty, but its FRawDistribution wasn't ever initialized!", v3 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_80 = 0;
        v6 = local_88;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != 0) {
        a1->f0x14_32 = 0;
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            a1->f0x8_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = (struct s_1402f1100_32 *)a1->f0x20_64;
    if (!((v8->f0x10_32 >> 25) & 1)) {
        if (v8 == NULL) {
            v8->f0x78_32 = v8->f0x78_32 & 0xfffffffd;
        } else {
            while (((uint64_t)v8->f0x10_32 & 0x600) == 0) {
                v8 = (struct s_1402f1100_32 *)v8->f0x40_64;
                if (v8 == NULL) {
                    v9 = (struct s_1402f1100_32 *)a1->f0x20_64;
                    v9->f0x78_32 = v9->f0x78_32 & 0xfffffffd;
                    break;
                }
            }
        }
    }
    v10 = (struct s_1402f1100_32 *)a1->f0x20_64;
    if ((uint32_t)VCALL(v10, 85)(v10) /* likely */ == 0) {
        return;
    }
    v11 = (void *)(a1->f0x20_64 + 112);
    VCALL(v11, 11)(v11, &shadow_0, &shadow_1) /* likely */;
    v12 = (void *)(a1->f0x20_64 + 112);
    VCALL(v12, 12)(v12, &shadow_2, &shadow_3) /* likely */;
    v13 = (void *)(a1->f0x20_64 + 112);
    if ((uint32_t)VCALL(v13, 0)(v13) /* likely */ == 2) {
        v14 = (void *)(a1->f0x20_64 + 112);
        if ((uint8_t)VCALL(v14, 7)(v14, 0) /* likely */ == 0) {
            v15 = 2;
            v16 = as_f32(shadow_1) - as_f32(shadow_0);
            goto L_b33;
        }
    }
    v16 = as_f32(shadow_1) - as_f32(shadow_0);
    if (!(0.05f > v16)) {
        v17 = f32_to_i64_trunc(v16 * 20.0f);
        v18 = 99 - v17;
        v19 = (v18 & (v18 >> 31)) + v17;
        v20 = v19 + 1;
        if (v20 < 2) {
            v15 = v20;
            v16 = 0.0f;
        } else {
            v15 = v20;
            v16 = v16 / (float)(int64_t)(uint64_t)v19;
        }
    } else {
        v15 = 2;
    }
L_b33:
    v21 = (struct s_1402f1100_32 *)a1->f0x20_64;
    v22 = (uint8_t)VCALL(v21, 79)(v21) /* likely */;
    a1->f0x1_8 = v22;
    a1->f0x2_8 = (v22 != 1) + 1;
    a1->f0x0_8 = 0;
    v23 = (struct s_1402f1100_32 *)a1->f0x20_64;
    v24 = VCALL(v23, 80)(v23, 0) /* likely */;
    a1->f0x0_8 = a1->f0x0_8 | (uint8_t)((uint32_t)v24 & 7);
    v25 = (struct s_1402f1100_32 *)a1->f0x20_64;
    v26 = VCALL(v25, 80)(v25, 1) /* likely */;
    a1->f0x0_8 = a1->f0x0_8 | (uint8_t)(((uint32_t)v26 & 7) << 3);
    v27 = (struct s_1402f1100_32 *)a1->f0x20_64;
    v28 = VCALL(v27, 81)(v27) /* likely */;
    v29 = a1->f0x0_8;
    a1->f0x0_8 = (uint32_t)v28 == 0 ? (uint32_t)(v29 & 0x7f) : (uint32_t)(v29 | 0x80);
    v30 = a1->f0x10_32;
    v31 = v30 + 1;
    a1->f0x10_32 = v31;
    v32 = a1->f0x14_32;
    if (v31 > v32) {
        v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 4);
        a1->f0x14_32 = v33;
        v34 = a1->f0x8_64;
        if (v34 != 0 || (int32_t)v33 >= 1) {
            a1->f0x8_64 = sub_140324c10(v34, (uint32_t)(v33 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x8_64 + ((int64_t)v30 << 2)) = shadow_2;
    v35 = a1->f0x10_32;
    v36 = v35 + 1;
    a1->f0x10_32 = v36;
    v37 = a1->f0x14_32;
    if (v36 > v37) {
        v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 4);
        a1->f0x14_32 = v38;
        v39 = a1->f0x8_64;
        if (v39 != 0 || (int32_t)v38 >= 1) {
            a1->f0x8_64 = sub_140324c10(v39, (uint32_t)(v38 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x8_64 + ((int64_t)v35 << 2)) = shadow_3;
    if (v15 != 0) {
        v40 = 0;
        do {
            v41 = (struct s_1402f1100_32 *)a1->f0x20_64;
            VCALL(v41, 82)(v41, (float)(int64_t)(uint64_t)v40 * v16 + as_f32(shadow_0), &local_88) /* likely */;
            if (a1->f0x2_8 == 0) goto continue_b58;
            v42 = 0;
            do {
                v43 = a1->f0x10_32;
                v44 = v43 + 1;
                a1->f0x10_32 = v44;
                v45 = a1->f0x14_32;
                if (v44 > v45) {
                    v46 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 4);
                    a1->f0x14_32 = v46;
                    v47 = a1->f0x8_64;
                    if (v47 != 0 || (int32_t)v46 >= 1) {
                        a1->f0x8_64 = sub_140324c10(v47, (uint32_t)(v46 << 2), 8) /* likely */;
                    }
                }
                v48 = (uint64_t)local_40 + (uint64_t)v42 * 12;
                *(uint32_u *)(a1->f0x8_64 + ((int64_t)v43 << 2)) = *(uint32_u *)(v48 - 72);
                v49 = a1->f0x10_32;
                v50 = v49 + 1;
                a1->f0x10_32 = v50;
                v51 = a1->f0x14_32;
                if (v50 > v51) {
                    v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 4);
                    a1->f0x14_32 = v52;
                    v53 = a1->f0x8_64;
                    if (v53 != 0 || (int32_t)v52 >= 1) {
                        a1->f0x8_64 = sub_140324c10(v53, (uint32_t)(v52 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(a1->f0x8_64 + ((int64_t)v49 << 2)) = *(uint32_u *)(v48 - 68);
                v54 = a1->f0x10_32;
                v55 = v54 + 1;
                a1->f0x10_32 = v55;
                v56 = a1->f0x14_32;
                if (v55 <= v56) goto continue_b57;
                v57 = sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 4);
                a1->f0x14_32 = v57;
                v58 = a1->f0x8_64;
                if (v58 != 0 || (int32_t)v57 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v58, (uint32_t)(v57 << 2), 8) /* likely */;
                }
            continue_b57:
                *(uint32_u *)(a1->f0x8_64 + ((int64_t)v54 << 2)) = *(uint32_u *)(v48 - 64);
                v59 = v42 + 1;
                v42 = v59;
            } while (v42 < a1->f0x2_8);
        continue_b58:
            v60 = v40 + 1;
            v40 = v60;
        } while (v40 < v15);
    }
    a1->f0x3_8 = a1->f0x2_8 * 3;
    a1->f0x18_f32 = v16;
    if (f32_unordered(v16, 0.0f) || f32_lessgreater(v16, 0.0f)) {
        a1->f0x18_f32 = 1.0f / v16;
    }
    a1->f0x1c_32 = shadow_0;
    return;
}
