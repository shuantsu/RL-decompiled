/* class_141e39258::vf80 @ 0x140da8640
 * name: class_141e39258::vf80 (vtable); C name class_141e39258__vf80
 * 1629 bytes, 80 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da86db TryEnterCriticalSection (import)
 *   0x140da86ec EnterCriticalSection (import)
 *   0x140da8723 sub_140324c10
 *   0x140da873e memcpy (import)
 *   0x140da876d sub_140324c10
 *   0x140da877c LeaveCriticalSection (import)
 *   0x140da8794 sub_14040a350
 *   0x140da87aa sub_140324820
 *   0x140da8853 sub_1408db2a0
 *   0x140da885f sub_1408ddd90
 *   0x140da88b3 sub_1408de020
 *   0x140da88cc sub_1408da9c0
 *   0x140da8a90 sub_1403886e0
 *   0x140da8aa3 sub_140da4e50
 *   0x140da8aee sub_140d9cc50
 *   0x140da8b20 sub_140da9020
 *   0x140da8bad sub_140da69a0
 *   0x140da8bee sub_140da4e50
 *   0x140da8bfb sub_140da9020
 *   0x140da8c35 sub_140da2ef0
 *   0x140da8c45 enum AKRESULT AK::SoundEngine::RenderAudio(bool)
 * structure: 46 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x142510000 g_142510000 read 1
 * class: class_141e39258 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141e39258 vtable_141e39258 [code]
 * interface:
 *   signature: void class_141e39258__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e39258; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0xa8_32, f0xe0_64, f0xe8_32, f0xec_32, f0x128_32, f0x138_64, f0x140_32, f0x1e0_64 */

struct s_14040a350_0; /* likely: accessed elsewhere (types.h) */

struct s_140da8640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140da8640_33 * */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8640_32) == 168, "");

struct s_140da8640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[340];
    uint64_t f0x1d0_64; /* struct s_140da8640_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8640_33) == 472, "");

struct s_140da8640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140da8640_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8640_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140da8640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140da8640_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8640_35) == 136, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140da8640_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64; /* pointer */
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8640_36) == 140, "");

struct s_140da9020_0; /* likely: accessed elsewhere (types.h) */

struct s_140da8640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8640_37) == 124, "");

struct s_140da8640_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140da8640_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8640_38) == 88, "");

struct s_140da8640_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140da8640_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8640_39) == 136, "");

