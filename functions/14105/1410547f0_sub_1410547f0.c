/* sub_1410547f0 @ 0x1410547f0
 * 1508 bytes, 82 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141054809 (indirect)
 *   0x141054817 (indirect)
 *   0x14105482d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141054853 sub_141007f00
 *   0x141054905 sub_140fb06d0
 *   0x14105491c sub_140fafb50
 *   0x14105497a sub_140fbc2d0
 *   0x1410549bc (indirect)
 *   0x141054a10 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141054ad4 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141054b87 sub_141053230
 *   0x141054bb1 sub_141052580
 *   0x141054bfc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141054cf2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 49 ifs, 0 switches, 9 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f1e9d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410547f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0xce_8, f0xf4_32, f0x120_32, f0x120_64, f0x124_8, f0x128_32, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_32, f0x154_32, f0x158_64, f0x160_64, f0x168_64, f0x170_64, … (20 in all) */

struct s_1410547f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint32_t f0x5_32;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410547f0_32) == 10, "");

struct class_141f1e9c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1410547f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410547f0_34 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1410547f0_34 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410547f0_33) == 40, "");

struct s_1410547f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410547f0_34) == 24, "");

struct s_1410547f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410547f0_35 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410547f0_35) == 12, "");

struct s_1410547f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410547f0_36 * */
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410547f0_36) == 24, "");

struct s_1410547f0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint32_t f0x6_32;
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410547f0_37) == 14, "");

struct s_1410547f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410547f0_38 * */
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410547f0_38) == 24, "");

