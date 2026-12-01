/* class_141f20680::vf6 @ 0x1410691f0
 * name: class_141f20680::vf6 (vtable); C name class_141f20680__vf6
 * 1709 bytes, 103 blocks, 447 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141069235 CoInitializeEx (import)
 *   0x14106924f (indirect)
 *   0x141069265 sub_140fd3940
 *   0x14106928f sub_140fd3940
 *   0x1410692b0 sub_140fd3ed0
 *   0x1410692c4 (indirect)
 *   0x1410692eb (indirect)
 *   0x141069336 CoUninitialize (import)
 *   0x141069364 sub_140fd3940
 *   0x14106937c sub_140fd3db0
 *   0x14106938f (indirect)
 *   0x1410693b1 (indirect)
 *   0x1410693d7 (indirect)
 *   0x141069402 (indirect)
 *   0x141069410 PropVariantClear (import)
 *   0x141069426 (indirect)
 *   0x141069436 sub_14106b460
 *   0x141069447 PropVariantClear (import)
 *   0x141069459 (indirect)
 *   0x1410694fb (indirect)
 *   0x14106950b (indirect)
 *   0x14106954b sub_1410698a0
 *   0x14106957e (indirect)
 *   0x14106958e (indirect)
 *   0x1410695cb sub_141069e30
 *   0x1410695e0 (indirect)
 *   0x14106963e (indirect)
 *   0x141069657 (indirect)
 *   0x141069667 (indirect)
 *   0x14106969a CreateThread (import)
 *   0x1410696bd sub_140fa3770
 *   0x1410696cf SetThreadPriority (import)
 *   0x1410696f2 GetCurrentProcess (import)
 *   0x141069703 GetProcessAffinityMask (import)
 *   0x141069717 SetThreadAffinityMask (import)
 *   0x141069725 ResumeThread (import)
 *   0x141069732 CloseHandle (import)
 *   0x14106974f (indirect)
 *   0x1410697f1 (indirect)
 *   0x141069825 (indirect)
 *   0x141069874 (indirect)
 * structure: 46 ifs, 0 switches, 1 loops, 13 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f206f0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 *   0x141f20760 "AK_MSCoreAudioThread"
 * globals:
 *   0x141f1a3a8 g_141f1a3a8 arg
 *   0x142518620 g_142518620 read|write 8
 * class: class_141f20680 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f20680 vtable_141f20680 [code]
 * interface:
 *   signature: i32@rax class_141f20680__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x12_16, f0x18_64, f0x20_64, f0x28_32, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x68_32, f0x70_16, f0x128_64, f0x250_64, f0x260_32, … (18 in all) */

struct s_1410691f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint16_t f0x16_16;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_3) == 25, "");

struct s_1410691f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_32) == 12, "");

struct s_1410691f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_33) == 12, "");

struct s_1410691f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_34) == 12, "");

struct s_14106b460_1; /* likely: accessed elsewhere (types.h) */

struct s_1410691f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_35) == 8, "");

struct s_1410691f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_36) == 72, "");

struct s_1410691f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_37) == 136, "");

struct s_1410691f0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_38) == 8, "");

struct s_1410691f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_39) == 32, "");

struct s_1410691f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410691f0_40) == 8, "");

