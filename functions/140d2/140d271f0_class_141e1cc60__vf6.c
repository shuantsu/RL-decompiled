/* class_141e1cc60::vf6 @ 0x140d271f0
 * name: class_141e1cc60::vf6 (vtable); C name class_141e1cc60__vf6
 * 1123 bytes, 50 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2725b sub_140324c10
 *   0x140d272a2 sub_140324c10
 *   0x140d272d5 sub_140324c10
 *   0x140d2732f sub_140324c10
 *   0x140d27370 sub_140324c10
 *   0x140d273b1 sub_140324c10
 *   0x140d273f4 sub_140396550
 *   0x140d27429 sub_1405b0530
 *   0x140d2745d sub_1406b8c00
 *   0x140d27469 sub_1406bc870
 *   0x140d274e9 sub_140c1f5a0
 *   0x140d274f5 sub_140c27c10
 *   0x140d2753d ordinal_14 (import)
 *   0x140d27553 ordinal_15 (import)
 *   0x140d275c8 sub_1402e5da0
 *   0x140d275f4 sub_140396550
 *   0x140d27621 (indirect)
 *   0x140d2762b sub_140d3f540
 *   0x140d27639 sub_140324820
 * structure: 32 ifs, 0 switches, 3 loops, 10 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d84450 u"IpDrv"
 *   0x141e13d20 u"Closing P2P session with %I64u"
 *   0x141e1cd60 u"SteamSocketsConnectFail: Connection to server failed; UID: %..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250add0 g_14250add0 read|write 8
 *   0x14250dd78 g_14250dd78 read 8
 *   0x14250dd80 g_14250dd80 read 8
 *   0x14250ddc8 g_14250ddc8 read 8
 * class: class_141e1cc60 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1cc60 vtable_141e1cc60 [code]
 * interface:
 *   signature: void class_141e1cc60__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1cc60; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

struct s_140d271f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d271f0_32) == 46, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d271f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140d271f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d271f0_33) == 216, "");

struct s_140d271f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d271f0_35 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d271f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d271f0_34) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d271f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d271f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d271f0_35) == 136, "");

struct s_140d271f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d271f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d271f0_36) == 232, "");

struct s_140d271f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d271f0_38 * */
    uint8_t _pad_0x58[45474];
    uint16_t f0xb1fa_16;
    uint32_t f0xb1fc_32;
    uint64_t f0xb200_64;
    uint64_t f0xb208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d271f0_37) == 45584, "");

struct s_140d271f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d271f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d271f0_38) == 136, "");

struct s_140d271f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d271f0_39) == 20, "");

