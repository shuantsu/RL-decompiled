/* class_141e1cf88::vf6 @ 0x140d26c90
 * name: class_141e1cf88::vf6 (vtable); C name class_141e1cf88__vf6
 * 1174 bytes, 57 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2cb0
 * calls:
 *   0x140d26cff sub_140324c10
 *   0x140d26d46 sub_140324c10
 *   0x140d26d79 sub_140324c10
 *   0x140d26dd3 sub_140324c10
 *   0x140d26e14 sub_140324c10
 *   0x140d26e55 sub_140324c10
 *   0x140d26e99 sub_140396550
 *   0x140d26ed1 sub_1405b0530
 *   0x140d26f09 sub_1406b8c00
 *   0x140d26f15 sub_1406bc870
 *   0x140d26fa5 sub_140c1f5a0
 *   0x140d26fb1 sub_140c27c10
 *   0x140d26ffa ordinal_14 (import)
 *   0x140d2700f ordinal_15 (import)
 *   0x140d27082 sub_1402e5da0
 *   0x140d270c3 sub_140396550
 *   0x140d270f0 (indirect)
 *   0x140d270fa sub_140d3f540
 *   0x140d27108 sub_140324820
 * structure: 34 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d84450 u"IpDrv"
 *   0x141e13d20 u"Closing P2P session with %I64u"
 *   0x141e1d090 u"SteamServerSocketsConnectFail: Connection to client failed; ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250add0 g_14250add0 read|write 8
 *   0x14250dd78 g_14250dd78 read 8
 *   0x14250dd80 g_14250dd80 read 8
 *   0x14250ddc8 g_14250ddc8 read 8
 * class: class_141e1cf88 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1cf88 vtable_141e1cf88 [code]
 * interface:
 *   signature: void class_141e1cf88__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1cf88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

struct s_140d26c90_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d26c90_32) == 46, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d26c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26c90_33) == 204, "");

struct s_140d26c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d26c90_35 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d26c90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26c90_34) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d26c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d26c90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26c90_35) == 136, "");

struct s_140d26c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d26c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26c90_36) == 232, "");

struct s_140d26c90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d26c90_38 * */
    uint8_t _pad_0x58[45474];
    uint16_t f0xb1fa_16;
    uint32_t f0xb1fc_32;
    uint64_t f0xb200_64;
    uint64_t f0xb208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26c90_37) == 45584, "");

struct s_140d26c90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d26c90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26c90_38) == 136, "");

struct s_140d26c90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26c90_39) == 20, "");

