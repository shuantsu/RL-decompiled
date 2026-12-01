/* sub_140fcf460 @ 0x140fcf460
 * 1760 bytes, 84 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcf52e LeaveCriticalSection (import)
 *   0x140fcf54d EnterCriticalSection (import)
 *   0x140fcf568 LeaveCriticalSection (import)
 *   0x140fcf588 SetEvent (import)
 *   0x140fcf6b5 sub_140fb8bb0
 *   0x140fcf717 sub_1410245c0
 *   0x140fcf7be (indirect)
 *   0x140fcf830 (indirect)
 *   0x140fcf8d8 sub_140fa1890
 *   0x140fcf8e6 sub_140fa1890
 *   0x140fcf911 sub_140fa1890
 *   0x140fcf930 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fcf94b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fcf96a (indirect)
 *   0x140fcf987 sub_140fd2320
 *   0x140fcf996 sub_140fd1fe0
 *   0x140fcf9a2 sub_141025600
 *   0x140fcf9c0 sub_141026190
 *   0x140fcf9ce sub_140fce7b0
 *   0x140fcf9d8 sub_140fa1a10
 *   0x140fcfa15 sub_140fa1a10
 *   0x140fcfa56 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcfa6d void AK::MemoryMgr::Free(int, void*)
 *   0x140fcfa89 sub_141026190
 *   0x140fcfaa8 sub_1410261d0
 *   0x140fcfac4 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcfad5 class_141f172e8::~class_141f172e8
 *   0x140fcfb31 (indirect)
 * structure: 45 ifs, 0 switches, 4 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 stored
 *   0x141f1a1c0 g_141f1a1c0 stored
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f1a1e8 g_141f1a1e8 stored
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x14238fea0 g_14238fea0 arg
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fcf460(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x54_32, f0x60_8, f0x60_32, f0x1c0_32, f0x1c4_32, f0x300_32, f0x307_8 */

struct s_140fcf460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcf460_32) == 1044, "");

struct s_140fcf460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fcf460_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcf460_33) == 52, "");

