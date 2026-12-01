/* sub_140398c20 @ 0x140398c20
 * 694 bytes, 39 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140398c73 sub_140324c10
 *   0x140398c97 memcpy (import)
 *   0x140398cbe wcslen (import)
 *   0x140398cd2 sub_1402d2f10
 *   0x140398d00 sub_1403a4e40
 *   0x140398d07 wcsstr (import)
 *   0x140398d2c wcslen (import)
 *   0x140398d59 sub_1402d7bd0
 *   0x140398d79 sub_140324c10
 *   0x140398d9b memcpy (import)
 *   0x140398db4 wcslen (import)
 *   0x140398ddc sub_1402d7bd0
 *   0x140398dfc sub_140324c10
 *   0x140398e19 memcpy (import)
 *   0x140398e51 wcslen (import)
 *   0x140398e7a sub_1402d7bd0
 *   0x140398e9a sub_140324c10
 *   0x140398eb2 memcpy (import)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140398c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140398c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398c20_1) == 16, "");

struct s_140398c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398c20_0) == 12, "");

// 0x140398c20 sub_140398c20 (694 bytes)
// likely: the result (heuristic)
struct s_140398c20_1 *sub_140398c20(struct s_140398c20_0 *a1, struct s_140398c20_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v6, v11, v17, v23;
    int32_t v2, v10, v12, v13, v16, v18, v19, v22, v24, v25, v28;
    void *v3, *v8;
    uint64_t v4, v7, v9, v14, v15, v20, v21, v26, v27;
    int64_t v5;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a5;
    v2 = a1->f0x8_32;
    if ((v2 == 0 ? 0 : v2 - 1) != 0) {
        local_58 = 0;
        local_50 = 0;
        local_4c = 0;
        v3 = (void *)a1->f0x0_64;
        v4 = wcslen(a3, (uint32_t)v2) /* likely */;
        local_60 = v4;
        if ((uint32_t)v4 != 0) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            for (;;) {
                if (v1 == 0) {
                    v8 = (void *)wcsstr(v3, a3) /* likely */;
                } else {
                    v8 = (void *)sub_1403a4e40(v3, a3);
                }
                if (v8 == NULL) {
                    if (*(uint16_u *)v3 != 0) {
                        v9 = wcslen(v3) /* likely */;
                        v10 = v9 + 1;
                        if ((uint32_t)v5 == 0) {
                            v11 = v10;
                            v12 = v5;
                        } else {
                            v11 = v9;
                            v12 = v5 - 1;
                        }
                        v13 = (uint32_t)v5 + v11;
                        local_50 = v13;
                        if (v13 > (int32_t)v6) {
                            v14 = sub_1402d7bd0((uint32_t)v13, v6, 2);
                            v6 = v14;
                            local_4c = v14;
                            if (v7 != 0 || (int32_t)v14 >= 1) {
                                v7 = sub_140324c10(v7, (uint32_t)(v14 << 1), 8) /* likely */;
                            }
                        }
                        memcpy(v7 + ((int64_t)v12 << 1), v3, (int64_t)v10 << 1) /* likely */;
                        v5 = (uint32_t)v13;
                    }
                    a2->f0x0_64 = v7;
                    a2->f0x8_32 = v5;
                    a2->f0xc_32 = v6;
                    break;
                }
                *(uint16_u *)v8 = 0;
                if (*(uint16_u *)v3 != 0) {
                    v15 = wcslen(v3) /* likely */;
                    v16 = v15 + 1;
                    if ((uint32_t)v5 == 0) {
                        v17 = v16;
                        v18 = v5;
                    } else {
                        v17 = v15;
                        v18 = v5 - 1;
                    }
                    v19 = (uint32_t)v5 + v17;
                    local_50 = v19;
                    if (v19 > (int32_t)v6) {
                        v20 = sub_1402d7bd0((uint32_t)v19, v6, 2);
                        v6 = v20;
                        local_4c = v20;
                        if (v7 != 0 || (int32_t)v20 >= 1) {
                            v7 = sub_140324c10(v7, (uint32_t)(v20 << 1), 8) /* likely */;
                            local_58 = v7;
                        }
                    }
                    memcpy(v7 + ((int64_t)v18 << 1), v3, (int64_t)v16 << 1) /* likely */;
                    v5 = (uint32_t)v19;
                }
                if (*(uint16_u *)a4 == 0) goto continue_b28;
                v21 = wcslen(a4) /* likely */;
                v22 = v21 + 1;
                if ((uint32_t)v5 == 0) {
                    v23 = v22;
                    v24 = v5;
                } else {
                    v23 = v21;
                    v24 = v5 - 1;
                }
                v25 = (uint32_t)v5 + v23;
                local_50 = v25;
                if (v25 > (int32_t)v6) {
                    v26 = sub_1402d7bd0((uint32_t)v25, v6, 2);
                    v6 = v26;
                    local_4c = v26;
                    if (v7 != 0 || (int32_t)v26 >= 1) {
                        v7 = sub_140324c10(v7, (uint32_t)(v26 << 1), 8) /* likely */;
                        local_58 = v7;
                    }
                }
                memcpy(v7 + ((int64_t)v24 << 1), a4, (int64_t)v22 << 1) /* likely */;
                v5 = (uint32_t)v25;
            continue_b28:
                *(uint16_u *)v8 = *(uint16_u *)a3;
                v3 = v8 + ((int64_t)(int32_t)v4 << 1);
            }
        } else {
            sub_1402d2f10(a2, a1);
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v2;
        a2->f0xc_32 = v2;
        if (v2 < 1) {
            v27 = 0;
        } else {
            v27 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            a2->f0x0_64 = v27;
        }
        v28 = a2->f0x8_32;
        if (v28 != 0) {
            memcpy(v27, a1->f0x0_64, (int64_t)v28 << 1) /* likely */;
        }
    }
    return a2;
}
