/* class_141ec5df8::vf78 @ 0x140ee4920
 * name: class_141ec5df8::vf78 (vtable); C name class_141ec5df8__vf78
 * 1084 bytes, 64 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee4958 sub_14038f5c0
 *   0x140ee49a1 sub_140324c10
 *   0x140ee49c1 memcpy (import)
 *   0x140ee49ef sub_140324c10
 *   0x140ee4a0f memcpy (import)
 *   0x140ee4a3d sub_140f12f90
 *   0x140ee4a84 (indirect)
 *   0x140ee4ab7 sub_140324c10
 *   0x140ee4acb (indirect)
 *   0x140ee4adc (indirect)
 *   0x140ee4af0 sub_140324820
 *   0x140ee4b06 sub_140324820
 *   0x140ee4b1b sub_140324820
 *   0x140ee4b2b sub_1417096b8
 *   0x140ee4b57 sub_14038f5c0
 *   0x140ee4ba0 sub_140324c10
 *   0x140ee4bc0 memcpy (import)
 *   0x140ee4bf1 sub_140324c10
 *   0x140ee4c11 memcpy (import)
 *   0x140ee4c3e sub_140f12f90
 *   0x140ee4c84 (indirect)
 *   0x140ee4caf sub_140324c10
 *   0x140ee4cc3 (indirect)
 *   0x140ee4cd4 (indirect)
 *   0x140ee4ce8 sub_140324820
 *   0x140ee4cfe sub_140324820
 *   0x140ee4d13 sub_140324820
 *   0x140ee4d23 sub_1417096b8
 * structure: 36 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e98f48 u"StatsTcpSocketExport"
 *   0x141e98f78 u"StatsTcpSocketManager"
 *   0x141e98fa8 u"StatsWebSocketExport"
 *   0x141e98fd8 u"StatsWebSocketManager"
 * globals:
 *   0x14250ade8 g_14250ade8 read 8
 *   0x142516320 g_142516320 read|write 8
 *   0x142516328 g_142516328 read|write 8
 * class: class_141ec5df8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141ec5df8 vtable_141ec5df8 [code]
 * interface:
 *   signature: i32@rax class_141ec5df8__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec5df8; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x64_32 */

struct s_140ee4920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4920_32) == 66, "");

struct s_140ee4920_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4920_33) == 56, "");

struct s_140ee4920_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4920_34) == 66, "");

struct s_140ee4920_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4920_35) == 56, "");

