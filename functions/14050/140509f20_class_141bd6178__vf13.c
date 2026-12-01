/* class_141bd6178::vf13 @ 0x140509f20
 * name: class_141bd6178::vf13 (vtable); C name class_141bd6178__vf13
 * 1773 bytes, 100 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140509f42 sub_1403b6a50
 *   0x140509f58 (indirect)
 *   0x14050a06f (indirect)
 *   0x14050a08c (indirect)
 *   0x14050a0c8 sub_140324c10
 *   0x14050a0e9 sub_1402dae00
 *   0x14050a15f (indirect)
 *   0x14050a17e (indirect)
 *   0x14050a199 sub_1404f9c20
 *   0x14050a1ab sub_14037a890
 *   0x14050a1b7 sub_1404f8510
 *   0x14050a1c3 sub_1404f8050
 *   0x14050a1d9 sub_1404f7d60
 *   0x14050a1ef sub_1404f8860
 *   0x14050a22d sub_140324c10
 *   0x14050a24e sub_1402dae00
 *   0x14050a2bf (indirect)
 *   0x14050a2de (indirect)
 *   0x14050a2f9 sub_1404f9c20
 *   0x14050a30b sub_14037a890
 *   0x14050a317 sub_1404f8510
 *   0x14050a323 sub_1404f8050
 *   0x14050a339 sub_1404f7d60
 *   0x14050a34f sub_1404f8860
 *   0x14050a37e (indirect)
 *   0x14050a391 (indirect)
 *   0x14050a3c3 sub_14037a890
 *   0x14050a3cf sub_1404f8510
 *   0x14050a3db sub_1404f8050
 *   0x14050a3f1 sub_1404f7d60
 *   0x14050a407 sub_1404f8860
 *   0x14050a41a sub_140324820
 *   0x14050a430 sub_140324820
 *   0x14050a446 sub_140324820
 *   0x14050a45c sub_140324820
 *   0x14050a497 sub_140324c10
 *   0x14050a4bc (indirect)
 *   0x14050a537 (indirect)
 *   0x14050a55b (indirect)
 *   0x14050a57f (indirect)
 *   0x14050a5a3 (indirect)
 *   0x14050a5c7 (indirect)
 *   0x14050a5eb (indirect)
 * structure: 55 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1424f69d4 g_1424f69d4 read 4
 * class: class_141bd6178 (slot 13, overrides sub_1403b6a50; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 13 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 13 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 13 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140509f20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509f20_1) == 84, "");

struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xd0_64, f0xf8_64, f0x110_64, f0x158_64, f0x168_64, f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x1bc_32, f0x1c0_32, f0x1c4_32, … (39 in all) */

struct s_140509f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509f20_32) == 132, "");

struct s_14037a890_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f8050_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f7d60_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f8860_0; /* likely: accessed elsewhere (types.h) */

struct s_140509f20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509f20_33) == 132, "");

