/* sub_1410698a0 @ 0x1410698a0
 * 1417 bytes, 63 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410698de (indirect)
 *   0x141069975 CoCreateGuid (import)
 *   0x141069997 CoTaskMemAlloc (import)
 *   0x141069a2b (indirect)
 *   0x141069a44 (indirect)
 *   0x141069a4d PropVariantClear (import)
 *   0x141069a73 (indirect)
 *   0x141069aa8 (indirect)
 *   0x141069ab8 (indirect)
 *   0x141069adb (indirect)
 *   0x141069af5 (indirect)
 *   0x141069b17 (indirect)
 *   0x141069b2c CreateEventW (import)
 *   0x141069b9f (indirect)
 *   0x141069bb3 (indirect)
 *   0x141069bd4 (indirect)
 *   0x141069bfd sub_141069090
 *   0x141069c3c sub_141069090
 *   0x141069ca7 (indirect)
 *   0x141069cb5 (indirect)
 *   0x141069d23 (indirect)
 *   0x141069d38 (indirect)
 *   0x141069d45 (indirect)
 *   0x141069d51 (indirect)
 *   0x141069d87 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141069db1 (indirect)
 *   0x141069dfc void AK::MemoryMgr::Free(int, void*)
 *   0x141069e15 (indirect)
 * structure: 35 ifs, 0 switches, 3 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f1a5f8 g_141f1a5f8 arg
 *   0x141f207d8 g_141f207d8 arg
 * class: class_141f20680 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410698a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x120_64, f0x128_64, f0x130_64, f0x138_32, f0x13c_64, f0x144_32, f0x148_32, f0x158_32, f0x168_32, f0x178_32, f0x188_32, f0x198_32, f0x1a8_32, … (28 in all) */

struct s_1410698a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410698a0_32) == 48, "");

struct s_1410698a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410698a0_33) == 21, "");

struct s_1410698a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410698a0_34) == 56, "");