// 0x140fcf460 sub_140fcf460 (1760 bytes)
// likely: the result (heuristic)
int32_t sub_140fcf460(struct class_141f1a368 *this)
{
    uint32_t v1, v3, v7, v8, v11, v12, v15, v16, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v32, v34, v35, v37, v38, v39, v43, v45;
    struct s_140fcf460_33 *v2;
    struct s_140fcf460_32 *v4;
    int32_t v5, v9, v14;
    void *v6, *v18, *v33, *v42;
    uint64_t v10, v17, v23, v31, v40, v41, v44;
    bool v13;
    uint16_t v36;
    uint8_t local_1a8[4];
    uint8_t local_1a4[8];
    uint8_t local_19c[2];
    uint8_t local_19a;
    uint64_t local_198;
    uint32_t local_190;
    uint8_t local_18c[8];
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_15c[8];
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_13c[8];
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint8_t local_e0;
    uint8_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x54_32;
    if (v1 == 0) {
        v2 = NULL;
        v3 = 4;
    } else {
        v4 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v5 = v4->f0x3c8_32;
            if (v5 < 0) {
                v6 = (void *)v4 + 976;
                EnterCriticalSection(v6) /* likely */;
                if ((int32_t)v4->f0x3c8_32 < 0) break;
                LeaveCriticalSection(v6) /* likely */;
            } else {
                v7 = v4->f0x3c8_32;
                v4->f0x3c8_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
                if ((uint32_t)v5 == v7) break;
            }
        }
        v8 = v4->f0x410_32;
        if (v8 == 0) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)(v4->f0x408_64 + ((uint64_t)(v1 % v8) << 3));
            if (v2 != NULL) {
                while (v2->f0x10_32 != v1) {
                    v2 = (struct s_140fcf460_33 *)v2->f0x8_64;
                    if (v2 == NULL) break;
                }
            }
            if (v2 != NULL) {
                v2->f0x14_32 = v2->f0x14_32 + 1;
            }
        }
        v9 = v4->f0x3c8_32;
        if (v9 < 0) {
            LeaveCriticalSection((void *)v4 + 976) /* likely */;
        } else {
            v10 = (uint32_t)v9;
            for (;;) {
                v11 = v10 - 1;
                v12 = v4->f0x3c8_32;
                v13 = (uint32_t)v10 == v12;
                v4->f0x3c8_32 = v13 ? v11 : v12;
                if (v13) break;
                v14 = v4->f0x3c8_32;
                if (v14 <= -1) {
                    LeaveCriticalSection((void *)v4 + 976) /* likely */;
                    goto L_b17;
                }
                v10 = (uint32_t)v14;
            }
            if (v11 == 0 && (int32_t)v4->f0x3f8_32 >= 1) {
                SetEvent(v4->f0x400_64) /* likely */;
            }
        }
    L_b17:
        shadow_1 = (uint64_t)v2;
        if (v2 == NULL) {
            if (v1 != 0xe611314a) {
                v3 = 15;
                goto L_b78;
            }
            v15 = 0xae0007;
        } else {
            v15 = v2->f0x30_32;
        }
        local_100 = (uint64_t)&g_141f1a1d8;
        local_f8 = 0;
        local_190 = 0;
        local_f0 = 0;
        local_e8 = 0;
        local_160 = 0;
        local_e0 = 255;
        local_d8 = 255;
        local_d0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        *(uint128_u *)local_b8 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        *(uint128_u *)local_88 = 0;
        *(uint64_u *)local_78 = 0;
        local_108 = (uint64_t)&g_141f1a1e8;
        local_70 = 0;
        local_198 = 0;
        *(uint64_u *)local_18c = 43;
        local_180 = 0;
        local_178 = 0xffffffff;
        local_174 = 0x3f800000;
        local_170 = 0xffffffff;
        local_16c = 1;
        local_168 = 0;
        *(uint64_u *)local_15c = 43;
        local_150 = 0;
        local_148 = 0xffffffff;
        local_144 = 0x3f800000;
        local_140 = 0xffffffff;
        *(uint64_u *)local_13c = 1;
        local_130 = 0;
        local_128 = 0;
        *(uint8_t *)local_1a8 = 0;
        *(uint32_u *)local_1a4 = 0;
        *(uint32_u *)&local_1a4[4] = 1;
        *(uint16_u *)local_19c = 256;
        local_19a = 0;
        shadow_0 = 0;
        v16 = (uint32_t)sub_140fb8bb0(v15, &shadow_0, local_1a8) /* likely */;
        if (v16 != 88) {
            v17 = shadow_0;
            if (v17 != 0) {
                local_70 = v17;
                local_68 = 0;
                local_60 = 0;
                local_58 = 0;
                local_50 = 255;
                local_48 = 255;
                local_40 = 0;
                sub_1410245c0(&local_108, v2, &local_68, 0, 0);
                v18 = (void *)local_70;
                if (v18 != NULL) {
                    v19 = this->f0x60_32;
                    if ((v19 & 0xf00) != 768) {
                        v20 = v19;
                    } else {
                        this->f0x60_8 = 0;
                        this->f0x60_32 = this->f0x60_32 & 0xff;
                        v20 = this->f0x60_32;
                    }
                    v21 = *(uint32_u *)&g_14238fe74;
                    local_114 = v20;
                    local_118 = v21;
                    local_110 = ((v20 << 8) & 0xffc0) | (local_110 & 0xfffd0020) | 0x50020;
                    if (this->f0x307_8 == 0) {
                        v22 = this->f0x20_64 >> 32;
                    } else {
                        v22 = 0;
                    }
                    v23 = *(uint64_u *)local_b8;
                    this->f0x1c0_32 = v22;
                    this->f0x1c4_32 = v15;
                    v24 = (uint32_t)VCALL(v18, 6)(v18, &g_14238fea0, (void *)this + 440, v23, &local_118) /* likely */;
                    if (v24 != 1) {
                        v3 = v24;
                    } else {
                        v25 = local_114;
                        v26 = v25 & 0xf00;
                        if (v26 > 768) {
                            v3 = 4;
                        } else {
                            if ((uint8_t)v25 != 0) {
                                *(uint64_u *)local_1a4 = 0;
                                *(uint32_u *)local_1a8 = 0;
                                *(uint16_u *)local_19c = 0;
                                if (v26 != 768) {
                                    if (v26 != 256) {
                                        v27 = v25;
                                    } else {
                                        v28 = v25 >> 12;
                                        if ((((uint8_t)(v25 >> 21) ^ (uint8_t)(v25 >> 16)) & 1) == 0) {
                                            v29 = v28;
                                        } else {
                                            v29 = (v28 & 0xffffffcf) | 0x600;
                                        }
                                        if (v29 == 0) {
                                            v30 = 0;
                                        } else {
                                            v30 = 0;
                                            v31 = v29;
                                            do {
                                                v30 = v30 + 1;
                                                v32 = (uint32_t)v31 & (uint32_t)(v31 - 1);
                                                v31 = v32;
                                            } while (v32 != 0);
                                        }
                                        v27 = (v29 << 12) | (uint8_t)v30 | 0x100;
                                    }
                                    *(uint16_u *)&local_18c[4] = *(uint16_u *)&g_14238fe7c;
                                    if ((v27 & 0xf00) == 768) {
                                        local_190 = 0;
                                        goto L_b57;
                                    }
                                    local_190 = v27;
                                    v3 = (uint32_t)sub_140fa1890(&local_198);
                                    goto L_b64;
                                }
                            } else {
                                if (v26 != 768) {
                                    v3 = 4;
                                    goto L_b68;
                                }
                                *(uint64_u *)local_1a4 = 0;
                                *(uint32_u *)local_1a8 = 0;
                                *(uint16_u *)local_19c = 0;
                            }
                            v33 = (void *)local_70;
                            VCALL(v33, 12)(v33, local_1a8) /* likely */;
                            v34 = *(uint32_u *)local_1a8;
                            v35 = (v34 >> 8) & 0xf;
                            if (v35 > 3) {
                                v3 = 4;
                                goto L_b68;
                            }
                            if ((uint8_t)v34 == 0 && v35 != 3) {
                                v3 = 4;
                                goto L_b68;
                            }
                            v36 = *(uint16_u *)&g_14238fe7c;
                            local_190 = v34;
                            *(uint16_u *)&local_18c[4] = v36;
                            v27 = v25;
                        L_b57:
                            v37 = (uint32_t)sub_140fa1890(&local_198);
                            if (v37 != 1) {
                                v3 = v37;
                            } else {
                                if (*(uint8_t *)local_19c == 0) {
                                    v3 = v37;
                                } else {
                                    *(uint16_u *)&local_15c[4] = *(uint16_u *)&g_14238fe7c;
                                    local_160 = 0x3102;
                                    v38 = (uint32_t)sub_140fa1890(&local_168);
                                    if (v38 != 1) {
                                        v3 = v38;
                                        goto L_b64;
                                    }
                                    v3 = v38;
                                }
                                v39 = *(uint32_u *)local_1a4;
                                if (v39 != 0) {
                                    v40 = AK__MemoryMgr__Malloc(5, (uint64_t)v39 << 3) /* likely */;
                                    local_130 = v40;
                                    if (v40 == 0) {
                                        v3 = 52;
                                    } else {
                                        v41 = AK__MemoryMgr__Malloc(5, (uint64_t)*(uint32_u *)local_1a4 << 3) /* likely */;
                                        local_128 = v41;
                                        if (v41 == 0) {
                                            v3 = 52;
                                        }
                                    }
                                }
                            }
                        L_b64:
                            if (v3 == 1) {
                                v42 = (void *)local_70;
                                v43 = (uint32_t)VCALL(v42, 2)(v42) /* likely */;
                                if (v43 == 1) {
                                    sub_140fd2320(this, v15, &local_108, &local_198, v27);
                                    sub_140fd1fe0(this, &shadow_1);
                                    sub_141025600((void *)this + 472);
                                    v2 = (struct s_140fcf460_33 *)shadow_1;
                                    this->f0x300_32 = v43;
                                    v3 = v43;
                                    goto L_b69;
                                }
                                v3 = v43;
                            }
                        }
                    }
                L_b68:
                    sub_141026190(&local_108);
                    sub_140fce7b0((void *)this + 84, 0, v3);
                } else {
                    v3 = 52;
                }
            } else {
                v3 = 52;
            }
        } else {
            v3 = v16;
        }
    L_b69:
        sub_140fa1a10(&local_198);
        local_198 = 0;
        *(uint64_u *)local_18c = 43;
        local_180 = 0;
        local_178 = 0xffffffff;
        local_174 = 0x3f800000;
        local_170 = 0xffffffff;
        local_16c = 1;
        sub_140fa1a10(&local_168);
        v44 = local_130;
        local_168 = 0;
        *(uint64_u *)local_15c = 43;
        local_150 = 0;
        local_148 = 0xffffffff;
        local_144 = 0x3f800000;
        local_140 = 0xffffffff;
        *(uint32_u *)local_13c = 1;
        if (v44 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            local_130 = 0;
        }
        if (local_128 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            local_128 = 0;
        }
        local_108 = (uint64_t)&g_141f1a1e8;
        local_100 = (uint64_t)&g_141f1a1d8;
        sub_141026190(&local_108);
        local_108 = (uint64_t)&g_141f1a1c0;
        local_100 = (uint64_t)&g_141f1a1d8;
        sub_1410261d0(&local_108);
        if (*(uint64_u *)&local_88[8] != 0) {
            *(uint32_u *)local_78 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_78[4] = 0;
        }
        class_141f172e8__dtor((struct class_141f172e8 *)&local_100);
        local_108 = (uint64_t)&g_141a60828;
    }
L_b78:
    if (v2 != NULL) {
        v45 = v2->f0x14_32;
        v2->f0x14_32 = v45 - 1;
        if (v45 == 1) {
            VCALL(v2, 3)(v2) /* likely */;
        }
    }
    return v3;
}
