/* sub_140fd98a0 @ 0x140fd98a0
 * 952 bytes, 66 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd98d3 sub_14104c5e0
 *   0x140fd98fa sub_14104c6c0
 *   0x140fd994d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd996c void AK::MemoryMgr::Free(int, void*)
 *   0x140fd998a void AK::MemoryMgr::Free(int, void*)
 *   0x140fd99c2 sub_140fd9f80
 *   0x140fd9a03 __chkstk
 *   0x140fd9a30 __chkstk
 *   0x140fd9a42 memset (import)
 *   0x140fd9a8c __chkstk
 *   0x140fd9b4a sub_140fd96b0
 *   0x140fd9bc0 sub_14104c770
 *   0x140fd9c0f sub_14104c770
 *   0x140fd9c2d void AK::MemoryMgr::Free(int, void*)
 * structure: 34 ifs, 0 switches, 10 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518590 g_142518590 read|write 1
 *   0x142518591 g_142518591 read|write 1
 *   0x1425185a8 g_1425185a8 read|arg 8
 *   0x1425185b0 g_1425185b0 read 4
 *   0x1425185c8 g_1425185c8 read|arg 4
 * interface:
 *   signature: i32@rax sub_140fd98a0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd98a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_140fd98a0_33 * */
    uint8_t _pad_0x78[216];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd98a0_32) == 340, "");

struct s_140fd98a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd98a0_33) == 128, "");

struct s_140fd98a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd98a0_34) == 340, "");

