/* sub_140fceed0 @ 0x140fceed0
 * 1422 bytes, 56 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcef20 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fcef31 class_141f1d5b0::class_141f1d5b0
 *   0x140fcefc3 class_141f1d6d8::class_141f1d6d8
 *   0x140fcf008 (indirect)
 *   0x140fcf0ae (indirect)
 *   0x140fcf0dd sub_140fa1890
 *   0x140fcf0f0 sub_140fce820
 *   0x140fcf0f8 sub_140fce880
 *   0x140fcf115 sub_140fd2320
 *   0x140fcf1bd sub_140fa1890
 *   0x140fcf1ec sub_140fa1890
 *   0x140fcf213 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fcf238 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fcf25b EnterCriticalSection (import)
 *   0x140fcf276 LeaveCriticalSection (import)
 *   0x140fcf2b2 LeaveCriticalSection (import)
 *   0x140fcf2c9 sub_140fd1fe0
 *   0x140fcf2ec (indirect)
 *   0x140fcf2fb sub_140fa1a10
 *   0x140fcf338 sub_140fa1a10
 *   0x140fcf379 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcf390 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcf3b0 sub_141026190
 *   0x140fcf3cf sub_1410261d0
 *   0x140fcf3f3 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcf404 class_141f172e8::~class_141f172e8
 *   0x140fcf432 SetEvent (import)
 * structure: 31 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 stored
 *   0x141f1a1c0 g_141f1a1c0 stored
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f1a1e8 g_141f1a1e8 stored
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517b95 g_142517b95 read 1
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fceed0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x54_32, f0x60_32, f0x1c0_32, f0x1c4_32, f0x300_32, f0x307_8 */

struct class_141f1d5b0; /* likely: a class, its layout is in types.h */

struct s_140fceed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fceed0_32) == 1044, "");

struct s_140fceed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fceed0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fceed0_33) == 24, "");

struct s_140fceed0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fceed0_34) == 24, "");