// 0x140d26c90 class_141e1cf88__vf6 (1174 bytes)
// likely: that there is no result (heuristic)
void class_141e1cf88__vf6(struct class_141e1cf88 *this)
{
    uint32_t v1;
    struct s_140d26c90_32 *v2;
    struct s_1405b0530_0 *v3;
    struct s_140d26c90_33 *v4;
    struct s_140d26c90_34 *v5, *v7;
    void *v6, *v13, *v18, *v19, *v21, *v23, *v25, *v27;
    struct s_140d26c90_35 *v8;
    struct s_140d26c90_36 *v9;
    uint64_t v10, v15, v24, v26;
    int32_t v11, v17, v22;
    struct s_140d26c90_37 *v12;
    struct s_140d26c90_38 *v14;
    struct s_140d26c90_39 *v16;
    int64_t v20;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = this->f0x20_32;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if (v1 == 0) {
        *(uint32_u *)&local_40[4] = 5;
        *(uint32_u *)local_40 = 5;
        v2 = (struct s_140d26c90_32 *)sub_140324c10(0, 10, 8) /* likely */;
        v2->f0x0_64 = 0x65006e006f004e;
        v2->f0x8_16 = 0;
        local_48 = (uint64_t)v2;
    } else if (v1 == 1) {
        *(uint32_u *)&local_40[4] = 14;
        *(uint32_u *)local_40 = 14;
        v2 = (struct s_140d26c90_32 *)sub_140324c10(0, 28, 8) /* likely */;
        v2->f0x0_64 = 0x520074006f004e;
        *(uint64_u *)((void *)v2 + 8) = 0x69006e006e0075;
        v2->f0x10_64 = 0x7000410067006e;
        v2->f0x18_32 = 112;
        local_48 = (uint64_t)v2;
    } else if (v1 == 2) {
        *(uint32_u *)&local_40[4] = 14;
        *(uint32_u *)local_40 = 14;
        v2 = (struct s_140d26c90_32 *)sub_140324c10(0, 28, 8) /* likely */;
        v2->f0x0_64 = 0x690052006f004e;
        *(uint64_u *)((void *)v2 + 8) = 0x73007400680067;
        v2->f0x10_64 = 0x700041006f0054;
        v2->f0x18_32 = 112;
        local_48 = (uint64_t)v2;
    } else if (v1 == 3) {
        *(uint32_u *)&local_40[4] = 23;
        *(uint32_u *)local_40 = 23;
        v2 = (struct s_140d26c90_32 *)sub_140324c10(0, 46, 8) /* likely */;
        v2->f0x0_64 = 0x74007300650044;
        *(uint64_u *)((void *)v2 + 8) = 0x740061006e0069;
        v2->f0x10_64 = 0x4e006e006f0069;
        *(uint64_u *)((void *)v2 + 24) = 0x6f004c0074006f;
        v2->f0x20_64 = 0x64006500670067;
        v2->f0x28_32 = 0x6e0049;
        v2->f0x2c_16 = 0;
        local_48 = (uint64_t)v2;
    } else if (v1 == 4) {
        *(uint32_u *)&local_40[4] = 8;
        *(uint32_u *)local_40 = 8;
        v2 = (struct s_140d26c90_32 *)sub_140324c10(0, 16, 8) /* likely */;
        local_48 = (uint64_t)v2;
        v2->f0x0_64 = 0x65006d00690054;
        *(uint64_u *)((void *)v2 + 8) = 0x740075006f;
    } else {
        *(uint32_u *)&local_40[4] = 14;
        *(uint32_u *)local_40 = 14;
        v2 = (struct s_140d26c90_32 *)sub_140324c10(0, 28, 8) /* likely */;
        local_48 = (uint64_t)v2;
        v2->f0x0_64 = 0x6e006b006e0055;
        *(uint64_u *)((void *)v2 + 8) = 0x20006e0077006f;
        v2->f0x10_64 = 0x6f007200720045;
        v2->f0x18_32 = 114;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamServerSocketsConnectFail: Connection to client failed; UID: %I64u, Reason: %s", this->f0x18_64, v2) /* likely */;
    if (*(uint64_u *)&g_14250dd80 != 0) {
        if (*(uint64_u *)&g_14250ddc8 != 0) {
            v3 = *(ptr_u *)&g_1424ffc98;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_140d26c90_33 *)sub_1405b0530(v3, 0);
                if (v4 != NULL) goto L_b27;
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
                    if (v6 == NULL) goto L_b25;
                }
                v8 = (struct s_140d26c90_35 *)v5->f0x50_64;
                if (v8 != NULL) {
                    while (v8 != v6) {
                        v8 = (struct s_140d26c90_35 *)v8->f0x80_64;
                        if (v8 == NULL) goto L_b27;
                    }
                L_b25:
                    v9 = (struct s_140d26c90_36 *)v7->f0x960_64;
                    if (v9 != NULL) {
                        v4 = (struct s_140d26c90_33 *)v9->f0xe0_64;
                    }
                }
            L_b27:
                if (v4 != NULL) {
                    if ((int32_t)v4->f0xc8_32 >= 1) {
                        v10 = 0;
                        v11 = 0;
                        do {
                            v12 = *(ptr_u *)(v10 + v4->f0xc0_64);
                            if (v12 == NULL) goto continue_b49;
                            if (*(uint64_u *)&g_14250add0 == 0) {
                                *(uint64_u *)&g_14250add0 = sub_140c1f5a0(u"IpDrv");
                                sub_140c27c10();
                            }
                            v13 = *(ptr_u *)&g_14250add0;
                            if (v13 != NULL) {
                                v14 = (struct s_140d26c90_38 *)v12->f0x50_64;
                                if (v14 == NULL) goto continue_b49;
                                while (v14 != v13) {
                                    v14 = (struct s_140d26c90_38 *)v14->f0x80_64;
                                    if (v14 == NULL) goto continue_b49;
                                }
                            }
                            v15 = v12->f0xb200_64;
                            if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(v12->f0xb1fc_32) /* likely */ != (uint32_t)v15) goto continue_b49;
                            if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v12->f0xb1fa_16) /* likely */ != ((((((uint32_t)(v15 >> 32) >> 20) & 0xf) | (((uint32_t)(v15 >> 32) & 0xf) << 4)) << 8) | (uint8_t)(v15 >> 56)) || this->f0x18_64 != v15) goto continue_b49;
                            v16 = *(ptr_u *)&g_14250ddc8;
                            v17 = v16->f0x10_32;
                            if (v17 < 1) goto continue_b49;
                            v18 = (void *)v12->f0xb208_64;
                            v19 = (void *)v16->f0x8_64;
                            v20 = 0;
                            for (;;) {
                                v21 = *(ptr_u *)v19;
                                if (v18 == v21) break;
                                v20 = v20 + 1;
                                if (v20 >= v17) goto continue_b49;
                                v19 = v19 + 8;
                            }
                            if (v21 != NULL) {
                                sub_1402e5da0(v21 + 32, (void *)this + 24);
                            }
                        continue_b49:
                            v22 = v11 + 1;
                            v10 = v10 + 8;
                            v11 = v22;
                        } while (v11 < (int32_t)v4->f0xc8_32);
                    }
                }
            }
            v23 = *(ptr_u *)&g_14250dd80;
            v24 = this->f0x18_64;
            v25 = *(ptr_u *)&g_14250ddc8;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Closing P2P session with %I64u", v24) /* likely */;
            if (v23 != NULL) {
                VCALL(v23, 4)(v23, v24) /* likely */;
                sub_140d3f540(v25 + 40, v24);
            } else {
                v26 = *(uint64_u *)&g_14250dd80;
                v27 = (void *)(v26 != 0 ? v26 : *(uint64_u *)&g_14250dd78);
                if (v27 != NULL) {
                    VCALL(v27, 4)(v27, v24) /* likely */;
                }
                sub_140d3f540(v25 + 40, v24);
            }
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