// 0x140d271f0 class_141e1cc60__vf6 (1123 bytes)
// likely: that there is no result (heuristic)
void class_141e1cc60__vf6(struct class_141e1cc60 *this)
{
    uint32_t v1;
    struct s_140d271f0_32 *v2;
    struct s_1405b0530_0 *v3;
    struct s_140d271f0_33 *v4;
    struct s_140d271f0_34 *v5, *v7;
    void *v6, *v11, *v16, *v20, *v21, *v23, *v25;
    struct s_140d271f0_35 *v8;
    struct s_140d271f0_36 *v9;
    struct s_140d271f0_37 *v10;
    struct s_140d271f0_38 *v12;
    uint64_t v13, v17, v22, v24;
    struct s_140d271f0_39 *v14;
    int32_t v15, v19;
    int64_t v18;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = this->f0x20_32;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if (v1 == 0) {
        *(uint32_u *)&local_30[4] = 5;
        *(uint32_u *)local_30 = 5;
        v2 = (struct s_140d271f0_32 *)sub_140324c10(0, 10, 8) /* likely */;
        v2->f0x0_64 = 0x65006e006f004e;
        v2->f0x8_16 = 0;
        local_38 = (uint64_t)v2;
    } else if (v1 == 1) {
        *(uint32_u *)&local_30[4] = 14;
        *(uint32_u *)local_30 = 14;
        v2 = (struct s_140d271f0_32 *)sub_140324c10(0, 28, 8) /* likely */;
        v2->f0x0_64 = 0x520074006f004e;
        *(uint64_u *)((void *)v2 + 8) = 0x69006e006e0075;
        v2->f0x10_64 = 0x7000410067006e;
        v2->f0x18_32 = 112;
        local_38 = (uint64_t)v2;
    } else if (v1 == 2) {
        *(uint32_u *)&local_30[4] = 14;
        *(uint32_u *)local_30 = 14;
        v2 = (struct s_140d271f0_32 *)sub_140324c10(0, 28, 8) /* likely */;
        v2->f0x0_64 = 0x690052006f004e;
        *(uint64_u *)((void *)v2 + 8) = 0x73007400680067;
        v2->f0x10_64 = 0x700041006f0054;
        v2->f0x18_32 = 112;
        local_38 = (uint64_t)v2;
    } else if (v1 == 3) {
        *(uint32_u *)&local_30[4] = 23;
        *(uint32_u *)local_30 = 23;
        v2 = (struct s_140d271f0_32 *)sub_140324c10(0, 46, 8) /* likely */;
        v2->f0x0_64 = 0x74007300650044;
        *(uint64_u *)((void *)v2 + 8) = 0x740061006e0069;
        v2->f0x10_64 = 0x4e006e006f0069;
        *(uint64_u *)((void *)v2 + 24) = 0x6f004c0074006f;
        v2->f0x20_64 = 0x64006500670067;
        v2->f0x28_32 = 0x6e0049;
        v2->f0x2c_16 = 0;
        local_38 = (uint64_t)v2;
    } else if (v1 == 4) {
        *(uint32_u *)&local_30[4] = 8;
        *(uint32_u *)local_30 = 8;
        v2 = (struct s_140d271f0_32 *)sub_140324c10(0, 16, 8) /* likely */;
        local_38 = (uint64_t)v2;
        v2->f0x0_64 = 0x65006d00690054;
        *(uint64_u *)((void *)v2 + 8) = 0x740075006f;
    } else {
        *(uint32_u *)&local_30[4] = 14;
        *(uint32_u *)local_30 = 14;
        v2 = (struct s_140d271f0_32 *)sub_140324c10(0, 28, 8) /* likely */;
        local_38 = (uint64_t)v2;
        v2->f0x0_64 = 0x6e006b006e0055;
        *(uint64_u *)((void *)v2 + 8) = 0x20006e0077006f;
        v2->f0x10_64 = 0x6f007200720045;
        v2->f0x18_32 = 114;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamSocketsConnectFail: Connection to server failed; UID: %I64u, Reason: %s", this->f0x18_64, v2) /* likely */;
    if (*(uint64_u *)&g_14250dd78 != 0) {
        if (*(uint64_u *)&g_14250ddc8 != 0) {
            v3 = *(ptr_u *)&g_1424ffc98;
            if (v3 != NULL) {
                v4 = (struct s_140d271f0_33 *)sub_1405b0530(v3, 0);
                if (v4 != NULL) goto L_b26;
            }
            v5 = *(ptr_u *)&g_1424fb810;
            if (v5 != NULL) {
                v6 = *(ptr_u *)&g_1424fb838;
                if (v6 != NULL) {
                    v7 = v5;
                } else {
                    *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                    sub_1406bc870();
                    v7 = *(ptr_u *)&g_1424fb810;
                    v6 = *(ptr_u *)&g_1424fb838;
                    if (v6 == NULL) goto L_b24;
                }
                v8 = (struct s_140d271f0_35 *)v5->f0x50_64;
                if (v8 == NULL) goto L_b43;
                while (v8 != v6) {
                    v8 = (struct s_140d271f0_35 *)v8->f0x80_64;
                    if (v8 == NULL) goto L_b43;
                }
            L_b24:
                v9 = (struct s_140d271f0_36 *)v7->f0x960_64;
                if (v9 == NULL) goto L_b43;
                v4 = (struct s_140d271f0_33 *)v9->f0xe0_64;
                if (v4 == NULL) goto L_b43;
            L_b26:
                v10 = (struct s_140d271f0_37 *)v4->f0xd0_64;
                if (v10 != NULL) {
                    v11 = *(ptr_u *)&g_14250add0;
                    if (v11 == NULL) {
                        *(uint64_u *)&g_14250add0 = sub_140c1f5a0(u"IpDrv");
                        sub_140c27c10();
                        v11 = *(ptr_u *)&g_14250add0;
                        if (v11 == NULL) goto L_b33;
                    }
                    v12 = (struct s_140d271f0_38 *)v10->f0x50_64;
                    if (v12 == NULL) goto L_b43;
                    while (v12 != v11) {
                        v12 = (struct s_140d271f0_38 *)v12->f0x80_64;
                        if (v12 == NULL) goto L_b43;
                    }
                L_b33:
                    v13 = v10->f0xb200_64;
                    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(v10->f0xb1fc_32) /* likely */ == (uint32_t)v13) {
                        if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v10->f0xb1fa_16) /* likely */ == ((((((uint32_t)(v13 >> 32) >> 20) & 0xf) | (((uint32_t)(v13 >> 32) & 0xf) << 4)) << 8) | (uint8_t)(v13 >> 56)) && this->f0x18_64 == v13) {
                            v14 = *(ptr_u *)&g_14250ddc8;
                            v15 = v14->f0x10_32;
                            if (v15 >= 1) {
                                v16 = (void *)v14->f0x8_64;
                                v17 = v10->f0xb208_64;
                                v18 = 0;
                                v19 = 0;
                                for (;;) {
                                    if (v17 == *(uint64_u *)(v16 + (v18 << 3))) break;
                                    v18 = v18 + 1;
                                    if (v18 >= v15) goto L_b43;
                                    v19 = v19 + 1;
                                }
                                v20 = *(ptr_u *)(v16 + ((int64_t)v19 << 3));
                                if (v20 != NULL) {
                                    sub_1402e5da0(v20 + 32, (void *)this + 24);
                                }
                            }
                        }
                    }
                }
            }
        L_b43:
            v21 = *(ptr_u *)&g_14250dd78;
            v22 = this->f0x18_64;
            v23 = *(ptr_u *)&g_14250ddc8;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Closing P2P session with %I64u", v22) /* likely */;
            if (v21 != NULL) {
                VCALL(v21, 4)(v21, v22) /* likely */;
                sub_140d3f540(v23 + 40, v22);
            } else {
                v24 = *(uint64_u *)&g_14250dd80;
                v25 = (void *)(v24 != 0 ? v24 : *(uint64_u *)&g_14250dd78);
                if (v25 != NULL) {
                    VCALL(v25, 4)(v25, v22) /* likely */;
                }
                sub_140d3f540(v23 + 40, v22);
            }
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
