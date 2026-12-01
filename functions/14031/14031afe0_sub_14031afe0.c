/* sub_14031afe0 @ 0x14031afe0
 * 1129 bytes, 68 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b85a0
 * calls:
 *   0x14031b034 sub_140ddc960
 *   0x14031b051 (indirect)
 *   0x14031b070 memcpy (import)
 *   0x14031b0a3 sub_140ddc960
 *   0x14031b0c0 (indirect)
 *   0x14031b0df memcpy (import)
 *   0x14031b0ee sub_1403c4d50
 *   0x14031b11f wcslen (import)
 *   0x14031b14a sub_140ddc960
 *   0x14031b165 (indirect)
 *   0x14031b17f memcpy (import)
 *   0x14031b1a0 sub_140ddc960
 *   0x14031b1b2 (indirect)
 *   0x14031b1cc wcsstr (import)
 *   0x14031b235 sub_140ddc960
 *   0x14031b250 (indirect)
 *   0x14031b26d wcsncpy_s (import)
 *   0x14031b28a sub_140ddc960
 *   0x14031b29c (indirect)
 *   0x14031b2af GetOutermost
 *   0x14031b2d6 sub_140ddc960
 *   0x14031b2f3 (indirect)
 *   0x14031b315 memcpy (import)
 *   0x14031b341 sub_140ddc960
 *   0x14031b35e (indirect)
 *   0x14031b37c memcpy (import)
 *   0x14031b38a sub_1403c4d50
 *   0x14031b3aa sub_1402d55f0
 *   0x14031b3db sub_1402d55f0
 *   0x14031b3fb memcpy (import)
 *   0x14031b412 sub_140ddc960
 *   0x14031b424 (indirect)
 * structure: 31 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b54040 u"Commandlet"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i64@rax sub_14031afe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_14031afe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14031afe0_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031afe0_0) == 16, "");

struct s_14031afe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031afe0_1) == 60, "");

struct s_14031afe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031afe0_32) == 20, "");

struct s_14031afe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031afe0_33) == 60, "");

// 0x14031afe0 sub_14031afe0 (1129 bytes)
// likely: the result (heuristic)
struct s_14031afe0_0 *sub_14031afe0(struct s_14031afe0_0 *a1, struct s_14031afe0_1 *a2)
{
    void *v1, *v6, *v13, *v16, *v24, *v26, *v28, *v31, *v38;
    uint64_t v2, v7, v10, v11, v12, v15, v17, v18, v21, v22, v29, v32;
    int32_t v3, v8, v19, v20, v23, v30, v33, v34, v35;
    uint32_t v4, v5, v25, v37;
    struct s_14031afe0_32 *v9;
    bool v14, v36;
    struct s_14031afe0_33 *v27;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_68 = 0;
    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_60);
        } else {
            local_60 = 0;
            *(uint32_u *)local_58 = 16;
            *(uint32_u *)&local_58[4] = 16;
            v1 = *(ptr_u *)&g_1423b8e90;
            if (v1 == NULL) {
                sub_140ddc960();
                v1 = *(ptr_u *)&g_1423b8e90;
            }
            v2 = VCALL(v1, 3)(v1, 0, 32, 8) /* likely */;
            local_60 = v2;
            v3 = *(uint32_u *)local_58;
            if (v3 == 0) {
                v4 = v3;
                goto L_b13;
            }
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
        }
        v4 = *(uint32_u *)local_58;
    L_b13:
        v5 = 6;
    } else {
        local_60 = 0;
        *(uint32_u *)local_58 = 5;
        *(uint32_u *)&local_58[4] = 5;
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        v7 = VCALL(v6, 3)(v6, 0, 10, 8) /* likely */;
        local_60 = v7;
        v8 = *(uint32_u *)local_58;
        if (v8 == 0) {
            v4 = v8;
        } else {
            memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            v4 = *(uint32_u *)local_58;
        }
        v5 = 2;
    }
    local_68 = v5;
    v9 = (struct s_14031afe0_32 *)(v4 != 0 ? local_60 : (uint64_t)&g_141a682c0);
    if ((uint64_t)v9 == 0xffffffffffffffee || v9->f0x12_16 == 0) {
        v10 = 0;
    } else {
        v10 = (uint32_t)(wcslen((void *)v9 + 18) /* likely */ + 1);
    }
    local_50 = 0;
    local_48 = v10;
    local_44 = v10;
    if ((int32_t)v10 < 1) {
        v11 = 0;
        v12 = 0;
    } else {
        v13 = *(ptr_u *)&g_1423b8e90;
        if (v13 == NULL) {
            sub_140ddc960();
            v13 = *(ptr_u *)&g_1423b8e90;
        }
        v11 = VCALL(v13, 3)(v13, 0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_50 = v11;
        v12 = v11;
    }
    v14 = (uint32_t)v10 == 0;
    if (!v14) {
        memcpy(v11, (void *)v9 + 18, (int64_t)(int32_t)v10 << 1) /* likely */;
    }
    *(uint64_u *)local_58 = 0;
    v15 = local_60;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1423b8e90;
        if (v16 == NULL) {
            sub_140ddc960();
            v16 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v16, 4)(v16, v15) /* likely */;
        local_60 = 0;
        v15 = 0;
    }
    v17 = (uint32_t)v10 != 0 ? v12 : (uint64_t)&g_141a682c0;
    v18 = wcsstr(v17, u"Commandlet") /* likely */;
    if (v18 != 0) {
        v19 = (uint32_t)((v18 - v17) >> 1);
        if (v19 != -1) {
            if (v14) {
                v20 = v15;
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v20 = v10 - 1;
                v21 = v12;
            }
            if (v19 > -1) {
                v22 = (uint32_t)(v19 < v20 ? v19 : v20);
            } else {
                v22 = (uint32_t)v15;
            }
            v23 = (uint32_t)v22 == 0 ? (uint32_t)v15 : (uint32_t)(v22 + 1);
            local_40 = v15;
            local_38 = v23;
            local_34 = v23;
            if (v23 >= 1) {
                v24 = *(ptr_u *)&g_1423b8e90;
                if (v24 == NULL) {
                    sub_140ddc960();
                    v24 = *(ptr_u *)&g_1423b8e90;
                }
                v15 = VCALL(v24, 3)(v24, 0, (uint32_t)(v23 << 1), 8) /* likely */;
                local_40 = v15;
            }
            if (v23 != 0) {
                wcsncpy_s(v15, (int64_t)v23, v21, (int64_t)(v23 - 1)) /* likely */;
            }
            v25 = v5 | 8;
            local_68 = v25;
            if (v12 != 0) {
                v26 = *(ptr_u *)&g_1423b8e90;
                if (v26 == NULL) {
                    sub_140ddc960();
                    v26 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v26, 4)(v26, v12) /* likely */;
            }
            local_50 = v15;
            local_48 = v23;
            local_44 = v23;
            v5 = v25;
            v10 = (uint32_t)v23;
            v12 = v15;
        }
    }
    v27 = (struct s_14031afe0_33 *)GetOutermost(a2);
    if (v27 != NULL) {
        if (v27->f0x38_32 != -1) {
            sub_1403c4d50((void *)v27 + 72, a1);
        } else {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 16;
            a1->f0xc_32 = 16;
            v28 = *(ptr_u *)&g_1423b8e90;
            if (v28 == NULL) {
                sub_140ddc960();
                v28 = *(ptr_u *)&g_1423b8e90;
            }
            v29 = VCALL(v28, 3)(v28, 0, 32, 8) /* likely */;
            a1->f0x0_64 = v29;
            v30 = a1->f0x8_32;
            if (v30 != 0) {
                memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
            }
        }
        v5 = v5 | 0x20;
    } else {
        a1->f0x0_64 = (uint64_t)v27;
        a1->f0x8_32 = 5;
        a1->f0xc_32 = 5;
        v31 = *(ptr_u *)&g_1423b8e90;
        if (v31 == NULL) {
            sub_140ddc960();
            v31 = *(ptr_u *)&g_1423b8e90;
        }
        v32 = VCALL(v31, 3)(v31, 0, 10, 8) /* likely */;
        a1->f0x0_64 = v32;
        v33 = a1->f0x8_32;
        if (v33 != 0) {
            memcpy(v32, u"None", (int64_t)v33 << 1) /* likely */;
        }
    }
    local_68 = v5 | 0x11;
    v34 = a1->f0x8_32;
    sub_1402d55f0(a1, (uint32_t)((int32_t)-(int32_t)(v34 != 0) + 2));
    *(uint32_u *)(a1->f0x0_64 + ((int64_t)(v34 == 0 ? v34 : v34 - 1) << 1)) = 46;
    if ((uint32_t)v10 != 0) {
        v35 = a1->f0x8_32;
        v36 = v35 == 0;
        if (v36) {
            v37 = v10;
        } else {
            v37 = (uint32_t)v10 - 1;
        }
        sub_1402d55f0(a1, v37);
        memcpy(a1->f0x0_64 + ((int64_t)(v36 ? v35 : v35 - 1) << 1), v12, (int64_t)(int32_t)v10 << 1) /* likely */;
    }
    if (v12 != 0) {
        v38 = *(ptr_u *)&g_1423b8e90;
        if (v38 == NULL) {
            sub_140ddc960();
            v38 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v38, 4)(v38, v12) /* likely */;
    }
    return a1;
}