// 0x140da8640 class_141e39258__vf80 (1629 bytes)
// likely: that there is no result (heuristic)
void class_141e39258__vf80(struct class_141e39258 *this)
{
    void *v1, *v16;
    uint64_t v2, v6, v7, v8, v9, v14, v19, v36, v40, v41, v43, v46, v49, v53;
    int32_t v3, v4, v10, v18, v35, v37, v39, v44, v47, v51, v52;
    uint32_t v5, v15;
    struct s_140da8640_32 *v11;
    struct s_140da8640_33 *v12;
    struct s_140da8640_34 *v13;
    struct s_140da8640_35 *v17;
    float v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_140da9020_0 *v38;
    struct s_140da8640_36 *v42;
    struct s_140da8640_37 *v45;
    struct s_140da8640_38 *v48;
    struct s_140da8640_39 *v50;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    if (*(uint32_u *)&g_1423b8e34 != 0) {
        return;
    }
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    shadow_2 = (uint64_t)this + 240;
    v1 = (void *)this + 248;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    if ((void *)&local_128 == &this->f0xe0_64) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = this->f0xe8_32;
        *(uint32_u *)local_120 = 0;
        if (v4 < 1) {
            v2 = 0;
            v3 = 0;
        } else {
            *(uint32_u *)&local_120[4] = v4;
            v2 = sub_140324c10(0, (uint32_t)(v4 << 3), 8) /* likely */;
            local_128 = v2;
            memcpy(v2, this->f0xe0_64, (int64_t)(int32_t)this->f0xe8_32 << 3) /* likely */;
            v5 = this->f0xe8_32;
            *(uint32_u *)local_120 = v5;
            v3 = v5;
        }
    }
    this->f0xe8_32 = 0;
    if (this->f0xec_32 != 0) {
        this->f0xec_32 = 0;
        v6 = this->f0xe0_64;
        if (v6 != 0) {
            this->f0xe0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    LeaveCriticalSection(v1) /* likely */;
    v7 = v2 + ((int64_t)v3 << 3);
    v8 = v2;
    while (v8 != v7) {
        sub_14040a350(*(uint64_u *)v8);
        v8 = v8 + 8;
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    if ((int32_t)this->f0x80_32 >= 1) {
        shadow_2 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + this->f0x78_64);
            v12 = (struct s_140da8640_33 *)v11->f0x90_64;
            if (v12 == NULL) goto continue_b46;
            if (v11->f0xa0_64 == 0) {
                sub_140da4e50(this, (void *)v12 + 144, (void *)v12 + 156, v11);
            } else {
                v13 = (struct s_140da8640_34 *)v12->f0x1d0_64;
                if (v13 == NULL) {
                    if ((int32_t)v12->f0x78_32 < 1) {
                        v9 = shadow_2;
                        goto continue_b46;
                    }
                    v13 = NULL;
                    v14 = 0;
                    v15 = 0;
                    while (v13 == NULL) {
                        v13 = *(ptr_u *)(v14 + v12->f0x70_64);
                        if (v13 != NULL) {
                            if (*(uint64_u *)&g_1424ff820 == 0) {
                                *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                                sub_1408ddd90();
                            }
                            v16 = *(ptr_u *)&g_1424ff820;
                            if (v16 == NULL) goto continue_b32;
                            v17 = (struct s_140da8640_35 *)v13->f0x50_64;
                            if (v17 == NULL) {
                                v13 = NULL;
                            } else {
                                while (v17 != v16) {
                                    v17 = (struct s_140da8640_35 *)v17->f0x80_64;
                                    if (v17 == NULL) {
                                        v13 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    continue_b32:
                        v18 = v15 + 1;
                        if (v18 >= (int32_t)v12->f0x78_32) {
                            if (v13 != NULL) break;
                            v9 = shadow_2;
                            goto continue_b46;
                        }
                        v14 = v14 + 8;
                        v15 = v18;
                    }
                }
                v19 = sub_1408de020(v13, v11->f0xa0_64);
                if ((uint32_t)v19 == -1) {
                    v9 = shadow_2;
                    sub_140da4e50(this, (void *)v12 + 144, (void *)v12 + 156, v11);
                } else {
                    sub_1408da9c0(v13, &local_118, (uint32_t)v19);
                    v20 = as_f32(local_118);
                    v21 = as_f32(local_114);
                    v22 = as_f32(local_110);
                    v23 = v20 * v20 + v21 * v21 + v22 * v22;
                    v24 = as_f32(local_108);
                    v25 = as_f32(local_104);
                    v26 = as_f32(local_100);
                    v27 = v24 * v24 + v25 * v25 + v26 * v26;
                    v28 = as_f32(local_f8);
                    v29 = as_f32(local_f4);
                    v30 = as_f32(local_f0);
                    v31 = v28 * v28 + v29 * v29 + v30 * v30;
                    if (!(v23 - 1e-8f >= 0.0f)) {
                        v32 = 1.0f;
                    } else {
                        v32 = 1.0f / f32_sqrt(v23);
                    }
                    if (!(v27 - 1e-8f >= 0.0f)) {
                        v33 = 1.0f;
                    } else {
                        v33 = 1.0f / f32_sqrt(v27);
                    }
                    if (!(v31 - 1e-8f >= 0.0f)) {
                        v34 = 1.0f;
                    } else {
                        v34 = 1.0f / f32_sqrt(v31);
                    }
                    local_118 = as_u32(v20 * v32);
                    local_114 = as_u32(v21 * v32);
                    local_110 = as_u32(v22 * v32);
                    local_108 = as_u32(v24 * v33);
                    local_104 = as_u32(v25 * v33);
                    local_100 = as_u32(v26 * v33);
                    local_f8 = as_u32(v28 * v34);
                    local_f4 = as_u32(v29 * v34);
                    local_f0 = as_u32(v30 * v34);
                    local_148 = local_e8;
                    local_144 = local_e4;
                    local_140 = local_e0;
                    sub_140da4e50(this, &local_148, sub_1403886e0(&local_118, local_138), v11);
                    v9 = shadow_2;
                }
            }
        continue_b46:
            v35 = v10 + 1;
            v9 = v9 + 8;
            shadow_2 = v9;
            v10 = v35;
        } while (v10 < (int32_t)this->f0x80_32);
    }
    if (*(uint8_t *)&g_142510000 == 0) {
        return;
    }
    if (this->f0xa8_32 != 0 || this->f0x128_32 != 0) {
        sub_140d9cc50(this);
    }
    if ((*(uint8_t *)(this->f0x1e0_64 + 136) & 1) != 0) {
        if ((int32_t)this->f0x140_32 >= 1) {
            v36 = 0;
            v37 = 0;
            do {
                v38 = *(ptr_u *)(v36 + this->f0x138_64);
                if (v38 != NULL) {
                    sub_140da9020(v38);
                }
                v39 = v37 + 1;
                v36 = v36 + 8;
                v37 = v39;
            } while (v37 < (int32_t)this->f0x140_32);
        }
        v40 = this->f0x1e0_64 + 136;
        *(uint32_u *)v40 = *(uint32_u *)v40 & 0xfffffffe;
        v41 = this->f0x1e0_64 + 136;
        *(uint32_u *)v41 = *(uint32_u *)v41 & 0xfffffffd;
    }
    v42 = (struct s_140da8640_36 *)this->f0x1e0_64;
    if ((v42->f0x88_8 & 2) != 0) {
        if ((int32_t)v42->f0x80_32 >= 1) {
            v43 = 0;
            v44 = 0;
            do {
                v45 = *(ptr_u *)(v42->f0x78_64 + v43 + 16);
                if (v45 == NULL) goto continue_b74;
                if ((int32_t)v45->f0x78_32 < 1) goto continue_b74;
                v46 = 0;
                v47 = 0;
                do {
                    v48 = *(ptr_u *)(v46 + v45->f0x70_64);
                    if (v48 == NULL) goto continue_b73;
                    v49 = sub_140da69a0();
                    if (v49 == 0) {
                        sub_140da9020(v48);
                    } else {
                        v50 = (struct s_140da8640_39 *)v48->f0x50_64;
                        if (v50 == NULL) goto continue_b73;
                        while ((uint64_t)v50 != v49) {
                            v50 = (struct s_140da8640_39 *)v50->f0x80_64;
                            if (v50 == NULL) goto continue_b73;
                        }
                        sub_140da9020(v48);
                    }
                continue_b73:
                    v51 = v47 + 1;
                    v46 = v46 + 8;
                    v47 = v51;
                } while (v47 < (int32_t)v45->f0x78_32);
            continue_b74:
                v52 = v44 + 1;
                v43 = v43 + 24;
                v44 = v52;
            } while (v44 < (int32_t)v42->f0x80_32);
            this = (struct class_141e39258 *)shadow_0;
        }
        v53 = this->f0x1e0_64 + 136;
        *(uint32_u *)v53 = *(uint32_u *)v53 & 0xfffffffd;
    }
    sub_140da2ef0();
    if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__RenderAudio(1);
    }
    return;
}
