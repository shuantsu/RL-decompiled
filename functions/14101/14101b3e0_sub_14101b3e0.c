/* sub_14101b3e0 @ 0x14101b3e0
 * 2081 bytes, 153 blocks, 566 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101b4b9 (indirect)
 *   0x14101b524 sub_1410191f0
 *   0x14101b53a sub_141018660
 *   0x14101b550 sub_141018ac0
 *   0x14101b5db void AK::MemoryMgr::Free(int, void*)
 *   0x14101b5f8 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b616 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b630 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b6ab void AK::MemoryMgr::Free(int, void*)
 *   0x14101b6c7 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b6e3 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b6f5 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b76b void AK::MemoryMgr::Free(int, void*)
 *   0x14101b787 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b7a3 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b7b5 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b857 sub_141019630
 *   0x14101b885 void AK::MemoryMgr::Free(int, void*)
 *   0x14101b8a2 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14101b8f9 sub_14101a110
 *   0x14101b958 sub_14101a9c0
 *   0x14101b9e0 sub_14101a9c0
 *   0x14101ba67 sub_14101acc0
 *   0x14101bad1 sub_141019b90
 *   0x14101bb06 sub_141019920
 *   0x14101bb17 sub_141016f60
 *   0x14101bbbb sub_141018390
 *   0x14101bbd1 (indirect)
 *   0x14101bbd9 void AK::MemoryMgr::Free(int, void*)
 * structure: 91 ifs, 0 switches, 14 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14101b3e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101b3e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14101b3e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14101b3e0_35 * */
    uint64_t f0x10_64; /* struct s_14101b3e0_35 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14101b3e0_33 * */
    uint64_t f0x28_64; /* struct s_14101b3e0_33 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_14101b3e0_32 * */
    uint64_t f0x40_64; /* struct s_14101b3e0_32 * */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_14101b3e0_33 * */
    uint64_t f0x58_64; /* struct s_14101b3e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b3e0_0) == 96, "");

struct s_14101b3e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101b3e0_32 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b3e0_32) == 56, "");

struct s_14101b3e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101b3e0_33 * */
    uint64_t f0x8_64; /* struct s_14101b3e0_37 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_14101b3e0_38 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b3e0_33) == 56, "");

struct s_14101b3e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101b3e0_34 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b3e0_34) == 44, "");

struct s_14101b3e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14101b3e0_35 * */
    uint64_t f0x68_64; /* struct s_14101b3e0_36 * */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b3e0_35) == 220, "");

struct s_14101b3e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b3e0_36) == 148, "");

struct s_14101b3e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b3e0_37) == 24, "");

struct s_14101b3e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b3e0_38) == 8, "");

