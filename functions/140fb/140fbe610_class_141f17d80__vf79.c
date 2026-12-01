/* class_141f17d80::vf79 @ 0x140fbe610
 * name: class_141f17d80::vf79 (vtable); C name class_141f17d80__vf79
 * 1312 bytes, 66 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbe62e (indirect)
 *   0x140fbe64a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140fbe701 EnterCriticalSection (import)
 *   0x140fbe712 LeaveCriticalSection (import)
 *   0x140fbe739 LeaveCriticalSection (import)
 *   0x140fbe758 (indirect)
 *   0x140fbe773 (indirect)
 *   0x140fbe796 SetEvent (import)
 *   0x140fbe7c9 (indirect)
 *   0x140fbe8a6 sub_140fba1e0
 *   0x140fbe8d4 (indirect)
 *   0x140fbe8f3 (indirect)
 *   0x140fbe923 sub_141006d70
 *   0x140fbe9ff (indirect)
 *   0x140fbea44 (indirect)
 *   0x140fbea5f sub_140fa1b30
 *   0x140fbeaa9 sub_140fbc1b0
 *   0x140fbeae1 sub_140fa1ef0
 *   0x140fbeaf1 sub_140fa1ef0
 * structure: 39 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517bf8 g_142517bf8 read 8
 *   0x1425183e0 g_1425183e0 read|arg 8
 *   0x1425183e8 g_1425183e8 read|write 4
 *   0x1425183ec g_1425183ec read 4
 * class: class_141f17d80 (slot 79, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 79 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 79 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i32@rax class_141f17d80__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x100_32, f0x108_32, f0x188_32 */

struct s_140fbe610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe610_32) == 12, "");

struct s_140fbe610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe610_33) == 164, "");

struct s_140fbe610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fbe610_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe610_34) == 24, "");

struct s_140fbe610_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe610_35) == 12, "");

struct s_140fbe610_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe610_36) == 18, "");

struct s_140fbe610_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe610_37) == 7, "");

struct s_140fbe610_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint16_t f0x5_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe610_38) == 7, "");

struct s_140fbe610_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe610_39) == 396, "");