// 0x140509f20 class_141bd6178__vf13 (1773 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf13(struct class_141bd6178 *this, struct s_140509f20_1 *a2)
{
    int32_t v1, v3, v6, v7, v10, v11, v12, v13, v14, v19, v20, v21, v22, v23;
    struct s_1404f8050_0 *v2;
    uint32_t v4;
    uint64_t v5, v9, v18, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38;
    struct s_140509f20_32 *v8, *v15;
    void *v16, *v25, *v26, *v32;
    struct s_140509f20_33 *v17, *v24;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403b6a50(this, a2);
    v1 = a2->f0x8_32;
    if (v1 > 599) {
        v2 = (struct s_1404f8050_0 *)(uint64_t)(uint32_t)v1;
    } else {
        this->vt->vf114(this) /* likely */;
        v2 = (struct s_1404f8050_0 *)(uint64_t)a2->f0x8_32;
    }
    v3 = (uint32_t)(uint64_t)v2;
    if (a2->f0x18_32 != 0 && (int32_t)(uint64_t)v2 <= 854) {
        *(uint128_u *)((void *)this + 400) = *(uint128_u *)((void *)this + 384);
        this->f0x1a4_32 = this->f0x1a0_32;
        this->f0x1ac_32 = this->f0x1a8_32;
        this->f0x1b4_32 = this->f0x1b0_32;
        this->f0x1bc_32 = this->f0x1b8_32;
        this->f0x1c4_32 = this->f0x1c0_32;
        this->f0x1cc_32 = this->f0x1c8_32;
        this->f0x1d4_32 = this->f0x1d0_32;
        this->f0x1dc_32 = this->f0x1d8_32;
        this->f0x1e4_32 = this->f0x1e0_32;
        this->f0x1ec_32 = this->f0x1e8_32;
        this->f0x1f4_32 = this->f0x1f0_32;
        v4 = this->f0x1f8_32;
        this->f0x1fc_32 = v4;
        v3 = a2->f0x8_32;
        v2 = (struct s_1404f8050_0 *)(uint64_t)v4;
    }
    if ((this->f0x2a8_8 & 1) != 0) {
        *(uint32_u *)shadow_0 = 1;
        if (v3 >= 858) {
            if (a2->f0x1c_32 != 0 && this->f0x2c8_64 != 0) {
                *(uint32_u *)shadow_0 = 3;
            }
            if (a2->f0x50_32 == 0) {
                v2 = (struct s_1404f8050_0 *)VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v5 = (uint64_t)&shadow_0[3];
                v6 = 3;
                do {
                    v2 = (struct s_1404f8050_0 *)VCALL(a2, 1)(a2, v5, 1) /* likely */;
                    v7 = v6 - 1;
                    v5 = v5 - 1;
                    v6 = v7;
                } while (v6 > -1);
            }
        }
        if (a2->f0x1c_32 != 0) {
            v8 = (struct s_140509f20_32 *)this->f0x2c0_64;
            if (v8 != NULL) {
                v8->f0x40_32 = 0;
                if (v8->f0x44_32 != 0) {
                    v8->f0x44_32 = 0;
                    v9 = v8->f0x38_64;
                    if (v9 != 0) {
                        v2 = (struct s_1404f8050_0 *)sub_140324c10(v9, 0, 8) /* likely */;
                        v8->f0x38_64 = (uint64_t)v2;
                    }
                }
                v8->f0x68_64 = 0;
                v8->f0x60_32 = 0;
                if (v8->f0x64_32 != 0) {
                    v8->f0x64_32 = 0;
                    v2 = (struct s_1404f8050_0 *)sub_1402dae00((void *)v8 + 72, 0);
                }
                v10 = v8->f0x80_32;
                if (v10 != 0) {
                    if (v10 >= 1) {
                        v11 = v10;
                        v12 = 0;
                        do {
                            v2 = (struct s_1404f8050_0 *)(uint64_t)v12;
                            *(uint32_u *)((((-1 - (int64_t)-(int32_t)(v8->f0x78_64 != 0)) & ((uint64_t)v8 + 112)) | v8->f0x78_64) + ((((int64_t)v11 - 1) & (uint64_t)v2) << 2)) = 0xffffffff;
                            v13 = v12 + 1;
                            v14 = v8->f0x80_32;
                            v11 = v14;
                            v12 = v13;
                        } while (v12 < v11);
                    }
                }
            }
        }
        if ((*(uint8_t *)shadow_0 & 1) != 0) {
            if (a2->f0x18_32 != 0) {
                this->f0x2c0_64 = this->vt->vf103(this) /* likely */;
            }
            v15 = (struct s_140509f20_32 *)this->f0x2c0_64;
            if (v15 != NULL) {
                VCALL(v15, 5)(v15, a2) /* likely */;
                if ((int32_t)a2->f0x8_32 <= 655) {
                    sub_1404f9c20(this->f0x2c0_64, (void *)this + 744);
                }
            }
            v16 = (void *)this->f0x2b0_64;
            v2 = (struct s_1404f8050_0 *)sub_1404f8050(sub_1404f8510(sub_14037a890(a2, v16) /* likely */, v16 + 16), v16 + 32);
            if ((int32_t)a2->f0x8_32 >= 631) {
                v2 = (struct s_1404f8050_0 *)sub_1404f7d60(a2, v16 + 48);
            }
            if ((int32_t)a2->f0x8_32 >= 714) {
                v2 = (struct s_1404f8050_0 *)sub_1404f8860(a2, v16 + 64);
            }
        }
        if (a2->f0x1c_32 != 0) {
            v17 = (struct s_140509f20_33 *)this->f0x2c8_64;
            if (v17 != NULL) {
                v17->f0x40_32 = 0;
                if (v17->f0x44_32 != 0) {
                    v17->f0x44_32 = 0;
                    v18 = v17->f0x38_64;
                    if (v18 != 0) {
                        v2 = (struct s_1404f8050_0 *)sub_140324c10(v18, 0, 8) /* likely */;
                        v17->f0x38_64 = (uint64_t)v2;
                    }
                }
                v17->f0x68_64 = 0;
                v17->f0x60_32 = 0;
                if (v17->f0x64_32 != 0) {
                    v17->f0x64_32 = 0;
                    v2 = (struct s_1404f8050_0 *)sub_1402dae00((void *)v17 + 72, 0);
                }
                v19 = v17->f0x80_32;
                if (v19 != 0) {
                    if (v19 >= 1) {
                        v20 = v19;
                        v21 = 0;
                        do {
                            v2 = (struct s_1404f8050_0 *)(uint64_t)v21;
                            *(uint32_u *)((((-1 - (int64_t)-(int32_t)(v17->f0x78_64 != 0)) & ((uint64_t)v17 + 112)) | v17->f0x78_64) + ((((int64_t)v20 - 1) & (uint64_t)v2) << 2)) = 0xffffffff;
                            v22 = v21 + 1;
                            v23 = v17->f0x80_32;
                            v20 = v23;
                            v21 = v22;
                        } while (v21 < v20);
                    }
                }
            }
        }
        if ((*(uint8_t *)shadow_0 & 2) != 0) {
            if (a2->f0x18_32 != 0) {
                this->f0x2c8_64 = this->vt->vf103(this) /* likely */;
            }
            v24 = (struct s_140509f20_33 *)this->f0x2c8_64;
            if (v24 != NULL) {
                VCALL(v24, 5)(v24, a2) /* likely */;
                if ((int32_t)a2->f0x8_32 <= 655) {
                    sub_1404f9c20(this->f0x2c8_64, (void *)this + 744);
                }
            }
            v25 = (void *)this->f0x2b8_64;
            v2 = (struct s_1404f8050_0 *)sub_1404f8050(sub_1404f8510(sub_14037a890(a2, v25) /* likely */, v25 + 16), v25 + 32);
            if ((int32_t)a2->f0x8_32 >= 631) {
                v2 = (struct s_1404f8050_0 *)sub_1404f7d60(a2, v25 + 48);
            }
            if ((int32_t)a2->f0x8_32 >= 714) {
                v2 = (struct s_1404f8050_0 *)sub_1404f8860(a2, v25 + 64);
            }
        }
        if ((this->f0x2a8_8 & 1) != 0 && (int32_t)a2->f0x8_32 <= 710) {
            if (a2->f0x18_32 == 0) {
                v26 = NULL;
            } else {
                v26 = (void *)this->vt->vf103(this) /* likely */;
            }
            VCALL(v26, 5)(v26, a2) /* likely */;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            v2 = (struct s_1404f8050_0 *)sub_1404f8050(sub_1404f8510(sub_14037a890(a2, &local_78) /* likely */, &local_68), &local_58);
            if ((int32_t)a2->f0x8_32 >= 631) {
                v2 = (struct s_1404f8050_0 *)sub_1404f7d60(a2, &local_48);
            }
            if ((int32_t)a2->f0x8_32 >= 714) {
                v2 = (struct s_1404f8050_0 *)sub_1404f8860(a2, &local_38);
            }
            local_30 = 0;
            v27 = local_38;
            if (v27 != 0) {
                v2 = (struct s_1404f8050_0 *)sub_140324820(v27) /* likely */;
                local_38 = 0;
            }
            local_40 = 0;
            v28 = local_48;
            if (v28 != 0) {
                v2 = (struct s_1404f8050_0 *)sub_140324820(v28) /* likely */;
                local_48 = 0;
            }
            local_50 = 0;
            v29 = local_58;
            if (v29 != 0) {
                v2 = (struct s_1404f8050_0 *)sub_140324820(v29) /* likely */;
                local_58 = 0;
            }
            local_60 = 0;
            v30 = local_68;
            if (v30 != 0) {
                v2 = (struct s_1404f8050_0 *)sub_140324820(v30) /* likely */;
            }
        }
    }
    if ((int32_t)a2->f0x8_32 <= 655) {
        this->f0x2f0_32 = 0;
        if (this->f0x2f4_32 != 0) {
            this->f0x2f4_32 = 0;
            v31 = this->f0x2e8_64;
            if (v31 != 0) {
                v2 = (struct s_1404f8050_0 *)sub_140324c10(v31, 0, 8) /* likely */;
                this->f0x2e8_64 = (uint64_t)v2;
            }
        }
    }
    if ((int32_t)a2->f0x8_32 <= 599) {
        v32 = (void *)this->f0x280_64;
        if (v32 == NULL) {
            *(uint64_u *)local_88 = 0;
            *(uint64_u *)&local_88[8] = 0;
        } else {
            *(uint128_u *)local_88 = *(uint128_u *)VCALL(v32, 113)(v32) /* likely */;
        }
        *(uint128_u *)((void *)this + 776) = *(uint128_u *)local_88;
        v2 = (struct s_1404f8050_0 *)local_88;
    }
    if (a2->f0x18_32 == 0 || (*(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423b8e04 == 0 && *(uint32_u *)&g_1424f69d4 == 0) || (int32_t)a2->f0x8_32 > 854) {
        return (uint64_t)v2;
    }
    v33 = this->f0xb0_64;
    if (v33 != 0) {
        *(uint64_u *)shadow_0 = 1230;
        v2 = (struct s_1404f8050_0 *)this->vt->vf131_DumpTempAllocsToFile(this, *(uint64_u *)shadow_0, v33) /* likely */;
    }
    v34 = this->f0xf8_64;
    if (v34 != 0) {
        *(uint64_u *)shadow_0 = 1232;
        v2 = (struct s_1404f8050_0 *)this->vt->vf131_DumpTempAllocsToFile(this, *(uint64_u *)shadow_0, v34) /* likely */;
    }
    v35 = this->f0x168_64;
    if (v35 != 0) {
        *(uint64_u *)shadow_0 = 1234;
        v2 = (struct s_1404f8050_0 *)this->vt->vf131_DumpTempAllocsToFile(this, *(uint64_u *)shadow_0, v35) /* likely */;
    }
    v36 = this->f0x110_64;
    if (v36 != 0) {
        *(uint64_u *)shadow_0 = 1237;
        v2 = (struct s_1404f8050_0 *)this->vt->vf131_DumpTempAllocsToFile(this, *(uint64_u *)shadow_0, v36) /* likely */;
    }
    v37 = this->f0xd0_64;
    if (v37 != 0) {
        *(uint64_u *)shadow_0 = 1231;
        v2 = (struct s_1404f8050_0 *)this->vt->vf131_DumpTempAllocsToFile(this, *(uint64_u *)shadow_0, v37) /* likely */;
    }
    v38 = this->f0x158_64;
    if (v38 != 0) {
        *(uint64_u *)shadow_0 = 1233;
        v2 = (struct s_1404f8050_0 *)this->vt->vf131_DumpTempAllocsToFile(this, *(uint64_u *)shadow_0, v38) /* likely */;
    }
    return (uint64_t)v2;
}