// 0x1410691f0 class_141f20680__vf6 (1709 bytes)
// likely: the result (heuristic)
int32_t class_141f20680__vf6(struct class_141f20680 *this, uint64_t a2, void *a3, struct s_1410691f0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v22, v33, v36, v46, v51, v52, v55, v61, v62, v63;
    uint32_t v3, v4, v10, v16, v18, v19, v21, v23, v27, v28, v29, v32, v34, v35, v38, v39, v40, v43, v44,
        v45, v53, v54, v56, v57, v58, v59;
    struct s_1410691f0_33 *v6;
    struct s_1410691f0_32 *v7;
    void *v8, *v9, *v12, *v13, *v14, *v15, *v17, *v24, *v25, *v30, *v31, *v37, *v41, *v47, *v48, *v49,
        *v60, *v64;
    struct s_1410691f0_34 *v11;
    uint8_t v20;
    struct s_1410691f0_36 *v26;
    struct s_1410691f0_40 *v42;
    struct s_1410691f0_39 *v50;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[8];
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_2 = a3;
    shadow_1 = a2;
    v1 = CoInitializeEx(0, 2) /* likely */;
    this->f0x8_64 = (uint64_t)a3;
    VCALL(a3, 3)(a3, &shadow_0, (void *)this + 16) /* likely */;
    this->f0x10_32 = this->f0x12_16;
    v2 = *(uint64_u *)&g_142518620;
    if (v2 == 0) {
        v2 = sub_140fd3940();
        *(uint64_u *)&g_142518620 = v2;
        if (v2 == 0) {
            v3 = 2;
            goto L_b11;
        }
    }
    v4 = shadow_0;
    if (v4 != 0) {
        v5 = v4;
        v6 = (void *)this + 32;
    } else {
        if (v2 == 0) {
            v2 = sub_140fd3940();
            *(uint64_u *)&g_142518620 = v2;
        }
        v7 = (struct s_1410691f0_32 *)sub_140fd3ed0(v2, local_68, this->f0x10_32 == 176 ? (uint32_t)2 : 0) /* likely */;
        v8 = (void *)this->f0x20_64;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8) /* likely */;
            this->f0x20_64 = 0;
        }
        this->f0x20_64 = v7->f0x0_64;
        this->f0x28_32 = v7->f0x8_32;
        v7->f0x0_64 = 0;
        v9 = *(ptr_u *)local_68;
        if (v9 != NULL) {
            VCALL(v9, 2)(v9) /* likely */;
            *(uint64_u *)local_68 = 0;
        }
        if (this->f0x20_64 == 0) {
            v3 = 93;
            goto L_b11;
        }
        v10 = this->f0x28_32;
        v2 = *(uint64_u *)&g_142518620;
        shadow_0 = v10;
        v5 = v10;
        v6 = (void *)this + 32;
    }
    if (v2 == 0) {
        v2 = sub_140fd3940();
        v5 = shadow_0;
        *(uint64_u *)&g_142518620 = v2;
    }
    v11 = (struct s_1410691f0_34 *)sub_140fd3db0(v2 + 8, local_68, v5);
    v12 = (void *)v6->f0x0_64;
    if (v12 != NULL) {
        VCALL(v12, 2)(v12) /* likely */;
        v6->f0x0_64 = 0;
    }
    v6->f0x0_64 = v11->f0x0_64;
    v6->f0x8_32 = v11->f0x8_32;
    v11->f0x0_64 = 0;
    v13 = *(ptr_u *)local_68;
    if (v13 != NULL) {
        VCALL(v13, 2)(v13) /* likely */;
        *(uint64_u *)local_68 = 0;
    }
    v14 = (void *)v6->f0x0_64;
    if (v14 == NULL || v6->f0x8_32 == -1) {
        v3 = 2;
    } else {
        VCALL(v14, 4)(v14, 0, local_78) /* likely */;
        v15 = *(ptr_u *)local_78;
        if (v15 == NULL) {
            v3 = 2;
        } else {
            local_48 = 0;
            *(uint128_u *)local_58 = 0;
            VCALL(v15, 5)(v15, &g_141f1a3a8, local_58) /* likely */;
            if (*(uint16_u *)local_58 != 0) {
                v16 = *(uint32_u *)sub_14106b460(local_68, local_48);
                local_70 = (uint8_t)v16;
                PropVariantClear(local_58) /* likely */;
                v17 = *(ptr_u *)local_78;
                if (v17 != NULL) {
                    VCALL(v17, 2)(v17) /* likely */;
                    *(uint64_u *)local_78 = 0;
                }
                v18 = this->f0x10_32;
                v19 = *(uint32_u *)(a5 + 4);
                *(uint32_u *)local_78 = v19;
                if (v18 != 174 || a4 == NULL) {
                    v20 = 0;
                    v21 = 0xffffffff;
                    v22 = 0xffffffff;
                } else {
                    this->f0x18_64 = (uint64_t)a4;
                    if (a4->f0x8_8 == 0 || (v19 & 0xfffff000) == 0x4000) {
                        v20 = 0;
                    } else {
                        v20 = 1;
                    }
                    v23 = v19 & 0xf00;
                    if ((v23 > 768 || ((uint8_t)v19 == 0 && v23 != 768)) && v20 != 0) {
                        *(uint32_u *)local_78 = *(uint32_u *)((void *)a4 + (local_70 != 2 ? (uint64_t)16 : 12));
                    } else {
                        *(uint32_u *)local_78 = v19;
                    }
                    if (a4->f0x14_8 == 0) {
                        v21 = 0xffffffff;
                        v22 = 0xffffffff;
                    } else {
                        v24 = (void *)this->f0x8_64;
                        *(uint32_u *)local_68 = a4->f0x16_16;
                        v25 = (void *)VCALL(v24, 1)(v24, 16, 0xffffffff) /* likely */;
                        v26 = (struct s_1410691f0_36 *)VCALL(v25, 17)(v25) /* likely */;
                        v27 = *(uint32_u *)local_68;
                        v28 = v26->f0x44_32;
                        if (v28 >= v27) {
                            v21 = v27;
                            v22 = v28;
                        } else {
                            v21 = 0xffffffff;
                            v22 = 0xffffffff;
                        }
                    }
                    *(uint8_t *)(this->f0x18_64 + 24) = 0;
                }
                if (v20 == 0) {
                    v29 = v16;
                } else if ((uint32_t)sub_1410698a0(this, v21, v22) != 1) {
                    v29 = v16;
                } else {
                    this->f0x267_8 = (uint8_t)(local_70 == 2 ? (uint32_t)4 : 0) | (this->f0x267_8 & 0xfb) | 2;
                    v30 = (void *)this->f0x8_64;
                    v31 = (void *)VCALL(v30, 1)(v30) /* likely */;
                    this->f0x260_32 = *(uint32_u *)(VCALL(v31, 18)(v31) /* likely */ + 132);
                    if (local_70 != 2) {
                        v29 = v16;
                    } else {
                        v32 = 0;
                        v33 = 3;
                        do {
                            v34 = v32 + 1;
                            v35 = (uint32_t)v33 & (uint32_t)(v33 - 1);
                            v32 = v34;
                            v33 = v35;
                        } while (v35 != 0);
                        v29 = (uint32_t)(uint8_t)v34 | 0x3100;
                    }
                }
                v36 = sub_141069e30(this, v29);
                if ((uint32_t)v36 != 1) goto L_b12;
                v37 = (void *)this->f0x50_64;
                if ((int32_t)VCALL(v37, 10)(v37) /* likely */ < 0) {
                    v38 = 2;
                    goto L_b13;
                }
                if ((this->f0x267_8 & 2) == 0) {
                    v39 = v19 & 0xf00;
                    if (v39 > 768 || ((uint8_t)v19 == 0 && v39 != 768)) {
                        v40 = this->f0x68_32;
                        v41 = (void *)this + 104;
                    } else {
                        v40 = v19;
                        v41 = (void *)this + 104;
                    }
                    v42 = (struct s_1410691f0_40 *)a5;
                    this->f0x30_32 = v40;
                    v42->f0x4_32 = v40;
                } else {
                    v43 = *(uint32_u *)local_78;
                    v44 = v43 & 0xf00;
                    if (v44 > 768 || ((uint8_t)v43 == 0 && v44 != 768)) {
                        v45 = 0x2d63f10c;
                    } else {
                        v45 = v43;
                    }
                    this->f0x30_32 = v45;
                    v46 = a5 + 4;
                    *(uint8_t *)v46 = 0;
                    *(uint32_u *)v46 = (uint32_t)*(uint8_t *)v46 | 0x300;
                    v47 = (void *)this->f0x128_64;
                    if ((int32_t)VCALL(v47, 5)(v47) /* likely */ < 0) {
                        v38 = 2;
                        goto L_b13;
                    }
                    v48 = *(ptr_u *)shadow_2;
                    this->f0x264_8 = 1;
                    v49 = (void *)VCALL(v48, 1)(v48) /* likely */;
                    v50 = (struct s_1410691f0_39 *)VCALL(v49, 17)(v49) /* likely */;
                    v51 = v50->f0x1c_32;
                    *(uint64_u *)local_68 = v50->f0x14_64;
                    v52 = CreateThread(0, v51, sub_1410688e0, this, 4, shadow_2) /* likely */;
                    this->f0x250_64 = v52;
                    if (v52 != 0) {
                        sub_140fa3770(__noarg, *(uint32_u *)shadow_2, "AK_MSCoreAudioThread");
                        v53 = *(uint32_u *)local_68;
                        if ((uint32_t)SetThreadPriority(this->f0x250_64, v53) /* likely */ != 0 || v53 == 0x10000) {
                            v54 = *(uint32_u *)&local_68[4];
                            if (v54 != 0) {
                                v55 = GetCurrentProcess() /* likely */;
                                if ((uint32_t)GetProcessAffinityMask(v55, local_68, &local_70) /* likely */ == 0) {
                                    v56 = v54;
                                } else {
                                    v56 = v54 & *(uint32_u *)local_68;
                                }
                                if (SetThreadAffinityMask(this->f0x250_64, v56) /* likely */ == 0) goto L_b70;
                            }
                            if ((uint32_t)ResumeThread(this->f0x250_64) /* likely */ != 0) goto L_b72;
                        }
                    L_b70:
                        CloseHandle(this->f0x250_64) /* likely */;
                    }
                    this->f0x250_64 = 0;
                L_b72:
                    if (this->f0x250_64 == 0) {
                        this->vt->vf1__purecall(this, shadow_1) /* likely */;
                        v38 = 2;
                        goto L_b13;
                    }
                    v41 = (void *)this + 104;
                }
                if ((this->f0x267_8 & 2) != 0) {
                    v57 = 0x2d63f10c;
                } else {
                    v57 = *(uint32_u *)v41;
                }
                v58 = this->f0x30_32;
                if ((uint8_t)v58 == (uint8_t)v57) {
                    v59 = v58 ^ v57;
                    if ((v59 & 0xf00) == 0) {
                        if ((v59 & 0xfffff000) == 0) {
                            v60 = (void *)shadow_1;
                            goto L_b92;
                        }
                    }
                }
                v60 = (void *)shadow_1;
                v61 = VCALL(v60, 3)(v60, (((uint32_t)((uint64_t)(uint8_t)v57 + 7) >> 3) * (uint8_t)v58) << 5, 16, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Win32\\AkSinkCoreAudio.cpp", 1207) /* likely */;
                this->f0x38_64 = v61;
                if (v61 == 0) {
                    v38 = 52;
                    goto L_b13;
                }
                v62 = VCALL(v60, 1)(v60, (this->f0x70_16 * (uint32_t)(uint8_t)v57) << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Win32\\AkSinkCoreAudio.cpp", 1211) /* likely */;
                this->f0x48_64 = v62;
                if (v62 == 0) {
                    v38 = 52;
                    goto L_b13;
                }
                v41 = (void *)this + 104;
            L_b92:
                if ((this->f0x267_8 & 2) != 0 && *(uint8_t *)v41 == 1) {
                    v63 = VCALL(v60, 3)(v60, 64, 16, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Win32\\AkSinkCoreAudio.cpp", 1221) /* likely */;
                    this->f0x40_64 = v63;
                    if (v63 == 0) {
                        v38 = 52;
                        goto L_b13;
                    }
                }
                this->f0x267_8 = this->f0x267_8 | 8;
                v38 = 1;
                goto L_b13;
            }
            PropVariantClear(local_58) /* likely */;
            v64 = *(ptr_u *)local_78;
            if (v64 == NULL) {
                v3 = 2;
            } else {
                VCALL(v64, 2)(v64) /* likely */;
                v3 = 2;
            }
        }
    }
L_b11:
    v36 = v3;
L_b12:
    v38 = v36;
L_b13:
    if ((int32_t)v1 >= 0) {
        CoUninitialize() /* likely */;
    }
    return v38;
}