// 0x1410698a0 sub_1410698a0 (1417 bytes)
// likely: the result (heuristic)
int32_t sub_1410698a0(struct class_141f20680 *this, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v6, *v9, *v13, *v14, *v15, *v18, *v21, *v25, *v27, *v30, *v46, *v47, *v50, *v52,
        *v53, *v56, *v57, *v60, *v61, *v63, *v68;
    uint64_t v2, v7, v8, v10, v23, v24, v28, v42, v44, v48, v49, v51, v55, v62, v65, v66;
    struct s_1410698a0_32 *v4;
    uint32_t v11, v12, v16, v17, v19, v20, v22, v26, v29, v31, v32, v33, v35, v36, v37, v38, v40, v41,
        v45, v58, v59, v64, v67, v69;
    int32_t v34, v39, v54;
    struct s_1410698a0_34 *v43;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (void *)this + 336;
    v2 = 12;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            *(uint64_u *)v1 = 0;
            VCALL(v3, 2)(v3) /* likely */;
        }
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x158_32 = 4;
    this->f0x168_32 = 8;
    this->f0x148_32 = 2;
    this->f0x178_32 = 16;
    this->f0x188_32 = 128;
    this->f0x198_32 = 256;
    this->f0x1a8_32 = 32;
    this->f0x1b8_32 = 64;
    this->f0x1c8_32 = 512;
    this->f0x1d8_32 = 1024;
    this->f0x1e8_32 = 2048;
    this->f0x1f8_32 = 4096;
    local_88 = 0;
    if ((int32_t)CoCreateGuid(&local_88) /* likely */ <= -1) {
        local_88 = 0;
    }
    v4 = (struct s_1410698a0_32 *)CoTaskMemAlloc(48) /* likely */;
    if (v4 != NULL) {
        *(uint128_u *)v4 = local_88;
        v4->f0x10_32 = 0xc6b5673c;
        v4->f0x14_32 = 0x4d24f8d9;
        v4->f0x18_32 = 0x37ebc29a;
        v4->f0x1c_32 = 0xe06ea3fb;
        v4->f0x20_32 = 2023;
        v4->f0x24_32 = 1;
        v4->f0x28_64 = 11;
        v5 = (void *)this->f0x20_64;
        *(uint128_u *)local_a0 = 0;
        *(uint16_u *)local_a0 = 65;
        v6 = (void *)this->f0x120_64;
        *(uint32_u *)&local_a0[8] = 48;
        local_90 = (uint64_t)v4;
        v7 = *(uint64_u *)(*(uint64_u *)v5 + 24);
        if (v6 != NULL) {
            this->f0x120_64 = 0;
            VCALL(v6, 2)(v6) /* likely */;
        }
        v8 = ((fn_t)v7)(v5, &g_141f1a5f8, 1, local_a0, (void *)this + 288) /* likely */;
        PropVariantClear(local_a0) /* likely */;
        if ((int32_t)v8 > -1) {
            v9 = (void *)this->f0x120_64;
            this->f0x240_32 = 0;
            v10 = VCALL(v9, 5)(v9, &shadow_3) /* likely */;
            v11 = (int32_t)v10 > -1 ? shadow_3 : 0;
            this->f0x244_32 = v11;
            if (v11 != 0) {
                if (v11 >= shadow_1) {
                    v12 = v11;
                } else {
                    if (*(uint8_t *)(this->f0x18_64 + 20) != 0) {
                        v13 = (void *)this->f0x8_64;
                        v14 = (void *)VCALL(v13, 1)(v13) /* likely */;
                        VCALL(v14, 17)(v14) /* likely */;
                    }
                    v12 = 0;
                }
                v15 = (void *)this->f0x120_64;
                this->f0x244_32 = v12 < a3 ? v12 : a3;
                local_b8 = 0;
                if ((uint32_t)VCALL(v15, 6)(v15, &local_b8) /* likely */ != 0) {
                    v16 = 2;
                    v17 = v16;
                } else {
                    v18 = (void *)local_b8;
                    local_a8 = 0;
                    if ((uint32_t)VCALL(v18, 3)(v18, &local_b0) /* likely */ != 0) {
                        v19 = 2;
                        v17 = v19;
                    } else if (local_b0 == 0) {
                        v20 = 2;
                        v17 = v20;
                    } else {
                        v21 = (void *)local_b8;
                        if ((uint32_t)VCALL(v21, 4)(v21, 0, &local_a8) /* likely */ != 0) {
                            v22 = 2;
                            v17 = v22;
                        } else {
                            v23 = CreateEventW(0, 0, 0, 0) /* likely */;
                            v24 = local_a8;
                            v25 = (void *)this->f0x120_64;
                            this->f0x258_64 = v23;
                            local_48 = v23;
                            *(uint128_u *)local_78 = 0;
                            local_60 = v24;
                            v26 = this->f0x244_32;
                            *(uint16_u *)local_78 = 65;
                            local_50 = v26;
                            v27 = (void *)this->f0x128_64;
                            local_68 = (uint64_t)&local_60;
                            local_58 = 8190;
                            local_4c = 6;
                            local_40 = 0;
                            *(uint32_u *)&local_78[8] = 40;
                            v28 = *(uint64_u *)(*(uint64_u *)v25 + 80);
                            if (v27 != NULL) {
                                this->f0x128_64 = 0;
                                VCALL(v27, 2)(v27) /* likely */;
                            }
                            if ((uint32_t)((fn_t)v28)(v25, local_78, &g_141f207d8, (void *)this + 296) /* likely */ != 0) {
                                v29 = 2;
                                v17 = v29;
                            } else {
                                if (this->f0x244_32 != 0) {
                                    v30 = (void *)this->f0x128_64;
                                    if ((uint32_t)VCALL(v30, 3)(v30, &shadow_0) /* likely */ != 0) {
                                        v31 = 2;
                                        v17 = v31;
                                        goto L_b54;
                                    }
                                    v32 = shadow_0;
                                    v33 = this->f0x214_32;
                                    if (v32 <= v33) {
                                        v34 = v32;
                                    } else {
                                        if ((uint8_t)sub_141069090((void *)this + 520, v32 - v33, 0) /* likely */ == 0) {
                                            v35 = 0;
                                            this->f0x248_32 = v35;
                                            v36 = 0;
                                            goto L_b48;
                                        }
                                        v34 = shadow_0;
                                    }
                                    if (v34 < 1) {
                                        v37 = 0;
                                        this->f0x248_32 = v37;
                                        v36 = 0;
                                        goto L_b48;
                                    }
                                    v38 = 0;
                                    v39 = 0;
                                    do {
                                        v40 = this->f0x210_32;
                                        v41 = this->f0x214_32;
                                        if (v40 >= v41) {
                                            if (v41 != 0) {
                                                v42 = (v41 >> 1) + v41;
                                            } else {
                                                v42 = 1;
                                            }
                                            if ((uint8_t)sub_141069090((void *)this + 520, v42, 0) /* likely */ == 0) {
                                                v43 = NULL;
                                                v44 = __clobbered_rdx;
                                                goto L_b41;
                                            }
                                        }
                                        if (v40 >= this->f0x214_32) {
                                            v43 = NULL;
                                            v44 = __clobbered_rdx;
                                        } else {
                                            v45 = this->f0x210_32;
                                            this->f0x210_32 = v45 + 1;
                                            v43 = (struct s_1410698a0_34 *)((uint64_t)v45 * 56 + this->f0x208_64);
                                            if (v43 == NULL) {
                                                v44 = v45;
                                            } else {
                                                *(uint64_u *)((void *)v43 + 8) = 0;
                                                *(uint64_u *)((void *)v43 + 16) = 0;
                                                *(uint32_u *)((void *)v43 + 24) = 0;
                                                *(uint32_u *)((void *)v43 + 28) = 0;
                                                v43->f0x30_64 = 0;
                                                *(uint64_u *)v43 = 0xffffffffffffffff;
                                                *(uint32_u *)((void *)v43 + 44) = 17;
                                                v44 = v45;
                                            }
                                        }
                                    L_b41:
                                        v46 = (void *)this->f0x128_64;
                                        v47 = (void *)v43->f0x30_64;
                                        v48 = *(uint64_u *)(*(uint64_u *)v46 + 80);
                                        if (v47 != NULL) {
                                            v43->f0x30_64 = 0;
                                            VCALL(v47, 2)(v47, v44, 0) /* likely */;
                                        }
                                        if ((int32_t)((fn_t)v48)(v46, 1, (void *)v43 + 48) /* likely */ >= 0) goto continue_141069cc0;
                                        v49 = (uint64_t)this->f0x210_32 * 56 + this->f0x208_64;
                                        v50 = (void *)(v49 - 48);
                                        v51 = *(uint64_u *)v50;
                                        *(uint64_u *)(v49 - 40) = 0;
                                        *(uint32_u *)(v49 - 32) = 0;
                                        *(uint32_u *)(v49 - 28) = 0;
                                        if (v51 != 0) {
                                            AK__MemoryMgr__Free(0) /* likely */;
                                            *(uint64_u *)v50 = 0;
                                        }
                                        v52 = (void *)(v49 - 8);
                                        v53 = *(ptr_u *)v52;
                                        if (v53 != NULL) {
                                            *(uint64_u *)v52 = 0;
                                            VCALL(v53, 2)(v53) /* likely */;
                                        }
                                        this->f0x210_32 = this->f0x210_32 - 1;
                                        this->f0x248_32 = v38;
                                        v36 = 0;
                                        goto L_b48;
                                    continue_141069cc0:
                                        v38 = v38 + 1;
                                        v54 = v39 + 1;
                                        v39 = v54;
                                    } while (v39 < (int32_t)shadow_0);
                                    this->f0x248_32 = v38;
                                }
                                v36 = 0;
                                do {
                                L_b48:
                                    v55 = v36;
                                    v56 = (void *)this + ((v55 + 21) << 4);
                                    if (*(uint64_u *)v56 != 0) goto continue_b50;
                                    v57 = (void *)this->f0x128_64;
                                    if ((int32_t)VCALL(v57, 10)(v57, *(uint32_u *)((void *)this + (v55 << 4) + 328), v56) /* likely */ < 0) {
                                        v58 = 2;
                                        v17 = v58;
                                        goto L_b54;
                                    }
                                continue_b50:
                                    v59 = v36 + 1;
                                    v36 = v59;
                                } while (v36 < 12);
                                v60 = (void *)this->f0x8_64;
                                v61 = (void *)VCALL(v60, 1)(v60) /* likely */;
                                v62 = VCALL(v61, 2)(v61) /* likely */;
                                v63 = (void *)this->f0x8_64;
                                v64 = (uint16_t)VCALL(v63, 16)(v63) /* likely */ * (uint32_t)(uint16_t)v62;
                                this->f0x13c_64 = 0;
                                this->f0x138_32 = v64 * 12;
                                v65 = (uint64_t)this->f0x138_32 << 2;
                                this->f0x144_32 = 0;
                                v66 = AK__MemoryMgr__Malloc(0, v65) /* likely */;
                                this->f0x130_64 = v66;
                                if (v66 != 0) {
                                    v17 = 1;
                                } else {
                                    v67 = 52;
                                    v17 = v67;
                                }
                            }
                        }
                    }
                }
            L_b54:
                v68 = (void *)local_b8;
                if (v68 != NULL) {
                    local_b8 = 0;
                    VCALL(v68, 2)(v68) /* likely */;
                }
                v69 = v17;
            } else {
                v69 = 90;
            }
        } else {
            v69 = 2;
        }
    } else {
        v69 = 52;
    }
    return v69;
}
