/* sub_140ebc980 @ 0x140ebc980
 * 1113 bytes, 58 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7f70, unwind sub_1419f7fa0, unwind sub_1419f7fd0
 * calls:
 *   0x140ebc9e3 sub_140324c10
 *   0x140ebca04 memcpy (import)
 *   0x140ebca38 sub_140324c10
 *   0x140ebca59 memcpy (import)
 *   0x140ebca68 sub_1403c4d50
 *   0x140ebca9c (indirect)
 *   0x140ebcad8 sub_140324c10
 *   0x140ebcaf9 memcpy (import)
 *   0x140ebcb25 sub_140324c10
 *   0x140ebcb46 memcpy (import)
 *   0x140ebcb5b sub_1403c4d50
 *   0x140ebcb8b sub_1402d2f70
 *   0x140ebcba6 sub_1402d7bd0
 *   0x140ebcbc4 sub_140324c10
 *   0x140ebcc25 (indirect)
 *   0x140ebcc4c sub_140324820
 *   0x140ebcc6b sub_140324820
 *   0x140ebcc87 sub_140324820
 *   0x140ebcc9d sub_140f43bd0
 *   0x140ebcceb _wcsicmp (import)
 *   0x140ebcd25 sub_1402d7bd0
 *   0x140ebcd4c sub_140324c10
 *   0x140ebcd87 sub_140324c10
 *   0x140ebcda4 memcpy (import)
 *   0x140ebcdb7 sub_140324820
 * structure: 29 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_140ebc980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebc980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc980_1) == 60, "");

struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x13c_32 */

struct s_140ebc980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc980_32) == 24, "");

struct s_140ebc980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc980_33) == 24, "");

