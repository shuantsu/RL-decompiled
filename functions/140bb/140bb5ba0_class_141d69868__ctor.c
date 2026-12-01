/* class_141d69868::class_141d69868 @ 0x140bb5ba0
 * name: class_141d69868::class_141d69868 (vtable); C name class_141d69868__ctor
 * 2122 bytes, 93 blocks, 485 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb5bca class_141b8dc40::class_141b8dc40 (4)
 *   0x140bb5c3d (indirect)
 *   0x140bb5c6f (indirect)
 *   0x140bb5cc0 sub_140bb2200
 *   0x140bb5cfe sub_140324c10
 *   0x140bb5d19 memcpy (import)
 *   0x140bb5d45 sub_140324c10
 *   0x140bb5d6d (indirect)
 *   0x140bb5dbf sub_140944470
 *   0x140bb5df5 (indirect)
 *   0x140bb5e2a sub_140396550
 *   0x140bb5e61 sub_140395de0
 *   0x140bb5e6d sub_140311750
 *   0x140bb5e7d sub_140398300
 *   0x140bb5e99 sub_140395de0
 *   0x140bb5eb3 (indirect)
 *   0x140bb5ec5 sub_140324820
 *   0x140bb5ede sub_140324820
 *   0x140bb5ef7 sub_140324820
 *   0x140bb5f13 sub_140324820
 *   0x140bb5f21 sub_1404397c0
 *   0x140bb5f26 sub_14039fd60
 *   0x140bb5f60 class_141d66400::class_141d66400
 *   0x140bb5f82 (indirect)
 *   0x140bb5f9a (indirect)
 *   0x140bb5faf (indirect)
 *   0x140bb5fcb (indirect)
 *   0x140bb5fe1 (indirect)
 *   0x140bb5ff7 (indirect)
 *   0x140bb6015 (indirect)
 *   0x140bb603f sub_140324c10
 *   0x140bb605e (indirect)
 *   0x140bb6075 (indirect)
 *   0x140bb6089 sub_140324820
 *   0x140bb60a9 (indirect)
 *   0x140bb60c2 sub_140ba5440
 *   0x140bb60ce sub_140ba6df0
 *   0x140bb6110 sub_140300bd0
 *   0x140bb618b sub_1403ad9a0
 *   0x140bb6197 sub_1403ae6f0
 *   0x140bb6210 sub_1402d7bd0
 *   0x140bb6238 sub_140324c10
 *   0x140bb628f sub_1403ad9a0
 *   0x140bb629b sub_1403ae6f0
 *   0x140bb631a sub_140395de0
 *   0x140bb632f sub_140324820
 *   0x140bb635c sub_140324820
 *   0x140bb6384 sub_140395de0
 *   0x140bb6399 sub_140324820
 *   0x140bb63c6 sub_140324820
 * structure: 51 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d683a8 u"SEND first packet"
 *   0x141d683d0 u"Engine"
 *   0x141d683e0 u"NetworkInit"
 *   0x141d683f8 u"Engine"
 *   0x141d68408 u"UsedCheatCommands"
 *   0x141d68cf0 u"Peer net driver failed to listen: %s"
 *   0x141d68d40 u"Engine"
 *   0x141d68d50 u"PeerListen"
 *   0x141d68d68 u"Engine"
 *   0x141d68d78 u"ConnectionFailed_Title"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d69868 g_141d69868 stored
 *   0x141d69af8 g_141d69af8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd650 g_1424fd650 read 4
 *   0x1424ffca8 g_1424ffca8 read 4
 *   0x14250a6b0 g_14250a6b0 read|write 8
 * constructor candidate of class_141d69868 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d69868__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d69868; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_32, f0x108_64, f0x110_32, f0x110_64, f0x114_32, f0x118_64, f0x120_32, f0x120_64, f0x124_32 */

struct s_1406d2ec0_1; /* likely: accessed elsewhere (types.h) */