// 0x140ee4920 class_141ec5df8__vf78 (1084 bytes)
// likely: the result (heuristic)
int32_t class_141ec5df8__vf78(struct class_141ec5df8 *this)
{
    struct s_140ee4920_32 *v1;
    uint64_t v2, v4, v8, v14, v15, v16, v19, v21, v24, v28, v31, v32, v33;
    int32_t v3, v5, v9, v11, v20, v22, v25, v27;
    struct s_140ee4920_33 *v6;
    void *v7, *v10, *v12, *v13, *v26, *v29, *v30;
    uint32_t v17;
    struct s_140ee4920_34 *v18;
    struct s_140ee4920_35 *v23;

    if ((int32_t)this->f0x60_32 >= 1) {
        if (*(uint64_u *)&g_142516320 == 0) {
            v1 = (struct s_140ee4920_32 *)sub_14038f5c0(80) /* likely */;
            if (v1 != NULL) {
                v1->f0x0_64 = 0;
                v1->f0x8_64 = 0;
                v1->f0x10_64 = 0;
                v1->f0x18_64 = 0;
                v1->f0x20_32 = 22;
                v1->f0x24_32 = 22;
                v2 = sub_140324c10(0, 44, 8) /* likely */;
                v1->f0x18_64 = v2;
                v3 = v1->f0x20_32;
                if (v3 != 0) {
                    memcpy(v2, u"StatsTcpSocketManager", (int64_t)v3 << 1) /* likely */;
                }
                v1->f0x28_64 = 0;
                v1->f0x30_32 = 21;
                v1->f0x34_32 = 21;
                v4 = sub_140324c10(0, 42, 8) /* likely */;
                v1->f0x28_64 = v4;
                v5 = v1->f0x30_32;
                if (v5 != 0) {
                    memcpy(v4, u"StatsTcpSocketExport", (int64_t)v5 << 1) /* likely */;
                }
                v1->f0x38_64 = (uint64_t)sub_140ee4e70;
                *(uint128_u *)&v1->f0x40_16 = 0;
                v1->f0x40_16 = 2;
            }
            *(ptr_u *)&g_142516320 = v1;
            if ((uint32_t)sub_140f12f90(v1, this->f0x60_32) == 0) {
                v6 = *(ptr_u *)&g_142516320;
                if (v6 != NULL) {
                    if ((int32_t)v6->f0x8_32 < 1) {
                        v7 = (void *)v6->f0x0_64;
                    } else {
                        v8 = 0;
                        v9 = 0;
                        do {
                            v7 = (void *)v6->f0x0_64;
                            v10 = *(ptr_u *)(v7 + v8);
                            if (v10 != NULL) {
                                VCALL(v10, 0)(v10, 1) /* likely */;
                                v7 = (void *)v6->f0x0_64;
                            }
                            v11 = v9 + 1;
                            v8 = v8 + 8;
                            v9 = v11;
                        } while (v9 < (int32_t)v6->f0x8_32);
                    }
                    v6->f0x8_32 = 0;
                    if (v6->f0xc_32 != 0) {
                        v6->f0xc_32 = 0;
                        if (v7 != NULL) {
                            v6->f0x0_64 = sub_140324c10(v7, 0, 8) /* likely */;
                        }
                    }
                    v12 = (void *)v6->f0x10_64;
                    if (v12 != NULL) {
                        VCALL(v12, 2)(v12) /* likely */;
                        v13 = *(ptr_u *)&g_14250ade8;
                        VCALL(v13, 9)(v13, v6->f0x10_64) /* likely */;
                        v6->f0x10_64 = 0;
                    }
                    v6->f0x30_64 = 0;
                    v14 = v6->f0x28_64;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                        v6->f0x28_64 = 0;
                    }
                    v6->f0x20_64 = 0;
                    v15 = v6->f0x18_64;
                    if (v15 != 0) {
                        sub_140324820(v15) /* likely */;
                        v6->f0x18_64 = 0;
                    }
                    v6->f0x8_64 = 0;
                    v16 = v6->f0x0_64;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        v6->f0x0_64 = 0;
                    }
                    sub_14038f780();
                }
                *(uint64_u *)&g_142516320 = 0;
            }
        }
    }
    if ((int32_t)this->f0x64_32 < 1) {
        if (*(uint64_u *)&g_142516320 != 0 || *(uint64_u *)&g_142516328 != 0) {
            v17 = 1;
        } else {
            v17 = 0;
        }
        return v17;
    }
    if (*(uint64_u *)&g_142516328 != 0) {
        if (*(uint64_u *)&g_142516320 != 0 || *(uint64_u *)&g_142516328 != 0) {
            v17 = 1;
        } else {
            v17 = 0;
        }
        return v17;
    }
    v18 = (struct s_140ee4920_34 *)sub_14038f5c0(80) /* likely */;
    if (v18 != NULL) {
        v18->f0x0_64 = 0;
        v18->f0x8_64 = 0;
        v18->f0x10_64 = 0;
        v18->f0x18_64 = 0;
        v18->f0x20_32 = 22;
        v18->f0x24_32 = 22;
        v19 = sub_140324c10(0, 44, 8) /* likely */;
        v18->f0x18_64 = v19;
        v20 = v18->f0x20_32;
        if (v20 != 0) {
            memcpy(v19, u"StatsWebSocketManager", (int64_t)v20 << 1) /* likely */;
        }
        v18->f0x28_64 = 0;
        v18->f0x30_32 = 21;
        v18->f0x34_32 = 21;
        v21 = sub_140324c10(0, 42, 8) /* likely */;
        v18->f0x28_64 = v21;
        v22 = v18->f0x30_32;
        if (v22 != 0) {
            memcpy(v21, u"StatsWebSocketExport", (int64_t)v22 << 1) /* likely */;
        }
        v18->f0x38_64 = (uint64_t)sub_140ee5630;
        *(uint128_u *)&v18->f0x40_16 = 0;
        v18->f0x40_16 = 2;
    }
    *(ptr_u *)&g_142516328 = v18;
    if ((uint32_t)sub_140f12f90(v18, this->f0x64_32) != 0) {
        if (*(uint64_u *)&g_142516320 != 0 || *(uint64_u *)&g_142516328 != 0) {
            v17 = 1;
        } else {
            v17 = 0;
        }
        return v17;
    }
    v23 = *(ptr_u *)&g_142516328;
    if (v23 != NULL) {
        if ((int32_t)v23->f0x8_32 >= 1) {
            v24 = 0;
            v25 = 0;
            do {
                v26 = *(ptr_u *)(v24 + v23->f0x0_64);
                if (v26 != NULL) {
                    VCALL(v26, 0)(v26, 1) /* likely */;
                }
                v27 = v25 + 1;
                v24 = v24 + 8;
                v25 = v27;
            } while (v25 < (int32_t)v23->f0x8_32);
        }
        v23->f0x8_32 = 0;
        if (v23->f0xc_32 != 0) {
            v23->f0xc_32 = 0;
            v28 = v23->f0x0_64;
            if (v28 != 0) {
                v23->f0x0_64 = sub_140324c10(v28, 0, 8) /* likely */;
            }
        }
        v29 = (void *)v23->f0x10_64;
        if (v29 != NULL) {
            VCALL(v29, 2)(v29) /* likely */;
            v30 = *(ptr_u *)&g_14250ade8;
            VCALL(v30, 9)(v30, v23->f0x10_64) /* likely */;
            v23->f0x10_64 = 0;
        }
        v23->f0x30_64 = 0;
        v31 = v23->f0x28_64;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            v23->f0x28_64 = 0;
        }
        v23->f0x20_64 = 0;
        v32 = v23->f0x18_64;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            v23->f0x18_64 = 0;
        }
        v23->f0x8_64 = 0;
        v33 = v23->f0x0_64;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            v23->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    *(uint64_u *)&g_142516328 = 0;
    if (*(uint64_u *)&g_142516320 != 0 || *(uint64_u *)&g_142516328 != 0) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    return v17;
}