// 0x140fd98a0 sub_140fd98a0 (952 bytes)
// likely: the result (heuristic)
int32_t sub_140fd98a0(void)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint8_t v1;
    uint32_t v2, v7, v42, v57, v58;
    uint64_t v3, v6, v8, v9, v11, v14, v15, v16, v18, v19, v20, v22, v23, v24, v25, v26, v29, v30, v32,
        v34, v35, v36, v39, v40, v41, v45, v46, v49, v50, v52, v53, v56;
    void *v4, *v5, *v10, *v47, *v48;
    struct s_140fd98a0_32 *v12;
    struct s_140fd98a0_33 *v13;
    int32_t v17, v28, v38, v44, v51, v54, v55;
    bool v21, v31;
    struct s_140fd98a0_34 *v27, *v37;
    int64_t v33, v43;
    uint8_t local_68[32];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint8_t local_34;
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
    v1 = *(uint8_t *)&g_142518591;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (v1 == 0) {
        return 1;
    }
    sub_14104c5e0(&g_1425185c8);
    v2 = *(uint32_u *)&g_1425185b0;
    if (v2 == 0) {
        *(uint8_t *)&g_142518591 = 0;
        return 1;
    }
    if (*(uint32_u *)&g_1425185c8 < v2) {
        v3 = sub_14104c6c0(&g_1425185c8, v2, v2);
        if ((uint32_t)v3 != 1) {
            return v3;
        }
    }
    v4 = *(ptr_u *)&g_1425185a8;
    v5 = v4;
    v6 = v2;
    do {
        *(uint32_u *)(*(uint64_u *)v5 + 336) = 0xffffffff;
        v5 = v5 + 8;
        v6 = v6 - 1;
    } while (v6 != 0);
    v7 = v2 << 2;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if (v7 != 0) {
        v8 = AK__MemoryMgr__Malloc(5, (uint64_t)v7 << 4) /* likely */;
        v9 = local_48;
        if (v8 == 0) {
            if (v9 != 0) {
                *(uint32_u *)local_40 = 0;
                AK__MemoryMgr__Free(5) /* likely */;
            }
            return 52;
        }
        if (v9 != 0 && v9 != v8) {
            AK__MemoryMgr__Free(5) /* likely */;
        }
        local_48 = v8;
        *(uint32_u *)&local_40[4] = v7;
    }
    local_34 = 0;
    local_38 = 0;
    v10 = v4;
    v11 = v2;
    do {
        v12 = *(ptr_u *)v10;
        if (v12->f0x38_64 != 0) goto continue_b20;
        v13 = (struct s_140fd98a0_33 *)v12->f0x70_64;
        if (v13 == NULL || v13->f0x78_64 == 0) {
            sub_140fd9f80(v12, 0, &local_48);
        }
    continue_b20:
        v10 = v10 + 8;
        v11 = v11 - 1;
    } while (v11 != 0);
    *(uint8_t *)&g_142518590 = local_34;
    v14 = (uint64_t)v2 << 3;
    v15 = v14 + 15;
    if (v15 <= v14) {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = (uint64_t)local_68 - (v15 & 0xfffffffffffffff0);
    v17 = local_38 + 1;
    v18 = v16 + 32;
    v19 = (int64_t)v17 << 2;
    v20 = v19 + 15;
    v21 = v20 > v19;
    if (v21) {
        v22 = v20;
    } else {
        v22 = 0xffffffffffffff0;
    }
    __chkstk();
    v23 = v16 - (v22 & 0xfffffffffffffff0);
    v24 = v23 + 32;
    memset(v24, 0, v19) /* likely */;
    v25 = v18;
    v26 = v2;
    do {
        v27 = *(ptr_u *)(v4 - v18 + v25);
        *(ptr_u *)v25 = v27;
        v28 = v27->f0x150_32;
        if (v28 >= 0) {
            v29 = v24 + ((int64_t)v28 << 2);
            *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
        }
        v25 = v25 + 8;
        v26 = v26 - 1;
    } while (v26 != 0);
    if (!v21) {
        v20 = 0xffffffffffffff0;
    }
    __chkstk();
    v30 = v23 - (v20 & 0xfffffffffffffff0) + 32;
    *(uint32_u *)v30 = 0;
    v31 = v17 < 2;
    if (!v31) {
        v32 = v24;
        v33 = 1;
        do {
            v34 = v30 - v24 + v32;
            v33 = v33 + 1;
            *(uint32_u *)(v34 + 4) = *(uint32_u *)v34 + *(uint32_u *)v32;
            v32 = v32 + 4;
        } while (v33 < v17);
    }
    v35 = v2;
    v36 = v2;
    for (;;) {
        v37 = *(ptr_u *)v18;
        v38 = v37->f0x150_32;
        if (v38 < 0) {
            v35 = (uint32_t)v35 - 1;
            *(ptr_u *)(v4 + (v35 << 3)) = v37;
        } else {
            *(ptr_u *)(v4 + ((int64_t)*(int32_u *)(v30 + ((int64_t)v38 << 2)) << 3)) = v37;
            v39 = v30 + ((int64_t)(int32_t)v37->f0x150_32 << 2);
            *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
        }
        v40 = v36 - 1;
        if (v36 != 1) {
            v18 = v18 + 8;
            v36 = v40;
        } else {
            break;
        }
    }
    if (*(uint8_t *)&g_142518590 != (uint8_t)v40 && !v31) {
        v41 = v23 + 36;
        v42 = 1;
        v43 = 1;
        do {
            v44 = *(uint32_u *)v41;
            if (v44 >= 2) {
                sub_140fd96b0(&g_1425185a8, v42, *(uint32_u *)(v41 + (v30 - v24) - 4), (uint32_t)v44);
            }
            v43 = v43 + 1;
            v41 = v41 + 4;
            v42 = v42 + 1;
        } while (v43 < v17);
    }
    v45 = local_48;
    v46 = *(uint32_u *)local_40;
    if (v45 != (v46 << 4) + v45) {
        v47 = *(ptr_u *)&g_1425185a8;
        v48 = (void *)v45;
        do {
            if ((int32_t)v2 < 1) goto continue_b57;
            v49 = *(uint64_u *)v45;
            v50 = 0;
            do {
                if (*(uint64_u *)(v47 + (v50 << 3)) != v49) goto continue_b54;
                v51 = v50 + 1;
                if (v51 >= (int32_t)v2) goto continue_b54;
                v52 = *(uint64_u *)(v45 + 8);
                v53 = (uint32_t)v51;
                do {
                    if (*(uint64_u *)(v47 + (v53 << 3)) == v52) {
                        sub_14104c770(&g_1425185c8, v50, v53);
                        v46 = *(uint32_u *)local_40;
                        v48 = (void *)local_48;
                        v47 = *(ptr_u *)&g_1425185a8;
                        goto continue_b57;
                    }
                    v54 = (uint32_t)v53 + 1;
                    v53 = (uint32_t)v54;
                } while (v54 < (int32_t)v2);
            continue_b54:
                v55 = (uint32_t)v50 + 1;
                v50 = (uint32_t)v55;
            } while (v55 < (int32_t)v2);
        continue_b57:
            v45 = v45 + 16;
        } while (v45 != ((uint64_t)(uint32_t)v46 << 4) + (uint64_t)v48);
    }
    v56 = 0;
    while ((v57 = *(uint32_u *)v24, (int32_t)v56 < (int32_t)(((int32_t)(v57 - 1) >= (int32_t)(v2 - 1) ? v2 : v57) - 1))) {
        v58 = v56 + 1;
        sub_14104c770(&g_1425185c8, v56, v58);
        v56 = v58;
    }
    if (local_48 != 0) {
        *(uint32_u *)local_40 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
    }
    *(uint8_t *)&g_142518591 = 0;
    return 1;
}
