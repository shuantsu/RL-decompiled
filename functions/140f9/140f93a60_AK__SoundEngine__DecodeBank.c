/* enum AKRESULT AK::SoundEngine::DecodeBank(void const*, unsigned int, int, void*&, unsigned int&) @ 0x140f93a60
 * name: ?DecodeBank@SoundEngine@AK@@YA?AW4AKRESULT@@PEBXIHAEAPEAXAEAI@Z (symbol); C name AK__SoundEngine__DecodeBank
 * 1264 bytes, 52 blocks, 309 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f93b9c sub_140fa33c0
 *   0x140f93c0a sub_140fe9190
 *   0x140f93c4d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f93cdf memcpy (import)
 *   0x140f93d8d sub_140fa33c0
 *   0x140f93db7 memcpy (import)
 *   0x140f93ec8 sub_140fe8690
 *   0x140f93efc sub_140fe9190
 *   0x140f93f2e void AK::MemoryMgr::Free(int, void*)
 * structure: 26 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__DecodeBank(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f93a60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93a60_0) == 8, "");

struct s_140f93a60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93a60_32) == 8, "");

struct s_140f93a60_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93a60_33) == 4, "");

// 0x140f93a60 AK__SoundEngine__DecodeBank (1264 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__DecodeBank(struct s_140f93a60_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v11, v17, v19, v34, v42, v43, v45, v50;
    struct s_140f93a60_0 *v2, *v3, *v7;
    void *v6, *v9, *v10, *v15, *v16, *v22, *v28, *v32, *v35, *v44, *v46, *v48, *v49, *v51;
    uint32_t v8, v12, v13, v14, v18, v21, v23, v24, v26, v27, v29, v33, v36, v37, v38, v41, v47, v52;
    uint16_t v20, v40;
    struct s_140f93a60_32 *v25, *v30, *v31;
    struct s_140f93a60_33 *v39;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    v1 = a2 + (uint64_t)a1;
    local_50 = v1;
    v2 = a1;
    v3 = NULL;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    v7 = NULL;
    do {
        v8 = v2->f0x0_32;
        v9 = (void *)v2 + 8;
        if (v8 == 0x41544144) {
            v10 = (void *)v2 + 4;
            v6 = v9;
            v7 = v2;
        } else {
            v10 = (void *)v2 + 4;
            v4 = (uint32_t)v4 + v2->f0x4_32;
            v3 = v8 == 0x58444944 ? v2 : v3;
            v5 = v8 != 0x58444944 ? v5 : (uint64_t)v9;
        }
        v4 = (uint32_t)v4 + 8;
        v2 = v9 + *(uint32_u *)v10;
    } while ((uint64_t)v2 < v1);
    local_70 = (uint64_t)v6;
    local_90 = v5;
    if (v3 == NULL || v7 == NULL) {
        v11 = 0;
        v12 = 0;
    } else {
        v13 = v3->f0x4_32 / 12;
        if (v13 == 0) {
            v11 = 0;
        } else {
            v14 = 0;
            v11 = 0;
            for (;;) {
                v15 = (void *)(v5 + (uint64_t)v14 * 12);
                v16 = v15 + 8;
                v17 = sub_140fa33c0(v6 + *(uint32_u *)(v15 + 4), *(uint32_u *)v16, local_88, 0, &local_98, &local_94, &shadow_1, shadow_0, 0, 0, 1);
                if ((uint32_t)v17 == 1) {
                    v18 = *(uint32_u *)shadow_0;
                    if (shadow_1 + v18 > *(uint32_u *)v16) {
                        v19 = *(uint32_u *)v16;
                    } else {
                        v20 = *(uint16_u *)local_80;
                        if (v20 == 0xffff || (uint16_t)(v20 - 0x3040) <= 1) {
                            v19 = sub_140fe9190(local_88, __noarg, v18);
                        } else {
                            v19 = *(uint32_u *)v16;
                        }
                    }
                } else {
                    if ((uint32_t)v17 != 7) {
                        return v17;
                    }
                    v19 = *(uint32_u *)v16;
                }
                v21 = v14 + 1;
                v11 = (uint32_t)v11 + (((uint32_t)v19 + 15) & 0xfffffff0);
                if (v21 >= v13) break;
                v14 = v21;
            }
        }
        a4 = (void *)shadow_3;
        v12 = v13;
    }
    v22 = (void *)a5;
    v23 = v4 + v11;
    shadow_1 = v23;
    *(uint32_u *)v22 = v23;
    v24 = shadow_2;
    if (v24 != -1) {
        v25 = (struct s_140f93a60_32 *)AK__MemoryMgr__Malloc(v24, v23) /* likely */;
        *(ptr_u *)a4 = v25;
        if (v25 == NULL) {
            return 52;
        }
        v26 = shadow_1;
    } else {
        v25 = *(ptr_u *)a4;
        if (v25 == NULL) {
            return 1;
        }
        v26 = v23;
    }
    local_78 = 0;
    v27 = 1;
    for (;;) {
        v25->f0x0_64 = a1->f0x0_64;
        local_58 = (uint64_t)a1;
        v28 = (void *)a1 + 8;
        local_60 = (uint64_t)v25;
        shadow_1 = v26 - 8;
        v29 = a1->f0x0_32;
        v30 = (void *)v25 + 8;
        *(ptr_u *)shadow_0 = v28;
        if (v29 == 0x41544144) {
            if (v12 == 0) {
                v31 = v30;
            } else {
                v32 = (void *)local_78;
                v33 = 0;
                v31 = v30;
                do {
                    v34 = (uint64_t)v33 * 12;
                    v35 = (void *)(*(uint32_u *)(v5 + v34 + 4) + local_70);
                    v36 = (uint32_t)sub_140fa33c0(v35, *(uint32_u *)(local_90 + v34 + 8), local_88, 0, local_64, local_68, &local_94, &local_98, 0, 0, 1);
                    if (v36 == 1) {
                        v37 = local_98;
                        v38 = *(uint32_u *)(local_90 + v34 + 8);
                        if (local_94 + v37 <= v38) {
                            v39 = (struct s_140f93a60_33 *)local_80;
                            v40 = v39->f0x0_16;
                            if (v40 == 0xffff || (uint16_t)(v40 - 0x3040) <= 1) {
                                v41 = (uint32_t)sub_140fe8690(v31, shadow_1, v35, v38, (uint32_t)(uint64_t)v39 - (uint32_t)(uint64_t)v35, v37, (uint32_t)v39->f0x2_16 << 1, local_88);
                                if (v41 != 1) {
                                    v27 = v41;
                                    break;
                                }
                                v5 = local_90;
                                v42 = v34 + (uint64_t)v32;
                                *(uint32_u *)v42 = *(uint32_u *)(v5 + v34);
                                *(uint32_u *)(v42 + 4) = (uint32_t)(uint64_t)v31 - (uint32_t)(uint64_t)v30;
                                v43 = sub_140fe9190(local_88, (uint8_t)local_94, local_98);
                                *(uint32_u *)(v42 + 8) = v43;
                                v27 = v41;
                                goto continue_b35;
                            }
                        }
                    } else if (v36 != 7) {
                        v27 = v36;
                        break;
                    }
                    memcpy(v31, v35, *(uint32_u *)(local_90 + v34 + 8)) /* likely */;
                    v5 = local_90;
                    v44 = (void *)(v5 + v34);
                    v45 = v34 + (uint64_t)v32;
                    *(uint32_u *)v45 = *(uint32_u *)v44;
                    *(uint32_u *)(v45 + 4) = (uint32_t)(uint64_t)v31 - (uint32_t)(uint64_t)v30;
                    v46 = v44 + 8;
                    *(uint32_u *)(v45 + 8) = *(uint32_u *)v46;
                    v43 = *(uint32_u *)v46;
                    v27 = 1;
                continue_b35:
                    v47 = v33 + 1;
                    v31 = (void *)v31 + ((uint64_t)((uint32_t)v43 + 15) & 0xfffffff0);
                    v33 = v47;
                } while (v33 < v12);
                v25 = (struct s_140f93a60_32 *)local_60;
                v28 = *(ptr_u *)shadow_0;
                v5 = local_90;
            }
            v48 = (void *)local_58;
            v25->f0x4_32 = (uint32_t)(uint64_t)v31 - (uint32_t)(uint64_t)v30;
            v49 = v48 + 4;
            v25 = v31;
        } else {
            v50 = a1->f0x4_32;
            if (v29 == 0x58444944) {
                local_78 = (uint64_t)v30;
                v49 = (void *)a1 + 4;
                v25 = (void *)v30 + v50;
            } else {
                memcpy(v30, v28, v50, 0) /* likely */;
                v49 = (void *)a1 + 4;
                v25 = (void *)v30 + a1->f0x4_32;
            }
        }
        a1 = v28 + *(uint32_u *)v49;
        if ((uint64_t)a1 < local_50) goto continue_140f93e3c;
        if (v27 == 1) break;
    L_b47:
        v51 = (void *)shadow_3;
        if (*(uint64_u *)v51 == 0) break;
        v52 = shadow_2;
        if (v52 == -1) break;
        AK__MemoryMgr__Free(v52) /* likely */;
        *(uint64_u *)v51 = 0;
        break;
    continue_140f93e3c:
        if (v27 != 1) goto L_b47;
        v26 = shadow_1;
    }
    return (uint64_t)v27;
}