// 0x140ebc980 sub_140ebc980 (1113 bytes)
// likely: that there is no result (heuristic)
void sub_140ebc980(struct class_141eefd30 *a1, struct s_140ebc980_1 *a2)
{
    uint64_t v1, v5, v7, v11, v13, v15, v16, v18, v25, v30, v31, v33, v34, v36, v37, v38, v44, v45, v48,
        v50;
    bool v2;
    uint32_t v3, v4, v9, v10, v14, v20, v26, v27, v28, v29, v41;
    int32_t v6, v8, v17, v19, v21, v22, v23, v32, v35, v39, v40, v42, v43, v46, v49;
    uint8_t v12;
    void *v24, *v47;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
    v2 = a2 != NULL;
    if (v2) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_68);
            v3 = *(uint32_u *)local_60;
            v4 = 24;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v5;
            v6 = *(uint32_u *)local_60;
            if (v6 == 0) {
                v3 = v6;
                v4 = 24;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v3 = *(uint32_u *)local_60;
                v4 = 24;
            }
        }
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v7 = sub_140324c10(0, 10, 8) /* likely */;
        local_68 = v7;
        v8 = *(uint32_u *)local_60;
        if (v8 == 0) {
            v3 = v8;
            v4 = 8;
        } else {
            memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            v3 = *(uint32_u *)local_60;
            v4 = 8;
        }
    }
    v9 = v4 | 1;
    *(uint32_u *)shadow_1 = v9;
    if ((uint32_t)((fn_t)v1)(*(uint64_u *)&g_1423e7a08, v3 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0, &local_58, 0) /* likely */ != 0) {
        v10 = v9;
        v11 = local_38;
        v12 = 1;
    } else {
        v13 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
        if (v2) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_78);
                v14 = v4 | 0x41;
                v15 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v16 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v16;
                v17 = *(uint32_u *)local_70;
                if (v17 == 0) {
                    v15 = v17;
                } else {
                    memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                    v15 = *(uint32_u *)local_70;
                }
                v14 = v4 | 0x41;
            }
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v18 = sub_140324c10(0, 10, 8) /* likely */;
            local_78 = v18;
            v19 = *(uint32_u *)local_70;
            if (v19 == 0) {
                v14 = v9;
                v15 = v19;
            } else {
                memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                v14 = v9;
                v15 = *(uint32_u *)local_70;
            }
        }
        *(uint32_u *)shadow_1 = v14 | 0x22;
        v20 = (int32_t)-(int32_t)((uint32_t)v15 != 0) + 4;
        v21 = (uint32_t)v15 == 0 ? (uint32_t)v15 : (uint32_t)(v15 - 1);
        sub_1402d2f70(&local_48, &local_78, v20);
        v22 = local_40 + v20;
        local_40 = v22;
        v23 = local_3c;
        if (v22 <= v23) {
            v24 = (void *)local_48;
        } else {
            v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
            local_3c = v25;
            v24 = (void *)local_48;
            if (v24 != NULL || (int32_t)v25 >= 1) {
                v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 1), 8) /* likely */;
                local_48 = (uint64_t)v24;
            }
        }
        *(uint64_u *)(v24 + ((int64_t)v21 << 1)) = 0x460053005f;
        v11 = local_48;
        local_38 = v11;
        v26 = local_40;
        local_30 = v26;
        local_2c = local_3c;
        v27 = v14 | 0xa6;
        *(uint32_u *)shadow_1 = v27;
        if ((uint32_t)((fn_t)v13)(*(uint64_u *)&g_1423e7a08, v26 != 0 ? v11 : (uint64_t)&g_141a682c0, 0, &local_58, 0) /* likely */ != 0) {
            v10 = v27;
            v12 = 1;
        } else {
            v10 = v27;
            v12 = 0;
        }
    }
    if (((uint8_t)v10 & 4) != 0) {
        v28 = v10 & 0xfffffffb;
        *(uint32_u *)shadow_1 = v28;
        if (v11 == 0) {
            v10 = v28;
        } else {
            sub_140324820(v11) /* likely */;
            v10 = v28;
        }
    }
    if (((uint8_t)v10 & 2) != 0) {
        v29 = v10 & 0xfffffffd;
        *(uint32_u *)shadow_1 = v29;
        *(uint64_u *)local_70 = 0;
        v30 = local_78;
        if (v30 == 0) {
            v10 = v29;
        } else {
            sub_140324820(v30) /* likely */;
            local_78 = 0;
            v10 = v29;
        }
    }
    if (((uint8_t)v10 & 1) != 0) {
        *(uint64_u *)local_60 = 0;
        v31 = local_68;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
    }
    if (v12 != 0) {
        if ((uint32_t)sub_140f43bd0(a1, &local_58) != 0) {
            v32 = a1->f0x138_32;
            if (v32 < 1) {
                v33 = (uint32_t)v32;
            } else {
                v34 = 0;
                v35 = 0;
                do {
                    v36 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    v37 = v34 + a1->f0x130_64;
                    if (*(uint32_u *)(v37 + 8) == 0) {
                        v38 = (uint64_t)&g_141a682c0;
                    } else {
                        v38 = *(uint64_u *)v37;
                    }
                    if ((uint32_t)_wcsicmp(v38, v36) /* likely */ == 0) goto L_b55;
                    v39 = v35 + 1;
                    v40 = a1->f0x138_32;
                    v34 = v34 + 16;
                    v35 = v39;
                } while (v35 < v40);
                v33 = (uint32_t)v40;
            }
            v41 = v33 + 1;
            a1->f0x138_32 = v41;
            v42 = a1->f0x13c_32;
            if ((int32_t)v41 > v42) {
                v43 = (uint32_t)sub_1402d7bd0(v41, (uint32_t)v42, 16);
                a1->f0x13c_32 = v43;
                v44 = a1->f0x130_64;
                if (v44 != 0 || v43 >= 1) {
                    a1->f0x130_64 = sub_140324c10(v44, (uint32_t)(v43 << 4), 8) /* likely */;
                }
            }
            v45 = ((int64_t)(int32_t)v33 << 4) + a1->f0x130_64;
            *(uint64_u *)shadow_1 = v45;
            v46 = *(uint32_u *)local_50;
            *(uint64_u *)v45 = 0;
            v47 = (void *)(v45 + 8);
            *(uint32_u *)v47 = v46;
            *(uint32_u *)(v45 + 12) = v46;
            if (v46 < 1) {
                v48 = 0;
            } else {
                v48 = sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
                *(uint64_u *)v45 = v48;
            }
            v49 = *(uint32_u *)v47;
            if (v49 != 0) {
                memcpy(v48, local_58, (int64_t)v49 << 1) /* likely */;
            }
        }
    }
L_b55:
    *(uint64_u *)local_50 = 0;
    v50 = local_58;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
    }
    return;
}