// 0x1410547f0 sub_1410547f0 (1508 bytes)
// likely: the result (heuristic)
int32_t sub_1410547f0(struct class_141f1e9d8 *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v11, v14, v15, v17, v21, v22, v23, v24, v29, v30, v31, v32, v41, v42, v43, v45,
        v46, v47, v48, v51, v53, v56, v57, v61, v63, v70, v71;
    struct s_1410547f0_32 *v2;
    uint8_t v3, v7, v16, v55, v58, v59, v60;
    uint64_t v6, v9, v20, v38, v44, v66, v69;
    void *v8, *v12, *v18, *v19, *v25, *v28, *v33;
    struct class_141f1e9c8 *v10;
    bool v13, v26, v49;
    struct s_1410547f0_33 *v27, *v36, *v37, *v39, *v40;
    struct s_1410547f0_35 *v34;
    struct s_1410547f0_34 *v35;
    struct s_1410547f0_36 *v50, *v52, *v64, *v65, *v67, *v68;
    struct s_1410547f0_37 *v54;
    struct s_1410547f0_38 *v62;
    uint8_t local_48[8];
    uint8_t local_40[4];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)this->vt->vf15__purecall(this) /* likely */ != 4) {
        this->vt->vf15__purecall(this) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    shadow_1 = shadow_1 + 4;
    v1 = (uint32_t)sub_141007f00(this, &shadow_1, &shadow_2, 0);
    if (v1 != 1) {
        return v1;
    }
    v2 = (struct s_1410547f0_32 *)shadow_1;
    v3 = v2->f0x0_8;
    shadow_1 = (uint64_t)&v2->f0x1_32;
    v4 = v2->f0x1_32;
    shadow_1 = (uint64_t)&v2->f0x5_32;
    *(uint32_u *)shadow_0 = v4;
    v5 = v2->f0x5_32;
    shadow_1 = (uint64_t)&v2->f0x9_8;
    v6 = this->f0x124_8;
    v7 = v2->f0x9_8;
    v8 = (void *)v2 + 10;
    shadow_1 = (uint64_t)v8;
    *(uint8_t *)&shadow_0[4] = (v3 == 1) + 2;
    v9 = *(uint64_u *)shadow_0;
    if (((v6 << 32) | this->f0x120_32) != (((uint64_t)(uint8_t)(v9 >> 32) << 32) | v4)) {
        v10 = (struct class_141f1e9c8 *)this->f0x188_64;
        if (v10 != NULL) {
            do {
                sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, this->f0x120_64, v10);
                if (v4 != 0) {
                    sub_140fafb50(*(uint64_u *)&g_pGameSyncMgr, v9, v10);
                }
                v10 = (struct class_141f1e9c8 *)v10->f0x8_64;
            } while (v10 != NULL);
            v8 = (void *)shadow_1;
        }
    }
    this->f0xce_8 = this->f0xce_8 & 0xfe;
    this->f0x120_64 = v9;
    this->f0x128_32 = v5;
    this->f0xce_8 = this->f0xce_8 | (v7 != 0);
    v11 = *(uint32_u *)v8;
    v12 = v8 + 4;
    shadow_1 = (uint64_t)v12;
    v13 = v11 == 0;
    if (v13) {
        v14 = 1;
    } else {
        v15 = this->f0xf4_32;
        if (v11 <= v15) {
            v14 = 1;
        } else {
            v16 = (uint8_t)sub_140fbc2d0((void *)this + 224, v11 - v15);
            v14 = v16 != 0 ? (uint32_t)1 : 52;
            if (v16 == 0) {
                return v14;
            }
            v12 = (void *)shadow_1;
        }
        if (!v13) {
            v17 = 0;
            for (;;) {
                *(uint32_u *)shadow_0 = *(uint32_u *)v12;
                v18 = v12 + 4;
                v19 = (void *)(uint64_t)this->vt;
                *(uint8_t *)&shadow_0[4] = 0;
                v20 = *(uint64_u *)shadow_0;
                shadow_1 = (uint64_t)v18;
                v21 = (uint32_t)((struct class_141f1e9d8_vtbl *)v19)->vf8(this, v20, __noarg, v18) /* likely */;
                if (v21 != 1 && v21 != 15) break;
                v22 = v17 + 1;
                if (v22 >= v11) break;
                v12 = (void *)shadow_1;
                v17 = v22;
            }
            v14 = v21;
            v12 = (void *)shadow_1;
        }
    }
    v23 = v14;
    if (v14 != 1) {
        v14 = v23;
    } else {
        v24 = *(uint32_u *)v12;
        v25 = v12 + 4;
        shadow_1 = (uint64_t)v25;
        v26 = v24 == 0;
        if (!v26) {
            v27 = (struct s_1410547f0_33 *)AK__MemoryMgr__Malloc(0, (uint64_t)v24 * 40) /* likely */;
            this->f0x148_64 = (uint64_t)v27;
            if (v27 != NULL) {
                this->f0x150_32 = v24;
                this->f0x140_64 = (uint64_t)v27;
                if (!v26) {
                    v28 = (void *)v27 + 32;
                    v29 = 0;
                    do {
                        if ((uint64_t)v28 != 24) {
                            *(uint64_u *)(v28 - 8) = 0;
                            *(uint64_u *)v28 = 0;
                        }
                        v30 = v29 + 1;
                        v27->f0x0_64 = (uint64_t)v28 + 8;
                        v27 = (void *)v27 + 40;
                        v28 = v28 + 40;
                        v29 = v30;
                    } while (v29 < this->f0x150_32);
                }
                *(uint64_u *)((void *)v27 - 40) = 0;
            }
            v25 = (void *)shadow_1;
        }
        if (!v26) {
            v31 = 0;
            do {
                v32 = *(uint32_u *)v25;
                v33 = v25 + 4;
                v34 = (struct s_1410547f0_35 *)this->f0x130_64;
                shadow_1 = (uint64_t)v33;
                if (v34 == NULL) {
                    v35 = NULL;
                } else {
                    while (v34->f0x8_32 != v32) {
                        v34 = (struct s_1410547f0_35 *)v34->f0x0_64;
                        if (v34 == NULL) {
                            v35 = NULL;
                            goto L_b37;
                        }
                    }
                    v35 = (void *)v34 + 16;
                    if ((uint64_t)v34 != 0xfffffffffffffff0) goto L_b47;
                }
            L_b37:
                if (this->f0x140_64 == 0) {
                    v36 = (struct s_1410547f0_33 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
                    if (v36 == NULL) {
                        v23 = 52;
                        return v23;
                    }
                    if ((uint64_t)v36 != 0xfffffffffffffff8) {
                        v36->f0x18_64 = (uint64_t)v35;
                        v36->f0x20_64 = 0;
                    }
                    v36->f0x0_64 = this->f0x140_64;
                    this->f0x140_64 = (uint64_t)v36;
                }
                v37 = (struct s_1410547f0_33 *)this->f0x138_64;
                v38 = this->f0x140_64;
                if (v37 != NULL) {
                    v37->f0x0_64 = v38;
                } else {
                    this->f0x130_64 = v38;
                }
                v39 = (struct s_1410547f0_33 *)this->f0x140_64;
                this->f0x138_64 = (uint64_t)v39;
                this->f0x140_64 = v39->f0x0_64;
                v39->f0x0_64 = (uint64_t)v35;
                this->f0x154_32 = this->f0x154_32 + 1;
                v40 = (struct s_1410547f0_33 *)this->f0x138_64;
                if ((uint64_t)v40 == 0xfffffffffffffff8) {
                    v23 = 52;
                    return v23;
                }
                v40->f0x8_32 = v32;
                if ((uint64_t)v40 == 0xfffffffffffffff0) {
                    v23 = 52;
                    return v23;
                }
                v33 = (void *)shadow_1;
                v35 = (void *)v40 + 16;
            L_b47:
                v41 = *(uint32_u *)v33;
                v25 = v33 + 4;
                shadow_1 = (uint64_t)v25;
                v42 = v35->f0x14_32;
                if (v41 > v42) {
                    sub_141053230(v35, v41 - v42);
                    v25 = (void *)shadow_1;
                }
                if (v41 == 0) goto continue_b53;
                v43 = 0;
                do {
                    v44 = *(uint32_u *)v25;
                    shadow_1 = (uint64_t)v25 + 4;
                    v45 = (uint32_t)sub_141052580(this, v35, v44);
                    if (v45 != 1) {
                        v23 = v45;
                        return v23;
                    }
                    v25 = (void *)shadow_1;
                    v46 = v43 + 1;
                    v43 = v46;
                } while (v43 < v41);
                v23 = v45;
            continue_b53:
                v47 = v31 + 1;
                v31 = v47;
            } while (v31 < v24);
        }
        v48 = *(uint32_u *)v25;
        shadow_1 = (uint64_t)v25 + 4;
        v49 = v48 == 0;
        if (!v49) {
            v50 = (struct s_1410547f0_36 *)AK__MemoryMgr__Malloc(0, (uint64_t)v48 * 24) /* likely */;
            this->f0x170_64 = (uint64_t)v50;
            if (v50 != NULL) {
                this->f0x178_32 = v48;
                this->f0x168_64 = (uint64_t)v50;
                if (!v49) {
                    v51 = 0;
                    for (;;) {
                        v52 = (void *)v50 + 24;
                        v53 = v51 + 1;
                        v50->f0x0_64 = (uint64_t)v52;
                        if (v53 < this->f0x178_32) {
                            v50 = v52;
                            v51 = v53;
                        } else {
                            v50 = v52;
                            break;
                        }
                    }
                }
                *(uint64_u *)((void *)v50 - 24) = 0;
            }
            v54 = (struct s_1410547f0_37 *)shadow_1;
            if (v49) {
                return v23;
            }
            v55 = *(uint8_t *)local_40;
            v56 = 0;
            for (;;) {
                v57 = v54->f0x0_32;
                shadow_1 = (uint64_t)&v54->f0x4_8;
                v58 = v54->f0x4_8;
                shadow_1 = (uint64_t)&v54->f0x5_8;
                v59 = v54->f0x5_8 & 7;
                shadow_1 = (uint64_t)&v54->f0x6_32;
                v60 = ((v58 & 3) << 3) | v59 | (v55 & 0xe0);
                *(uint32_u *)local_48 = v54->f0x6_32;
                shadow_1 = (uint64_t)&v54->f0xa_32;
                v61 = v54->f0xa_32;
                shadow_1 = (uint64_t)v54 + 14;
                *(uint8_t *)local_40 = v60;
                this->f0x190_8 = this->f0x190_8 | ((v60 >> 3) & 1);
                v62 = (struct s_1410547f0_38 *)this->f0x158_64;
                *(uint32_u *)&local_48[4] = v61;
                while (v62 != NULL) {
                    if (v62->f0x8_32 != v57) goto continue_141054cd9;
                    if ((uint64_t)v62 == 0xfffffffffffffff4) break;
                    v63 = *(uint32_u *)local_40;
                    v62->f0xc_64 = *(uint64_u *)local_48;
                    v62->f0x14_32 = v63;
                    goto L_b75;
                continue_141054cd9:
                    v62 = (struct s_1410547f0_38 *)v62->f0x0_64;
                }
                if (this->f0x168_64 == 0) {
                    v64 = (struct s_1410547f0_36 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
                    if (v64 == NULL) {
                        v23 = 52;
                        return v23;
                    }
                    v64->f0x0_64 = this->f0x168_64;
                    this->f0x168_64 = (uint64_t)v64;
                }
                v65 = (struct s_1410547f0_36 *)this->f0x160_64;
                v66 = this->f0x168_64;
                if (v65 != NULL) {
                    v65->f0x0_64 = v66;
                } else {
                    this->f0x158_64 = v66;
                }
                v67 = (struct s_1410547f0_36 *)this->f0x168_64;
                this->f0x160_64 = (uint64_t)v67;
                this->f0x168_64 = v67->f0x0_64;
                v67->f0x0_64 = 0;
                this->f0x17c_32 = this->f0x17c_32 + 1;
                v68 = (struct s_1410547f0_36 *)this->f0x160_64;
                if ((uint64_t)v68 == 0xfffffffffffffff8) {
                    v23 = 52;
                    return v23;
                }
                v69 = *(uint64_u *)local_48;
                v70 = *(uint32_u *)local_40;
                v68->f0x8_32 = v57;
                v68->f0xc_64 = v69;
                v68->f0x14_32 = v70;
                if ((uint64_t)v68 == 0xfffffffffffffff4) {
                    v23 = 52;
                    return v23;
                }
            L_b75:
                v71 = v56 + 1;
                if (v71 >= v48) break;
                v54 = (struct s_1410547f0_37 *)shadow_1;
                v55 = v60;
                v56 = v71;
            }
        }
        v14 = v23;
    }
    return v14;
}
