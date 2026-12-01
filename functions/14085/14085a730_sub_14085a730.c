/* sub_14085a730 @ 0x14085a730
 * 981 bytes, 58 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085a76a sub_140877290
 *   0x14085a777 sub_1406ce4c0
 *   0x14085a7cd sub_140324c10
 *   0x14085a7ee memcpy (import)
 *   0x14085a81b sub_140324c10
 *   0x14085a83c memcpy (import)
 *   0x14085a84b sub_1403c4d50
 *   0x14085a889 sub_140324c10
 *   0x14085a8aa memcpy (import)
 *   0x14085a8b9 sub_1403c4d50
 *   0x14085a8d8 sub_140893760
 *   0x14085a8eb sub_140324820
 *   0x14085a901 sub_140324820
 *   0x14085a94e sub_140877290
 *   0x14085a95b sub_1406ce4c0
 *   0x14085a9ad sub_140324c10
 *   0x14085a9ce memcpy (import)
 *   0x14085a9fb sub_140324c10
 *   0x14085aa1c memcpy (import)
 *   0x14085aa2b sub_1403c4d50
 *   0x14085aa62 sub_140324c10
 *   0x14085aa83 memcpy (import)
 *   0x14085aa92 sub_1403c4d50
 *   0x14085aab1 sub_140893760
 *   0x14085aac4 sub_140324820
 *   0x14085aada sub_140324820
 * structure: 31 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cafc90 u"%s attempt abort by %s"
 *   0x141cafcc0 u"%s aborted by %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14085a730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14085a730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14085a730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085a730_1) == 60, "");

struct s_14085a730_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64; /* struct s_14085a730_32 * */
            uint8_t _pad_0x58[264];
            uint64_t f0x160_64; /* pointer */
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint8_t f0x170_8;
            uint8_t _pad_0x171[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[368];
            uint32_t f0x170_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085a730_0) == 372, "");

struct s_14085a730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085a730_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085a730_32) == 136, "");

// 0x14085a730 sub_14085a730 (981 bytes)
// likely: that there is no result (heuristic)
void sub_14085a730(struct s_14085a730_0 *a1, struct s_14085a730_1 *a2)
{
    struct s_14085a730_0 *v1, *v22;
    uint64_t v2, v6, v8, v10, v12, v14, v15, v18, v23, v26, v28, v30, v32, v34, v35;
    struct s_14085a730_32 *v3, *v24;
    bool v4;
    uint32_t v5, v11, v17, v19, v20, v25, v31;
    int32_t v7, v9, v13, v16, v21, v27, v29, v33;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    if ((a1->f0x170_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_14085a730_0 *)sub_140877290(a1);
    if (v1 == NULL) {
        v2 = sub_1406ce4c0();
        if (v2 == 0) {
            v1 = a1;
        } else {
            v3 = (struct s_14085a730_32 *)a1->f0x50_64;
            while (v3 != NULL) {
                if ((uint64_t)v3 == v2) {
                    v1 = a1;
                    goto L_b9;
                }
                v3 = (struct s_14085a730_32 *)v3->f0x80_64;
            }
            v1 = NULL;
        }
    }
L_b9:
    v4 = a2 != NULL;
    if (v4) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_48);
            v5 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v6;
            v7 = *(uint32_u *)local_40;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v8 = sub_140324c10(0, 10, 8) /* likely */;
        local_48 = v8;
        v9 = *(uint32_u *)local_40;
        if (v9 == 0) {
            v5 = v9;
        } else {
            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
            v5 = *(uint32_u *)local_40;
        }
    }
    v10 = v5 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_38);
        v11 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v12 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v12;
        v13 = *(uint32_u *)local_30;
        if (v13 == 0) {
            v11 = v13;
        } else {
            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
            v11 = *(uint32_u *)local_30;
        }
    }
    sub_140893760(v1, u"%s attempt abort by %s", v11 != 0 ? local_38 : (uint64_t)&g_141a682c0, v10) /* likely */;
    *(uint64_u *)local_30 = 0;
    v14 = local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = a1->f0x168_32;
    if (v16 < 1) {
        return;
    }
    v17 = 0;
    v18 = 0;
    v19 = 0;
    for (;;) {
        if (v17 != 0) break;
        v20 = *(uint64_u *)(v18 + a1->f0x160_64) == (uint64_t)a2 ? 1 : v17;
        v21 = v19 + 1;
        if (v21 >= v16) {
            if (v20 != 0) break;
            return;
        }
        v17 = v20;
        v18 = v18 + 8;
        v19 = v21;
    }
    v22 = (struct s_14085a730_0 *)sub_140877290(a1);
    if (v22 == NULL) {
        v23 = sub_1406ce4c0();
        if (v23 == 0) {
            v22 = a1;
        } else {
            v24 = (struct s_14085a730_32 *)a1->f0x50_64;
            while (v24 != NULL) {
                if ((uint64_t)v24 == v23) {
                    v22 = a1;
                    goto L_b39;
                }
                v24 = (struct s_14085a730_32 *)v24->f0x80_64;
            }
            v22 = NULL;
        }
    }
L_b39:
    if (v4) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_48);
            v25 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v26 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v26;
            v27 = *(uint32_u *)local_40;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v28 = sub_140324c10(0, 10, 8) /* likely */;
        local_48 = v28;
        v29 = *(uint32_u *)local_40;
        if (v29 == 0) {
            v25 = v29;
        } else {
            memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
            v25 = *(uint32_u *)local_40;
        }
    }
    v30 = v25 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_38);
        v31 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v32 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v32;
        v33 = *(uint32_u *)local_30;
        if (v33 == 0) {
            v31 = v33;
        } else {
            memcpy(v32, u"<uninitialized>", (int64_t)v33 << 1) /* likely */;
            v31 = *(uint32_u *)local_30;
        }
    }
    sub_140893760(v22, u"%s aborted by %s", v31 != 0 ? local_38 : (uint64_t)&g_141a682c0, v30) /* likely */;
    *(uint64_u *)local_30 = 0;
    v34 = local_38;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v35 = local_48;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    a1->f0x170_32 = a1->f0x170_32 | 1;
    return;
}