// 0x140fbe610 class_141f17d80__vf79 (1312 bytes)
// likely: the result (heuristic)
int32_t class_141f17d80__vf79(struct class_141f17d80 *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v8, v9, v13, v14, v21, v22, v25, v27, v28, v29, v33, v34, v35, v36, v37, v38, v39,
        v43, v45, v46, v51, v54, v58, v59, v60, v62, v64, v67, v68;
    struct s_140fbe610_32 *v2;
    uint8_t v4, v47, v49, v55;
    struct s_140fbe610_33 *v5;
    int32_t v6, v11, v16;
    void *v7, *v17, *v19, *v20, *v40, *v56, *v57, *v61, *v63, *v65, *v66, *v69;
    struct s_140fbe610_34 *v10;
    uint64_t v12, v18, v30, v32;
    bool v15, v42;
    struct s_140fbe610_35 *v23;
    int64_t v24;
    struct s_140fbe610_36 *v26;
    uint128_t v31;
    uint16_t v41;
    struct s_140fbe610_37 *v44;
    struct s_140fbe610_38 *v48, *v52;
    int8_t v50, v53;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = (uint32_t)this->vt->vf15__purecall(this) /* likely */;
    if (v1 != 0 && v1 != 10) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    v2 = (struct s_140fbe610_32 *)shadow_1;
    shadow_1 = (uint64_t)&v2->f0x4_32;
    v3 = v2->f0x4_32;
    shadow_1 = (uint64_t)&v2->f0x8_32;
    if (v3 == 0) {
        this->f0x188_32 = v2->f0x8_32;
        shadow_1 = (uint64_t)v2 + 12;
        v4 = 1;
    } else {
        v5 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v6 = v5->f0x58_32;
            if (v6 < 0) {
                v7 = (void *)v5 + 96;
                EnterCriticalSection(v7) /* likely */;
                if ((int32_t)v5->f0x58_32 < 0) break;
                LeaveCriticalSection(v7) /* likely */;
            } else {
                v8 = v5->f0x58_32;
                v5->f0x58_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
                if ((uint32_t)v6 == v8) break;
            }
        }
        v9 = v5->f0xa0_32;
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)(v5->f0x98_64 + ((uint64_t)(v3 % v9) << 3));
            if (v10 != NULL) {
                while (v10->f0x10_32 != v3) {
                    v10 = (struct s_140fbe610_34 *)v10->f0x8_64;
                    if (v10 == NULL) break;
                }
            }
            if (v10 != NULL) {
                v10->f0x14_32 = v10->f0x14_32 + 1;
            }
        }
        v11 = v5->f0x58_32;
        if (v11 < 0) {
            LeaveCriticalSection((void *)v5 + 96) /* likely */;
        } else {
            v12 = (uint32_t)v11;
            for (;;) {
                v13 = v12 - 1;
                v14 = v5->f0x58_32;
                v15 = (uint32_t)v12 == v14;
                v5->f0x58_32 = v15 ? v13 : v14;
                if (v15) break;
                v16 = v5->f0x58_32;
                if (v16 <= -1) {
                    LeaveCriticalSection((void *)v5 + 96) /* likely */;
                    goto L_b22;
                }
                v12 = (uint32_t)v16;
            }
            if (v13 == 0 && (int32_t)v5->f0x88_32 >= 1) {
                SetEvent(v5->f0x90_64) /* likely */;
            }
        }
    L_b22:
        v17 = (void *)(v10 == NULL ? 0 : (uint64_t)v10 - 16);
        if (v17 == NULL) {
            return 92;
        }
        v18 = VCALL(v17, 7)(v17, this) /* likely */;
        v19 = v17 + 16;
        v20 = v17 + 36;
        v21 = *(uint32_u *)v20;
        *(uint32_u *)v20 = v21 - 1;
        if (v21 == 1) {
            VCALL(v19, 3)(v19) /* likely */;
        }
        if ((uint32_t)v18 != 1) {
            return v18;
        }
        v4 = 0;
    }
    v22 = (uint32_t)this->vt->vf62__purecall(this, &shadow_1, &shadow_2) /* likely */;
    if (v22 != 1) {
        return v22;
    }
    v23 = (struct s_140fbe610_35 *)shadow_1;
    v24 = (int32_t)v23->f0x0_32 * (uint64_t)*(uint32_u *)&g_14238fe74;
    shadow_1 = (uint64_t)&v23->f0x4_32;
    v25 = v24 / 1000;
    v26 = (void *)v23 + 12;
    this->f0x100_32 = v25 <= *(uint16_u *)&g_14238fe7c ? 0 : v25;
    v27 = v23->f0x4_32;
    shadow_1 = (uint64_t)&v23->f0x8_32;
    this->f0x108_32 = v27;
    v28 = v23->f0x8_32;
    shadow_1 = (uint64_t)v26;
    if (v28 != 0) {
        v29 = 0;
        for (;;) {
            v30 = v26->f0x0_32;
            shadow_1 = (uint64_t)&v26->f0x4_32;
            v31 = v26->f0x4_32;
            shadow_1 = (uint64_t)&v26->f0x8_32;
            v32 = v26->f0x8_32;
            shadow_1 = (uint64_t)&v26->f0xc_32;
            v33 = v26->f0xc_32;
            shadow_1 = (uint64_t)&v26->f0x10_8;
            v34 = v26->f0x10_8;
            shadow_1 = (uint64_t)&v26->f0x11_8;
            v35 = v26->f0x11_8;
            shadow_1 = (uint64_t)v26 + 18;
            v36 = (uint32_t)sub_140fba1e0(this, v30, v31, v32, v33, v34, v35);
            if (v36 != 1) {
                return v36;
            }
            v37 = v29 + 1;
            if (v37 >= v28) break;
            v26 = (struct s_140fbe610_36 *)shadow_1;
            v29 = v37;
        }
    }
    v38 = (uint32_t)this->vt->vf63__purecall(this, &shadow_1) /* likely */;
    if (v38 != 1) {
        return v38;
    }
    v39 = (uint32_t)this->vt->vf64__purecall(this, &shadow_1) /* likely */;
    if (v39 != 1) {
        return v39;
    }
    v40 = (void *)shadow_1;
    v41 = *(uint16_u *)v40;
    shadow_1 = (uint64_t)v40 + 2;
    v42 = v41 == 0;
    if (!v42) {
        v43 = (uint32_t)sub_141006d70(this, v41);
        if (v43 != 1) {
            return v43;
        }
        if (!v42) {
            v44 = (struct s_140fbe610_37 *)shadow_1;
            v45 = 0;
            do {
                v46 = v44->f0x0_32;
                shadow_1 = (uint64_t)&v44->f0x4_8;
                local_54 = v46;
                v47 = v44->f0x4_8;
                v48 = (void *)v44 + 7;
                shadow_1 = (uint64_t)&v44->f0x5_8;
                local_58 = v47;
                v49 = v44->f0x5_8;
                shadow_1 = (uint64_t)&v44->f0x6_8;
                local_57 = v49;
                v50 = v44->f0x6_8;
                shadow_1 = (uint64_t)v48;
                v51 = (uint32_t)(uint8_t)v50 & 0x7f;
                if (v50 > -1) {
                    v52 = v48;
                } else {
                    v52 = (void *)v44 + 8;
                    for (;;) {
                        v53 = v48->f0x0_8;
                        shadow_1 = (uint64_t)v52;
                        v51 = ((uint32_t)(uint8_t)v53 & 0x7f) | (v51 << 7);
                        if (v53 < 0) {
                            v48 = v52;
                            v52 = (void *)v52 + 1;
                        } else {
                            v48 = v52;
                            break;
                        }
                    }
                }
                local_50 = v51;
                v54 = v48->f0x0_32;
                shadow_1 = (uint64_t)&v52->f0x4_8;
                local_4c = v54;
                v55 = v52->f0x4_8;
                v56 = (void *)v52 + 7;
                shadow_1 = (uint64_t)&v52->f0x5_16;
                local_56 = v55;
                local_48 = v52->f0x5_16;
                v57 = (void *)(uint64_t)this->vt;
                shadow_1 = (uint64_t)v56;
                v58 = (uint32_t)((struct class_141f17d80_vtbl *)v57)->vf56(this, &local_58, v56) /* likely */;
                if (v58 != 1) {
                    return v58;
                }
                v59 = v45 + 1;
                v60 = local_48;
                v44 = (struct s_140fbe610_37 *)(shadow_1 + (uint64_t)v60 * 12);
                shadow_1 = (uint64_t)v44;
                shadow_2 = shadow_2 + v60 * 0xfffffff4;
                v45 = v59;
            } while (v45 < v41);
        }
    }
    v61 = (void *)this + 40;
    v62 = (uint32_t)VCALL(v61, 15)(v61, &shadow_1) /* likely */;
    if (v62 != 1) {
        return v62;
    }
    if (v4 == 0) {
        this->f0x188_32 = *(uint32_u *)(this->f0x78_64 + 392);
        return v62;
    }
    sub_140fa1b30(shadow_0);
    v63 = *(ptr_u *)&g_1425183e0;
    v64 = *(uint32_u *)&g_1425183e8;
    v65 = v63 + ((uint64_t)v64 << 3);
    if (v63 == v65) {
        v66 = v63;
    } else {
        v66 = v63;
        while (*(uint64_u *)v66 != (uint64_t)this) {
            v66 = v66 + 8;
            if (v66 == v65) break;
        }
    }
    if ((v66 != v65 ? (uint64_t)v66 : 0) != 0) {
        v67 = v62;
        sub_140fa1ef0(shadow_0) /* likely */;
        return v67;
    }
    if (v64 < *(uint32_u *)&g_1425183ec) {
        v68 = v64;
    } else {
        if ((uint8_t)sub_140fbc1b0(&g_1425183e0) == 0 || v64 >= *(uint32_u *)&g_1425183ec) {
            v67 = 52;
            sub_140fa1ef0(shadow_0) /* likely */;
            return v67;
        }
        v68 = *(uint32_u *)&g_1425183e8;
        v63 = *(ptr_u *)&g_1425183e0;
    }
    *(uint32_u *)&g_1425183e8 = v68 + 1;
    v69 = v63 + ((uint64_t)v68 << 3);
    if (v69 != NULL) {
        *(ptr_u *)v69 = this;
        sub_140fa1ef0(shadow_0) /* likely */;
        return v62;
    }
    v67 = 52;
    sub_140fa1ef0(shadow_0) /* likely */;
    return v67;
}