// 0x140fceed0 sub_140fceed0 (1422 bytes)
// likely: the result (heuristic)
int32_t sub_140fceed0(struct class_141f1a368 *this, uint32_t a2)
{
    struct class_141f1d5b0 *v1;
    struct class_141f1d5b0 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v14, v17, v18, v22, v23, v27;
    uint64_t v11, v12, v21, v28;
    struct s_140fceed0_32 *v13;
    int32_t v15, v20, v25;
    void *v16;
    struct s_140fceed0_33 *v19;
    bool v24;
    struct s_140fceed0_34 *v26;
    uint32_t local_188;
    uint8_t local_184[8];
    uint8_t local_17c[2];
    uint64_t local_178;
    uint8_t local_170[4];
    uint8_t local_16c[8];
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_13c[8];
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_11c[8];
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_f8[4];
    uint32_t local_f4;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_c8;
    uint8_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == 0 && this->f0x300_32 == a2) {
        return 1;
    }
    v1 = (struct class_141f1d5b0 *)AK__MemoryMgr__Malloc(6, 24) /* likely */;
    if (v1 == NULL) {
        return 52;
    }
    v2 = (struct class_141f1d5b0 *)class_141f1d5b0__ctor(v1);
    if (v2 == NULL) {
        return 52;
    }
    local_50 = (uint64_t)v2;
    v3 = this->f0x60_32;
    local_e0 = (uint64_t)&g_141f1a1d8;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 255;
    local_b8 = 255;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    local_e8 = (uint64_t)&g_141f1a1e8;
    local_f4 = v3;
    class_141f1d6d8__ctor((struct class_141f1d6d8 *)&local_48);
    if (this->f0x307_8 == 0) {
        v4 = this->f0x20_64 >> 32;
    } else {
        v4 = 0;
    }
    this->f0x1c0_32 = v4;
    this->f0x1c4_32 = 0xb50007;
    v5 = (uint32_t)v2->vt->vf6(v2, 0, 0, &local_48, local_f8) /* likely */;
    if (v5 != 1) {
        v6 = v5;
    } else {
        local_14c = v5;
        *(uint8_t *)local_170 = 0;
        local_140 = 0;
        local_188 = 0;
        local_178 = 0;
        *(uint16_u *)&local_16c[6] = 0;
        *(uint32_u *)local_16c = 43;
        local_160 = 0;
        local_158 = 0xffffffff;
        local_154 = 0x3f800000;
        local_150 = 0xffffffff;
        local_148 = 0;
        *(uint64_u *)local_13c = 43;
        local_130 = 0;
        local_128 = 0xffffffff;
        local_124 = 0x3f800000;
        local_120 = 0xffffffff;
        *(uint64_u *)local_11c = 1;
        local_110 = 0;
        local_108 = 0;
        *(uint64_u *)local_184 = 0;
        *(uint16_u *)local_17c = 0;
        v2->vt->vf12(v2, &local_188) /* likely */;
        v7 = local_f4;
        if ((v7 & 0xf00) == 768) {
            *(uint16_u *)&local_16c[4] = *(uint16_u *)&g_14238fe7c;
            *(uint32_u *)local_170 = local_188;
            v8 = (uint32_t)sub_140fa1890(&local_178);
            if (v8 != 1) {
                v6 = v8;
            } else {
                if (*(uint8_t *)local_17c == 0) {
                    v6 = v8;
                } else {
                    *(uint16_u *)&local_13c[4] = *(uint16_u *)&g_14238fe7c;
                    local_140 = 0x3102;
                    v9 = (uint32_t)sub_140fa1890(&local_148);
                    if (v9 != 1) {
                        v6 = v9;
                        goto L_b11;
                    }
                    v6 = v9;
                }
                v10 = *(uint32_u *)local_184;
                if (v10 != 0) {
                    v11 = AK__MemoryMgr__Malloc(5, (uint64_t)v10 << 3) /* likely */;
                    local_110 = v11;
                    if (v11 == 0) {
                        v6 = 52;
                        goto L_b43;
                    }
                    v12 = AK__MemoryMgr__Malloc(5, (uint64_t)*(uint32_u *)local_184 << 3) /* likely */;
                    local_108 = v12;
                    if (v12 == 0) {
                        v6 = 52;
                        goto L_b43;
                    }
                }
            }
        } else {
            *(uint16_u *)&local_16c[4] = *(uint16_u *)&g_14238fe7c;
            *(uint32_u *)local_170 = v7;
            v6 = (uint32_t)sub_140fa1890(&local_178);
        }
    L_b11:
        if (v6 == 1) {
            sub_140fce820(this);
            sub_140fce880(this);
            sub_140fd2320(this, 0xb50007, &local_e8, &local_178, local_f4);
            this->f0x300_32 = a2;
            if (*(uint8_t *)&g_142517b95 != 0) {
                v13 = *(ptr_u *)&g_142517bf8;
                v14 = this->f0x54_32;
                for (;;) {
                    v15 = v13->f0x3c8_32;
                    if (v15 < 0) {
                        v16 = (void *)v13 + 976;
                        EnterCriticalSection(v16) /* likely */;
                        if ((int32_t)v13->f0x3c8_32 < 0) break;
                        LeaveCriticalSection(v16) /* likely */;
                    } else {
                        v17 = v13->f0x3c8_32;
                        v13->f0x3c8_32 = (uint32_t)v15 == v17 ? (uint32_t)(v15 + 1) : v17;
                        if ((uint32_t)v15 == v17) break;
                    }
                }
                v18 = v13->f0x410_32;
                if (v18 == 0) {
                    v19 = NULL;
                } else {
                    v19 = *(ptr_u *)(v13->f0x408_64 + ((uint64_t)(v14 % v18) << 3));
                    if (v19 != NULL) {
                        while (v19->f0x10_32 != v14) {
                            v19 = (struct s_140fceed0_33 *)v19->f0x8_64;
                            if (v19 == NULL) break;
                        }
                    }
                    if (v19 != NULL) {
                        v19->f0x14_32 = v19->f0x14_32 + 1;
                    }
                }
                v20 = v13->f0x3c8_32;
                if (v20 < 0) {
                    LeaveCriticalSection((void *)v13 + 976) /* likely */;
                } else {
                    v21 = (uint32_t)v20;
                    for (;;) {
                        v22 = v21 - 1;
                        v23 = v13->f0x3c8_32;
                        v24 = (uint32_t)v21 == v23;
                        v13->f0x3c8_32 = v24 ? v22 : v23;
                        if (v24) break;
                        v25 = v13->f0x3c8_32;
                        if (v25 <= -1) {
                            LeaveCriticalSection((void *)v13 + 976) /* likely */;
                            goto L_b39;
                        }
                        v21 = (uint32_t)v25;
                    }
                    if (v22 == 0 && (int32_t)v13->f0x3f8_32 >= 1) {
                        SetEvent(v13->f0x400_64) /* likely */;
                    }
                }
            L_b39:
                shadow_2 = (uint64_t)v19;
                sub_140fd1fe0(this, &shadow_2);
                v26 = (struct s_140fceed0_34 *)shadow_2;
                if (v26 != NULL) {
                    v27 = v26->f0x14_32;
                    v26->f0x14_32 = v27 - 1;
                    if (v27 == 1) {
                        VCALL(v26, 3)(v26) /* likely */;
                    }
                }
            }
        }
    L_b43:
        sub_140fa1a10(&local_178);
        local_178 = 0;
        *(uint64_u *)local_16c = 43;
        local_160 = 0;
        local_158 = 0xffffffff;
        local_154 = 0x3f800000;
        local_150 = 0xffffffff;
        local_14c = 1;
        sub_140fa1a10(&local_148);
        v28 = local_110;
        local_148 = 0;
        *(uint64_u *)local_13c = 43;
        local_130 = 0;
        local_128 = 0xffffffff;
        local_124 = 0x3f800000;
        local_120 = 0xffffffff;
        *(uint32_u *)local_11c = 1;
        if (v28 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            local_110 = 0;
        }
        if (local_108 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            local_108 = 0;
        }
    }
    local_e8 = (uint64_t)&g_141f1a1e8;
    local_48 = (uint64_t)&g_141a60828;
    local_e0 = (uint64_t)&g_141f1a1d8;
    sub_141026190(&local_e8);
    local_e8 = (uint64_t)&g_141f1a1c0;
    local_e0 = (uint64_t)&g_141f1a1d8;
    sub_1410261d0(&local_e8);
    if (*(uint64_u *)&local_68[8] != 0) {
        *(uint32_u *)local_58 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&local_68[8] = 0;
        *(uint32_u *)&local_58[4] = 0;
    }
    class_141f172e8__dtor((struct class_141f172e8 *)&local_e0);
    return v6;
}