struct s_140bb5ba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_140bb5ba0_36 * */
    uint8_t _pad_0xd8[76];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[296];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_32) == 596, "");

struct s_140bb5ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140bb5ba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_33) == 168, "");

struct s_140bb5ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_34) == 108, "");

struct s_140bb5ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140bb5ba0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_35) == 176, "");

struct s_140bb5ba0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_140bb5ba0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_36) == 4304, "");

struct s_140bb5ba0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_37) == 156, "");

struct s_140bb5ba0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[292];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_38) == 304, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb5ba0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_39) == 672, "");

struct s_140bb5ba0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_40) == 8, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb5ba0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_41) == 105, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bb5ba0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_42) == 20, "");

struct s_140bb5ba0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_43) == 24, "");

struct s_140bb5ba0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bb5ba0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_44) == 88, "");

struct s_140bb5ba0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bb5ba0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_45) == 136, "");

struct s_140bb5ba0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_46) == 24, "");

struct s_140bb5ba0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bb5ba0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_47) == 88, "");

struct s_140bb5ba0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bb5ba0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_48) == 136, "");

struct s_140bb5ba0_49 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_49) == 16, "");

struct s_140bb5ba0_50 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5ba0_50) == 16, "");

// 0x140bb5ba0 class_141d69868__ctor (2122 bytes)
// likely: the result (heuristic)
struct class_141d69868 *class_141d69868__ctor(struct class_141d69868 *this, struct s_1406d2ec0_1 *a2)
{
    struct s_140bb5ba0_50 *v1;
    uint64_t v2, v3, v8, v9, v15, v16, v22, v23, v25, v26, v27, v28, v29, v32, v34, v37, v39, v40, v48,
        v52, v56, v57, v60;
    void *v4, *v17, *v31, *v41, *v43, *v46, *v58;
    struct s_140bb5ba0_32 *v5, *v10, *v19;
    uint32_t v6, v21, v35, v45;
    struct s_140bb5ba0_49 *v7;
    struct s_140bb5ba0_34 *v11;
    struct s_140bb5ba0_35 *v12;
    struct s_140bb5ba0_37 *v13;
    int32_t v14, v33, v42, v44, v47, v53, v54, v55, v59;
    struct s_140bb5ba0_38 *v18, *v20;
    struct s_140395780_0 *v24;
    struct s_140bb5ba0_41 *v30, *v36;
    struct s_140bb5ba0_36 *v38;
    struct s_140bb5ba0_43 *v49;
    struct s_140bb5ba0_44 *v50;
    struct s_140bb5ba0_45 *v51;
    struct s_140bb5ba0_46 *v61;
    struct s_140bb5ba0_48 *v62;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint32_t local_160;
    uint32_t local_128;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_98[32];
    uint32_t local_78;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    class_141b8dc40__ctor_4((struct class_141b8dc40 *)this, a2);
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->vt = (void *)&g_141d69868;
    this->f0xd8_64 = (uint64_t)&g_141d69af8;
    if (*(uint32_u *)&g_1424fd650 != 0) {
        v1 = (struct s_140bb5ba0_50 *)sub_140395de0(&local_1c8, u"UsedCheatCommands", u"Engine", 0);
        if ((void *)&this->f0x108_64 != v1) {
            v2 = this->f0x108_64;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            this->f0x108_64 = v1->f0x0_64;
            v1->f0x0_64 = 0;
            this->f0x110_32 = v1->f0x8_32;
            this->f0x114_32 = v1->f0xc_32;
            v1->f0x8_64 = 0;
        }
        *(uint64_u *)local_1c0 = 0;
        v3 = local_1c8;
    } else {
        v4 = *(ptr_u *)&g_1424fb810;
        v5 = (struct s_140bb5ba0_32 *)VCALL(v4, 86)(v4) /* likely */;
        this->f0xe0_64 = (uint64_t)v5;
        local_1d8 = 0;
        *(uint64_u *)local_1d0 = 0;
        if ((uint32_t)VCALL(v5, 84)(v5, (void *)this + 216, (void *)this + 120, (void *)this + 264) /* likely */ == 0) {
            this->f0xe0_64 = 0;
            v6 = this->f0x110_32;
            if ((v6 == 0 ? 0 : v6 - 1) == 0) {
                v7 = (struct s_140bb5ba0_49 *)sub_140395de0(&local_1c8, u"NetworkInit", u"Engine", 0);
                if ((void *)&this->f0x108_64 != v7) {
                    v8 = this->f0x108_64;
                    if (v8 != 0) {
                        sub_140324820(v8) /* likely */;
                    }
                    this->f0x108_64 = v7->f0x0_64;
                    v7->f0x0_64 = 0;
                    this->f0x110_32 = v7->f0x8_32;
                    this->f0x114_32 = v7->f0xc_32;
                    v7->f0x8_64 = 0;
                }
                *(uint64_u *)local_1c0 = 0;
                v9 = local_1c8;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
            }
        } else {
            v10 = (struct s_140bb5ba0_32 *)this->f0xe0_64;
            if (v10->f0x250_32 != 0) {
                v11 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 160);
                if (v11 != NULL && v11->f0x68_32 != 0) {
                    v12 = *(ptr_u *)v11->f0x60_64;
                    sub_140bb2200(v10->f0xd0_64, v12);
                    v13 = (struct s_140bb5ba0_37 *)v12->f0xa8_64;
                    if ((void *)&local_1d8 != &v13->f0x90_64) {
                        v14 = v13->f0x98_32;
                        *(uint32_u *)local_1d0 = 0;
                        if (v14 < 1) {
                            if (*(uint32_u *)&local_1d0[4] != 0) {
                                *(uint32_u *)&local_1d0[4] = 0;
                                v15 = local_1d8;
                                if (v15 != 0) {
                                    local_1d8 = sub_140324c10(v15, 0, 8) /* likely */;
                                }
                            }
                        } else {
                            if (*(uint32_u *)&local_1d0[4] == (uint32_t)v14) {
                                v16 = local_1d8;
                            } else {
                                *(uint32_u *)&local_1d0[4] = v14;
                                v16 = sub_140324c10(local_1d8, (uint32_t)v14, 8) /* likely */;
                                local_1d8 = v16;
                            }
                            memcpy(v16, v13->f0x90_64, (int64_t)(int32_t)v13->f0x98_32) /* likely */;
                            *(uint32_u *)local_1d0 = v13->f0x98_32;
                        }
                    }
                }
            }
            if (*(uint32_u *)(this->f0xe0_64 + 292) != 0) {
                v17 = *(ptr_u *)&g_1424fb810;
                v18 = (struct s_140bb5ba0_38 *)VCALL(v17, 86)(v17) /* likely */;
                this->f0xf0_64 = (uint64_t)v18;
                if (v18 != NULL) {
                    v18->f0x12c_32 = 1;
                    v19 = (struct s_140bb5ba0_32 *)this->f0xe0_64;
                    if (v19 != NULL && v19->f0xd0_64 != 0 && this->f0xf0_64 != 0) {
                        sub_140944470(local_98, 0);
                        local_78 = *(uint32_u *)&g_1424ffca8;
                        local_1b0 = 0;
                        *(uint64_u *)local_1a8 = 0;
                        v20 = (struct s_140bb5ba0_38 *)this->f0xf0_64;
                        v21 = (uint32_t)VCALL(v20, 85)(v20, (void *)this + 216, local_98, &local_1b0) /* likely */;
                        if (v21 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Peer net driver failed to listen: %s", *(uint32_u *)local_1a8 != v21 ? local_1b0 : (uint64_t)&g_141a682c0) /* likely */;
                            v22 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
                            v23 = *(uint32_u *)local_1a8 != 0 ? local_1b0 : (uint64_t)&g_141a682c0;
                            sub_140398300(&local_1a0, sub_140311750(*(uint64_u *)sub_140395de0(&local_1c8, u"PeerListen", u"Engine", 0)), v23) /* likely */;
                            v24 = (struct s_140395780_0 *)sub_140395de0(&local_190, u"ConnectionFailed_Title", u"Engine", 0);
                            ((fn_t)v22)(*(uint64_u *)&g_1424fb810, 5, v24, &local_1a0) /* likely */;
                            local_188 = 0;
                            v25 = local_190;
                            if (v25 != 0) {
                                sub_140324820(v25) /* likely */;
                                local_190 = 0;
                            }
                            local_198 = 0;
                            v26 = local_1a0;
                            if (v26 != 0) {
                                sub_140324820(v26) /* likely */;
                                local_1a0 = 0;
                            }
                            *(uint64_u *)local_1c0 = 0;
                            v27 = local_1c8;
                            if (v27 != 0) {
                                sub_140324820(v27) /* likely */;
                            }
                            this->f0xf0_64 = 0;
                        }
                        *(uint64_u *)local_1a8 = 0;
                        v28 = local_1b0;
                        if (v28 != 0) {
                            sub_140324820(v28) /* likely */;
                            local_1b0 = 0;
                        }
                        sub_1404397c0(local_98);
                    }
                }
            }
            shadow_3 = (uint8_t)sub_14039fd60();
            v29 = *(uint64_u *)(this->f0xe0_64 + 208) + 4296;
            v30 = *(ptr_u *)v29;
            if (v30 != NULL && (v30->f0x68_8 & 2) == 0) {
                class_141d66400__ctor((struct class_141d66400 *)&local_178, v30, 0);
                shadow_2 = 26;
                VCALL(&local_178, 1)(&local_178, &shadow_2, 1) /* likely */;
                VCALL(&local_178, 1)(&local_178, &shadow_3, 1) /* likely */;
                VCALL(&local_178, 6)(&local_178, (int64_t)*(int32_u *)local_1d0, (int64_t)*(int32_u *)&local_1d0[4]) /* likely */;
                v31 = (void *)local_178;
                if (local_128 == 0) {
                    v32 = 4;
                } else {
                    VTCALL(v31, 1)(&local_178, &local_1d0[3], 1) /* likely */;
                    VCALL(&local_178, 1)(&local_178, &local_1d0[2], 1) /* likely */;
                    VCALL(&local_178, 1)(&local_178, &local_1d0[1], 1) /* likely */;
                    v31 = (void *)local_178;
                    v32 = 1;
                }
                ((fn_t)*(uint64_u *)(v31 + 8))(&local_178, local_1d0, v32) /* likely */;
                v33 = *(uint32_u *)local_1d0;
                v34 = local_1d8;
                if (local_160 == 0) {
                    v35 = v33;
                } else {
                    *(uint32_u *)&local_1d0[4] = v33;
                    if (v34 != 0 || v33 >= 1) {
                        v34 = sub_140324c10(v34, (uint32_t)v33, 8) /* likely */;
                        local_1d8 = v34;
                        v35 = *(uint32_u *)local_1d0;
                    } else {
                        v35 = v33;
                    }
                }
                VCALL(&local_178, 1)(&local_178, v34, v35) /* likely */;
                v36 = *(ptr_u *)v29;
                VCALL(v36, 85)(v36, &local_178, 1) /* likely */;
                local_e0 = 0;
                v37 = local_e8;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                }
            }
            v38 = *(ptr_u *)(this->f0xe0_64 + 208);
            VCALL(v38, 85)(v38, 0, u"SEND first packet") /* likely */;
            v39 = *(uint64_u *)&g_14250a6b0;
            if (v39 == 0) {
                *(uint64_u *)&g_14250a6b0 = sub_140ba5440(u"Engine");
                sub_140ba6df0();
                v39 = *(uint64_u *)&g_14250a6b0;
            }
            local_1c8 = v39;
            *(uint32_u *)local_1c0 = 0xffffffff;
            local_1b8 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
            sub_140300bd0(&local_1c8);
            v40 = local_1b8 | 0x200;
            v41 = (void *)local_1c8;
            v42 = *(uint32_u *)local_1c0;
            v43 = *(ptr_u *)&g_1424f1f60;
            if (v42 >= 0) {
                if (v42 >= *(int32_u *)&g_1424f1f68) {
                    v44 = v42;
                } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v43 + ((int64_t)v42 << 3)) + 16) >> 9) & 1) == 0) {
                    v44 = v42;
                } else {
                    v45 = v42;
                    v46 = *(ptr_u *)&g_142471e78;
                    for (;;) {
                        v47 = v45 + 1;
                        if (v47 >= *(int32_u *)&g_1424f1f68) {
                            v44 = v47;
                            break;
                        }
                        v48 = (int64_t)v47 << 3;
                        v49 = *(ptr_u *)(v43 + v48);
                        if (v49 == NULL || (v49->f0x10_64 & v40) != 0) {
                            v45 = v47;
                            continue;
                        }
                        if (v46 == NULL) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v46 = *(ptr_u *)&g_142471e78;
                            v43 = *(ptr_u *)&g_1424f1f60;
                        }
                        if (v41 == v46) {
                            v44 = v47;
                            break;
                        }
                        v50 = *(ptr_u *)(v43 + v48);
                        if (v41 == NULL) {
                            v44 = v47;
                            break;
                        }
                        v51 = (struct s_140bb5ba0_45 *)v50->f0x50_64;
                        if (v51 == NULL) {
                            v45 = v47;
                            continue;
                        }
                        for (;;) {
                            if (v51 == v41) {
                                v44 = v47;
                                goto break_b58;
                            }
                            v51 = (struct s_140bb5ba0_45 *)v51->f0x80_64;
                            if (v51 == NULL) {
                                v45 = v47;
                                break;
                            }
                        }
                    }
                }
                for (;;) {
                break_b58:
                    if (v44 < 0 || v44 >= *(int32_u *)&g_1424f1f68) break;
                    v52 = *(uint64_u *)(v43 + ((int64_t)v44 << 3));
                    v53 = this->f0x120_32;
                    v54 = v53 + 1;
                    this->f0x120_32 = v54;
                    v55 = this->f0x124_32;
                    if (v54 > v55) {
                        v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 8);
                        this->f0x124_32 = v56;
                        v57 = this->f0x118_64;
                        if (v57 != 0 || (int32_t)v56 >= 1) {
                            this->f0x118_64 = sub_140324c10(v57, (uint32_t)(v56 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(this->f0x118_64 + ((int64_t)v53 << 3)) = v52;
                    v43 = *(ptr_u *)&g_1424f1f60;
                    v58 = *(ptr_u *)&g_142471e78;
                    for (;;) {
                        v59 = v44 + 1;
                        if (v59 >= *(int32_u *)&g_1424f1f68) {
                            v44 = v59;
                            break;
                        }
                        v60 = (int64_t)v59 << 3;
                        v61 = *(ptr_u *)(v43 + v60);
                        if (v61 == NULL || (v61->f0x10_64 & v40) != 0) {
                            v44 = v59;
                            continue;
                        }
                        if (v58 == NULL) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v58 = *(ptr_u *)&g_142471e78;
                            v43 = *(ptr_u *)&g_1424f1f60;
                        }
                        if (v41 == v58 || v41 == NULL) {
                            v44 = v59;
                            break;
                        }
                        v62 = *(ptr_u *)(*(uint64_u *)(v43 + v60) + 80);
                        if (v62 == NULL) {
                            v44 = v59;
                            continue;
                        }
                        for (;;) {
                            if (v62 == v41) {
                                v44 = v59;
                                goto break_b58;
                            }
                            v62 = (struct s_140bb5ba0_48 *)v62->f0x80_64;
                            if (v62 == NULL) {
                                v44 = v59;
                                break;
                            }
                        }
                    }
                }
            }
        }
        *(uint64_u *)local_1d0 = 0;
        v3 = local_1d8;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return this;
}