// 0x14101b3e0 sub_14101b3e0 (2081 bytes)
// likely: the result (heuristic)
int32_t sub_14101b3e0(struct s_14101b3e0_0 *a1, uint32_t a2)
{
    struct s_14101b3e0_32 *v1, *v6, *v13, *v15, *v24;
    uint64_t v2, v8, v12, v14, v18, v21, v32, v37, v42, v46, v48;
    struct s_14101b3e0_33 *v3, *v7, *v17, *v19, *v20, *v22, *v25, *v45;
    struct s_14101b3e0_34 *v4, *v26;
    struct s_14101b3e0_35 *v5, *v23, *v52, *v53, *v54, *v55, *v57, *v58;
    uint32_t v9, v11, v27, v29, v30, v31, v33, v34, v35, v36, v38, v39, v40, v41, v43, v44, v56, v59;
    int32_t v10, v28;
    bool v16;
    struct s_14101b3e0_37 *v47, *v51;
    void *v49;
    struct s_14101b3e0_38 *v50;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14101b3e0_32 *)a1->f0x40_64;
    shadow_2 = 1;
    v2 = a2;
    while (v1 != NULL) {
        v1->f0x28_32 = 0;
        v1->f0x10_32 = 0;
        v1->f0x20_32 = 0;
        v1 = (struct s_14101b3e0_32 *)v1->f0x0_64;
    }
    v3 = (struct s_14101b3e0_33 *)a1->f0x28_64;
    while (v3 != NULL) {
        v3->f0x28_32 = 0;
        v3->f0x10_32 = 0;
        v3->f0x20_32 = 0;
        v3 = (struct s_14101b3e0_33 *)v3->f0x0_64;
    }
    v4 = (struct s_14101b3e0_34 *)a1->f0x58_64;
    while (v4 != NULL) {
        v4->f0x28_32 = 0;
        v4->f0x10_32 = 0;
        v4->f0x20_32 = 0;
        v4 = (struct s_14101b3e0_34 *)v4->f0x0_64;
    }
    v5 = (struct s_14101b3e0_35 *)a1->f0x10_64;
    v6 = (struct s_14101b3e0_32 *)a1->f0x40_64;
    v7 = (struct s_14101b3e0_33 *)a1->f0x28_64;
    v8 = a1->f0x58_64;
    local_68 = (uint64_t)v6;
    local_60 = 0;
    local_58 = (uint64_t)v7;
    local_50 = 0;
    local_48 = v8;
    local_40 = 0;
    if (v5 != NULL) {
        do {
            VCALL(v5, 4)(v5, v2) /* likely */;
            v9 = v5->f0xc0_32;
            if (v9 == 4) goto continue_b24;
            if (v9 == 3) goto continue_b24;
            v10 = v5->f0xc4_32;
            if (v10 > 1) {
                if (v10 == 3) goto L_14101b4fd;
            } else if (v5->f0xd0_32 == 0) goto continue_b24;
            if ((int32_t)v5->f0xd8_32 >= (int32_t)v5->f0xd0_32) goto continue_b24;
        L_14101b4fd:
            v11 = *(uint32_u *)(v5->f0x68_64 + 144);
            if (v11 == 0) {
                v12 = sub_141018ac0(a1, (void *)a1 + 48, &local_68, v5);
            } else if (v11 == 1) {
                v12 = sub_141018660(a1, (void *)a1 + 24, &local_58, v5);
            } else {
                if (v11 != 2) goto continue_b24;
                v12 = sub_1410191f0(a1, (void *)a1 + 72, &local_48, v5);
            }
            shadow_2 = v12;
            if ((uint32_t)v12 != 1) break;
        continue_b24:
            v5 = (struct s_14101b3e0_35 *)v5->f0x60_64;
        } while (v5 != NULL);
        v6 = (struct s_14101b3e0_32 *)local_68;
        v7 = (struct s_14101b3e0_33 *)local_58;
    }
    if (v6 != NULL) {
        if (v6->f0x10_32 < v6->f0x14_32 >> 1) {
            v13 = (struct s_14101b3e0_32 *)v6->f0x0_64;
            while (v13 != NULL) {
                v14 = v13->f0x0_64;
                v13->f0x10_32 = 0;
                v13->f0x20_32 = 0;
                if ((uint64_t)v13 != a1->f0x40_64) {
                    v6->f0x0_64 = v14;
                } else {
                    a1->f0x40_64 = v14;
                }
                if ((uint64_t)v13 == a1->f0x38_64) {
                    a1->f0x38_64 = (uint64_t)v6;
                }
                a1->f0x30_32 = a1->f0x30_32 - 1;
                v15 = (struct s_14101b3e0_32 *)v6->f0x0_64;
                if (v13->f0x30_64 != 0) {
                    AK__MemoryMgr__Free(0) /* likely */;
                }
                v13->f0x2c_32 = 0;
                v13->f0x30_64 = 0;
                if (v13->f0x8_64 != 0) {
                    v13->f0x10_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v13->f0x8_64 = 0;
                    v13->f0x14_32 = 0;
                }
                if (v13->f0x18_64 != 0) {
                    v13->f0x20_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v13->f0x18_64 = 0;
                    v13->f0x24_32 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
                v13 = v15;
            }
        }
    }
    v16 = v7 == NULL;
    if (!v16) {
        if (v7->f0x10_32 < v7->f0x14_32 >> 1) {
            v17 = (struct s_14101b3e0_33 *)v7->f0x0_64;
            while (v17 != NULL) {
                v18 = v17->f0x0_64;
                v17->f0x10_32 = 0;
                v17->f0x20_32 = 0;
                if ((uint64_t)v17 != a1->f0x28_64) {
                    v7->f0x0_64 = v18;
                } else {
                    a1->f0x28_64 = v18;
                }
                if ((uint64_t)v17 == a1->f0x20_64) {
                    a1->f0x20_64 = (uint64_t)v7;
                }
                a1->f0x18_32 = a1->f0x18_32 - 1;
                v19 = (struct s_14101b3e0_33 *)v7->f0x0_64;
                if (v17->f0x30_64 != 0) {
                    AK__MemoryMgr__Free(0) /* likely */;
                }
                v17->f0x2c_32 = 0;
                v17->f0x30_64 = 0;
                if (v17->f0x8_64 != 0) {
                    v17->f0x10_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v17->f0x8_64 = 0;
                    v17->f0x14_32 = 0;
                }
                if (v17->f0x18_64 != 0) {
                    v17->f0x20_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v17->f0x18_64 = 0;
                    v17->f0x24_32 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
                v17 = v19;
            }
        }
        if (!v16 && v7->f0x10_32 < v7->f0x14_32 >> 1) {
            v20 = (struct s_14101b3e0_33 *)v7->f0x0_64;
            while (v20 != NULL) {
                v21 = v20->f0x0_64;
                v20->f0x10_32 = 0;
                v20->f0x20_32 = 0;
                if ((uint64_t)v20 != a1->f0x58_64) {
                    v7->f0x0_64 = v21;
                } else {
                    a1->f0x58_64 = v21;
                }
                if ((uint64_t)v20 == a1->f0x50_64) {
                    a1->f0x50_64 = (uint64_t)v7;
                }
                a1->f0x48_32 = a1->f0x48_32 - 1;
                v22 = (struct s_14101b3e0_33 *)v7->f0x0_64;
                if (v20->f0x30_64 != 0) {
                    AK__MemoryMgr__Free(0) /* likely */;
                }
                v20->f0x2c_32 = 0;
                v20->f0x30_64 = 0;
                if (v20->f0x8_64 != 0) {
                    v20->f0x10_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v20->f0x8_64 = 0;
                    v20->f0x14_32 = 0;
                }
                if (v20->f0x18_64 != 0) {
                    v20->f0x20_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v20->f0x18_64 = 0;
                    v20->f0x24_32 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
                v20 = v22;
            }
        }
    }
    v23 = (struct s_14101b3e0_35 *)a1->f0x10_64;
    v24 = (struct s_14101b3e0_32 *)a1->f0x40_64;
    v25 = (struct s_14101b3e0_33 *)a1->f0x28_64;
    v26 = (struct s_14101b3e0_34 *)a1->f0x58_64;
    if (v23 != v5) {
        for (;;) {
            v27 = v23->f0xc0_32;
            if (v27 == 4) {
                v23->f0xa8_64 = 0;
            } else if (v27 == 3) {
                v23->f0xa8_64 = 0;
            } else {
                v28 = v23->f0xc4_32;
                if (v28 > 1) {
                    if (v28 == 3) goto L_14101b91a;
                } else if (v23->f0xd0_32 == 0) {
                    v23->f0xa8_64 = 0;
                    goto L_b82;
                }
                if ((int32_t)v23->f0xd8_32 >= (int32_t)v23->f0xd0_32) {
                    v23->f0xa8_64 = 0;
                    goto L_b82;
                }
            L_14101b91a:
                v29 = *(uint32_u *)(v23->f0x68_64 + 144);
                if (v29 == 0) {
                    v30 = v24->f0x20_32;
                    v31 = v24->f0x24_32;
                    if (v30 >= v31) {
                        if ((uint8_t)sub_14101acc0((void *)v24 + 24, v31 == 0 ? 1 : (v31 >> 1) + v31) == 0) {
                            v32 = 0;
                            goto L_b124;
                        }
                    }
                    if (v30 >= v24->f0x24_32) {
                        v32 = 0;
                    } else {
                        v33 = v24->f0x20_32;
                        v24->f0x20_32 = v33 + 1;
                        v32 = (uint64_t)v33 * 56 + v24->f0x18_64;
                        if (v32 != 0) {
                            *(uint32_u *)(v32 + 8) = 0xffffffff;
                            *(uint64_u *)v32 = 0;
                            *(uint64_u *)(v32 + 12) = 0;
                            *(uint64_u *)(v32 + 24) = 0;
                            *(uint64_u *)(v32 + 32) = 0;
                            *(uint64_u *)(v32 + 40) = 0;
                            *(uint64_u *)(v32 + 48) = 0;
                        }
                    }
                L_b124:
                    v34 = v23->f0xd4_32;
                    v23->f0xa8_64 = v32;
                    v24->f0x28_32 = v24->f0x28_32 + v34;
                    if (v24->f0x10_32 == v24->f0x20_32) {
                        v24 = (struct s_14101b3e0_32 *)v24->f0x0_64;
                    }
                } else if (v29 == 1) {
                    v35 = v25->f0x20_32;
                    v36 = v25->f0x24_32;
                    if (v35 >= v36) {
                        if ((uint8_t)sub_14101a9c0((void *)v25 + 24, v36 == 0 ? 1 : (v36 >> 1) + v36) == 0) {
                            v37 = 0;
                            goto L_b116;
                        }
                    }
                    if (v35 >= v25->f0x24_32) {
                        v37 = 0;
                    } else {
                        v38 = v25->f0x20_32;
                        v37 = v25->f0x18_64 + (uint64_t)v38 * 24;
                        v25->f0x20_32 = v38 + 1;
                        if (v37 != 0) {
                            *(uint64_u *)v37 = 0;
                            *(uint32_u *)(v37 + 8) = 0xffffffff;
                            *(uint64_u *)(v37 + 12) = 0;
                        }
                    }
                L_b116:
                    v39 = v23->f0xd4_32;
                    v23->f0xa8_64 = v37;
                    v25->f0x28_32 = v25->f0x28_32 + v39;
                    if (v25->f0x10_32 == v25->f0x20_32) {
                        v25 = (struct s_14101b3e0_33 *)v25->f0x0_64;
                    }
                } else if (v29 == 2) {
                    v40 = v26->f0x20_32;
                    v41 = v26->f0x24_32;
                    if (v40 >= v41) {
                        if ((uint8_t)sub_14101a9c0((void *)v26 + 24, v41 == 0 ? 1 : (v41 >> 1) + v41) == 0) {
                            v42 = 0;
                            goto L_b108;
                        }
                    }
                    if (v40 >= v26->f0x24_32) {
                        v42 = 0;
                    } else {
                        v43 = v26->f0x20_32;
                        v42 = v26->f0x18_64 + (uint64_t)v43 * 24;
                        v26->f0x20_32 = v43 + 1;
                        if (v42 != 0) {
                            *(uint64_u *)v42 = 0;
                            *(uint32_u *)(v42 + 8) = 0xffffffff;
                            *(uint64_u *)(v42 + 12) = 0;
                        }
                    }
                L_b108:
                    v44 = v23->f0xd4_32;
                    v23->f0xa8_64 = v42;
                    v26->f0x28_32 = v26->f0x28_32 + v44;
                    if (v26->f0x10_32 == v26->f0x20_32) {
                        v26 = (struct s_14101b3e0_34 *)v26->f0x0_64;
                    }
                }
            }
        L_b82:
            v23 = (struct s_14101b3e0_35 *)v23->f0x60_64;
            if (v23 == v5) break;
        }
        a1 = (struct s_14101b3e0_0 *)shadow_0;
        v2 = shadow_1;
    }
    while (v23 != NULL) {
        v23->f0xa8_64 = 0;
        v23 = (struct s_14101b3e0_35 *)v23->f0x60_64;
    }
    sub_141019630(a1->f0x40_64, (uint32_t)v2);
    v45 = (struct s_14101b3e0_33 *)a1->f0x28_64;
    while (v45 != NULL) {
        if (v45->f0x28_32 > v45->f0x2c_32) {
            if (v45->f0x30_64 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v45->f0x2c_32 = 0;
            v45->f0x30_64 = 0;
            v46 = AK__MemoryMgr__Malign(0) /* likely */;
            v45->f0x30_64 = v46;
            if (v46 == 0) break;
            v45->f0x2c_32 = v45->f0x28_32;
        }
        v47 = (struct s_14101b3e0_37 *)v45->f0x8_64;
        v48 = (uint64_t)v45->f0x10_32 * 48 + (uint64_t)v47;
        if ((uint64_t)v47 == v48) goto continue_b128;
        v49 = (void *)v45->f0x30_64;
        v50 = (struct s_14101b3e0_38 *)v45->f0x18_64;
        do {
            v50->f0x0_64 = (uint64_t)v49;
            if (v47->f0x14_32 != 0) {
                sub_141019b90(v47, (uint32_t)v2, v50, v49);
            } else {
                sub_14101a110(v47, (uint32_t)v2, v50);
            }
            v51 = (void *)v47 + 48;
            v49 = v49 + ((uint64_t)v47->f0x14_32 << 2);
            v50 = (void *)v50 + 24;
            v47 = v51;
        } while ((uint64_t)v47 != v48);
    continue_b128:
        v45 = (struct s_14101b3e0_33 *)v45->f0x0_64;
    }
    sub_141019920(a1->f0x58_64, (uint32_t)v2);
    v52 = (struct s_14101b3e0_35 *)a1->f0x10_64;
    while (v52 != NULL) {
        sub_141016f60(v52);
        v52 = (struct s_14101b3e0_35 *)v52->f0x60_64;
    }
    v53 = (struct s_14101b3e0_35 *)a1->f0x10_64;
    v54 = NULL;
    v55 = NULL;
    while (v53 != NULL) {
        v56 = v53->f0xc0_32;
        if (v56 == 4 || v56 == 3 || ((int32_t)v53->f0xc4_32 <= 1 && v53->f0xd0_32 == 0)) {
            v57 = (struct s_14101b3e0_35 *)v53->f0x60_64;
            if ((uint64_t)v53 != a1->f0x10_64) {
                v55->f0x60_64 = (uint64_t)v57;
            } else {
                a1->f0x10_64 = (uint64_t)v57;
            }
            if ((uint64_t)v53 == a1->f0x8_64) {
                a1->f0x8_64 = (uint64_t)v55;
            }
            a1->f0x0_32 = a1->f0x0_32 - 1;
            v53->f0x60_64 = (uint64_t)v54;
            v54 = v53;
            v53 = v57;
        } else {
            v55 = v53;
            v53 = (struct s_14101b3e0_35 *)v53->f0x60_64;
        }
    }
    while (v54 != NULL) {
        v58 = (struct s_14101b3e0_35 *)v54->f0x60_64;
        sub_141018390(v54);
        v59 = v54->f0xbc_32;
        v54->f0xbc_32 = v59 - 1;
        if (v59 == 1) {
            VCALL(v54, 2)(v54, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v54 = v58;
    }
    return shadow_2;
}
