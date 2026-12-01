/* sub_14038f7b0 @ 0x14038f7b0
 * 1226 bytes, 65 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038f85f (indirect)
 *   0x14038f87c (indirect)
 *   0x14038f8be sub_140324c10
 *   0x14038f8df memcpy (import)
 *   0x14038f8ec (indirect)
 *   0x14038f914 (indirect)
 *   0x14038f92f (indirect)
 *   0x14038f937 (indirect)
 *   0x14038f974 sub_140324c10
 *   0x14038f995 memcpy (import)
 *   0x14038f9a2 (indirect)
 *   0x14038f9e6 sub_140324c10
 *   0x14038fa07 memcpy (import)
 *   0x14038fa14 (indirect)
 *   0x14038fa3f sub_140324c10
 *   0x14038fa61 sub_140324960
 *   0x14038fa76 (indirect)
 *   0x14038fab0 sub_140324820
 *   0x14038fac3 (indirect)
 *   0x14038faeb sub_140324c10
 *   0x14038fb2a sub_140324c10
 *   0x14038fb5b sub_140324c10
 *   0x14038fb7c memcpy (import)
 *   0x14038fb89 (indirect)
 *   0x14038fb99 sub_140324820
 *   0x14038fbb8 (indirect)
 *   0x14038fbf0 __chkstk
 *   0x14038fc4e (indirect)
 *   0x14038fc5b __security_check_cookie
 * structure: 34 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b69190 u"Attempting to serialize FString with invalid length"
 *   0x141b69200 u"Attempting to serialize FString larger than archive"
 *   0x141b69270 u"Attempting to serialize large string"
 *   0x141b692c0 u"Attempting to serialize garbage string"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_14038f7b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14038f7b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f7b0_1) == 16, "");

struct s_14038f7b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[48];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f7b0_0) == 136, "");

// 0x14038f7b0 sub_14038f7b0 (1226 bytes)
// likely: the result (heuristic)
struct s_14038f7b0_0 *sub_14038f7b0(struct s_14038f7b0_0 *a1, struct s_14038f7b0_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v2;
    uint64_t v3, v7, v11, v12, v13, v14, v15, v16, v26, v27, v28, v29, v32, v36, v39, v41, v42, v43, v45,
        v46, v48, v49, v51;
    uint16_t v4, v5, v6, v18;
    int32_t v8, v9, v10, v17, v19, v20, v22, v23, v24, v30, v31, v33, v37, v38, v40, v44, v47, v50;
    void *v21, *v25, *v34, *v35;
    uint8_t local_68[32];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[4];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = a2->f0x8_32;
        *(uint32_u *)local_38 = -v2;
        if (a1->f0x28_32 == v1) {
            if (v2 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = a2->f0x0_64;
            }
            v4 = *(uint16_u *)v3;
            if (v4 == 0) {
                *(uint32_u *)local_38 = v2;
            } else {
                v5 = v4;
                while (v5 <= 255) {
                    v3 = v3 + 2;
                    v6 = *(uint16_u *)v3;
                    if (v6 == 0) {
                        *(uint32_u *)local_38 = v2;
                        break;
                    }
                    v5 = v6;
                }
            }
        }
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, local_38, 4) /* likely */;
    } else {
        v7 = (uint64_t)&local_38[3];
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (v1 == 0) {
        VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 1, (int64_t)(int32_t)a2->f0xc_32 << 1) /* likely */;
        v10 = a2->f0x8_32;
        if (*(int32_u *)local_38 < 0) {
            v11 = a2->f0x0_64;
            v12 = (uint32_t)(v10 << 1);
        } else {
            if (v10 < 1) {
                return a1;
            }
            v13 = (uint64_t)(v10 + 7) & 0xfffffffffffffff8;
            v14 = v13 + 15;
            if (v14 <= v13) {
                v14 = 0xffffffffffffff0;
            }
            __chkstk();
            v11 = (uint64_t)local_68 - (v14 & 0xfffffffffffffff0) + 32;
            v15 = 0;
            v16 = v11;
            v17 = 0;
            do {
                v18 = *(uint16_u *)(v15 + a2->f0x0_64);
                *(uint8_t *)v16 = v18 < 256 ? (uint32_t)(uint8_t)v18 : 127;
                v19 = v17 + 1;
                v20 = a2->f0x8_32;
                v15 = v15 + 2;
                v16 = v16 + 1;
                v17 = v19;
            } while (v17 < v20);
            v12 = (uint32_t)v20;
        }
        VCALL(a1, 1)(a1, v11, v12) /* likely */;
    } else {
        v21 = (void *)a1->f0x0_64;
        v22 = *(uint32_u *)local_38;
        if (v22 != INT32_MIN) {
            v23 = -v22;
            v24 = v23 < 0 ? v22 : v23;
            if (VTCALL(v21, 12)(a1) /* likely */ != -1) {
                v25 = (void *)a1->f0x0_64;
                v26 = *(uint64_u *)(v25 + 88);
                v27 = VTCALL(v25, 12)(a1) /* likely */;
                if ((int64_t)(((uint32_t)(v22 < 0) + 1) * (uint64_t)v24) > (int64_t)(v27 - ((fn_t)v26)(a1) /* likely */)) {
                    v28 = *(uint64_u *)(a1->f0x0_64 + 192);
                    local_48 = 0;
                    *(uint32_u *)local_40 = 52;
                    *(uint32_u *)&local_40[4] = 52;
                    v29 = sub_140324c10(0, 104, 8) /* likely */;
                    local_48 = v29;
                    v30 = *(uint32_u *)local_40;
                    if (v30 != 0) {
                        memcpy(v29, u"Attempting to serialize FString larger than archive", (int64_t)v30 << 1) /* likely */;
                    }
                    ((fn_t)v28)(a1, &local_48) /* likely */;
                    *(uint64_u *)local_40 = 0;
                    goto L_b52;
                }
            }
            v31 = a1->f0x84_32;
            if (v31 < 1 || v24 <= v31) {
                a2->f0x8_32 = v24;
                a2->f0xc_32 = v24;
                v32 = a2->f0x0_64;
                if (v32 != 0 || v24 >= 1) {
                    v32 = sub_140324c10(v32, (uint32_t)(v24 << 1), 8) /* likely */;
                    a2->f0x0_64 = v32;
                }
                v33 = a2->f0x8_32;
                if (*(int32_u *)local_38 < 0) {
                    VCALL(a1, 1)(a1, v32, (uint32_t)(v33 << 1)) /* likely */;
                } else if (v33 >= 1) {
                    v34 = (void *)sub_140324960((uint32_t)v33, 8) /* likely */;
                    VCALL(a1, 1)(a1, v34, a2->f0x8_32) /* likely */;
                    if ((int32_t)a2->f0x8_32 >= 1) {
                        v35 = v34;
                        v36 = 0;
                        v37 = 0;
                        do {
                            *(uint16_u *)(v36 + a2->f0x0_64) = *(uint8_t *)v35;
                            v38 = v37 + 1;
                            v35 = v35 + 1;
                            v36 = v36 + 2;
                            v37 = v38;
                        } while (v37 < (int32_t)a2->f0x8_32);
                    }
                    sub_140324820(v34) /* likely */;
                }
                if (a2->f0x8_32 == 1) {
                    a2->f0x8_32 = 0;
                    if (a2->f0xc_32 != 0) {
                        a2->f0xc_32 = 0;
                        v39 = a2->f0x0_64;
                        if (v39 != 0) {
                            a2->f0x0_64 = sub_140324c10(v39, 0, 8) /* likely */;
                        }
                    }
                }
                v40 = a2->f0x8_32;
                if (v40 < 1) {
                    return a1;
                }
                v41 = a2->f0x0_64;
                if (*(uint16_u *)(v41 + ((int64_t)v40 << 1) - 2) == 0) {
                    return a1;
                }
                a2->f0x8_32 = 0;
                if (a2->f0xc_32 != 0) {
                    a2->f0xc_32 = 0;
                    if (v41 != 0) {
                        a2->f0x0_64 = sub_140324c10(v41, 0, 8) /* likely */;
                    }
                }
                v42 = *(uint64_u *)(a1->f0x0_64 + 192);
                local_48 = 0;
                *(uint32_u *)local_40 = 39;
                *(uint32_u *)&local_40[4] = 39;
                v43 = sub_140324c10(0, 78, 8) /* likely */;
                local_48 = v43;
                v44 = *(uint32_u *)local_40;
                if (v44 != 0) {
                    memcpy(v43, u"Attempting to serialize garbage string", (int64_t)v44 << 1) /* likely */;
                }
                ((fn_t)v42)(a1, &local_48) /* likely */;
                *(uint64_u *)local_40 = 0;
            } else {
                v45 = *(uint64_u *)(a1->f0x0_64 + 192);
                local_48 = 0;
                *(uint32_u *)local_40 = 37;
                *(uint32_u *)&local_40[4] = 37;
                v46 = sub_140324c10(0, 74, 8) /* likely */;
                local_48 = v46;
                v47 = *(uint32_u *)local_40;
                if (v47 != 0) {
                    memcpy(v46, u"Attempting to serialize large string", (int64_t)v47 << 1) /* likely */;
                }
                ((fn_t)v45)(a1, &local_48) /* likely */;
                *(uint64_u *)local_40 = 0;
            }
        } else {
            v48 = *(uint64_u *)(v21 + 192);
            local_48 = 0;
            *(uint32_u *)local_40 = 52;
            *(uint32_u *)&local_40[4] = 52;
            v49 = sub_140324c10(0, 104, 8) /* likely */;
            local_48 = v49;
            v50 = *(uint32_u *)local_40;
            if (v50 != 0) {
                memcpy(v49, u"Attempting to serialize FString with invalid length", (int64_t)v50 << 1) /* likely */;
            }
            ((fn_t)v48)(a1, &local_48) /* likely */;
            *(uint64_u *)local_40 = 0;
        }
    L_b52:
        v51 = local_48;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
        }
    }
    return a1;
}
