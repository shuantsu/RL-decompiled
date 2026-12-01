/* sub_140f2dfb0 @ 0x140f2dfb0
 * 737 bytes, 44 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2dfda sub_14039caf0
 *   0x140f2e049 sub_1405b0530
 *   0x140f2e061 sub_1405b0530
 *   0x140f2e07a sub_1405b0530
 *   0x140f2e096 sub_1405b0530
 *   0x140f2e0a9 sub_140e37150
 *   0x140f2e0b3 sub_140e37150
 *   0x140f2e0c1 sub_140e37150
 *   0x140f2e0ec sub_1402ea820
 *   0x140f2e0f4 sub_140e37150
 *   0x140f2e103 sub_140f7c610
 *   0x140f2e14d sub_140e395c0
 *   0x140f2e159 sub_140e42040
 *   0x140f2e1c2 sub_1402ea820
 *   0x140f2e1f1 sub_1403a9c70
 *   0x140f2e204 (indirect)
 *   0x140f2e231 sub_140f64ff0
 *   0x140f2e23d sub_140f44690
 *   0x140f2e25f sub_140f64ff0
 *   0x140f2e26b sub_140f44690
 * tail calls:
 *   sub_140f31cb0
 *   sub_140edbff0
 *   sub_140ee6f60
 * structure: 25 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425123a8 g_1425123a8 read|write 8
 *   0x142512678 g_142512678 read 8
 *   0x142513128 g_142513128 read 8
 *   0x142515678 g_142515678 read 8
 * interface:
 *   signature: void sub_140f2dfb0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee6f60_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2dfb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_32) == 116, "");

struct s_140f2dfb0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_33) == 14, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2dfb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_34) == 596, "");

struct s_140f2dfb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_35) == 216, "");

struct s_140f2dfb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140f2dfb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_36) == 216, "");

struct s_140f2dfb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_37) == 4288, "");

struct s_140f2dfb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_38) == 224, "");

struct s_140f2dfb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140f2dfb0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_39) == 224, "");

struct s_140f2dfb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_40) == 216, "");

struct s_140f2dfb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_41) == 504, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2dfb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140f7c610_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_42) == 224, "");

struct s_140f7c610_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2dfb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_43) == 1900, "");

struct s_140f2dfb0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f2dfb0_45 * */
    uint8_t _pad_0x58[1160];
    uint64_t f0x4e0_64; /* struct s_140f2dfb0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_44) == 1256, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f2dfb0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2dfb0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_45) == 136, "");

struct s_140f2dfb0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140f2dfb0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_46) == 216, "");

struct s_140f2dfb0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_47) == 216, "");

struct s_140f2dfb0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2dfb0_48) == 504, "");

// 0x140f2dfb0 sub_140f2dfb0 (737 bytes)
// likely: that there is no result (heuristic)
void sub_140f2dfb0(void)
{
    struct s_140ee6f60_0 *v1;
    struct s_140f2dfb0_33 *v2;
    struct s_1405b0530_0 *v3;
    struct s_1405b0530_0 *v4;
    struct s_140f2dfb0_34 *v5;
    struct s_1405b0530_0 *v6;
    uint64_t v7, v16, v18, v20;
    struct s_140f2dfb0_43 *v8;
    void *v9, *v10, *v12;
    struct s_140f2dfb0_44 *v11;
    struct s_140f2dfb0_45 *v13;
    struct s_140f2dfb0_46 *v14, *v17;
    struct s_140f2dfb0_47 *v15, *v19;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_142515678;
    if (v1 == NULL) {
        return;
    }
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x100) != 0) {
        v2 = (struct s_140f2dfb0_33 *)sub_14039caf0();
        if (v2->f0x0_16 == 45 && v2->f0x2_16 == 114 && v2->f0x4_16 == 108 && v2->f0x6_16 == 98) {
            if (v2->f0x8_16 == 111 && v2->f0xa_16 == 116 && (v2->f0xc_16 & 0xffdf) == 0) {
                v3 = *(ptr_u *)&g_1424ffc98;
                shadow_1 = 0;
                if (sub_1405b0530(v3, 0) != 0) {
                    v4 = *(ptr_u *)&g_1424ffc98;
                    shadow_1 = 0;
                    v5 = (struct s_140f2dfb0_34 *)sub_1405b0530(v4, 0);
                    shadow_1 = 0;
                    v5->f0x250_32 = 0;
                    if (*(uint64_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208) != 0) {
                        v6 = *(ptr_u *)&g_1424ffc98;
                        shadow_1 = 0;
                        *(uint64_u *)(*(uint64_u *)(sub_1405b0530(v6, 0) + 208) + 4280) = 0;
                    }
                }
                if (sub_140e37150() != 0) {
                    if (*(uint64_u *)(sub_140e37150() + 216) != 0) {
                        if (*(uint64_u *)(*(uint64_u *)(sub_140e37150() + 216) + 208) == 0) {
                            v7 = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 496), 0, 0xffffffff);
                            sub_140f7c610(*(uint64_u *)(sub_140e37150() + 216), v7);
                        }
                    }
                }
                v8 = *(ptr_u *)&g_1424fb810;
                v9 = (void *)v8->f0x760_64;
                v10 = v9 + ((int64_t)(int32_t)v8->f0x768_32 << 3);
                while (v9 != v10) {
                    v11 = *(ptr_u *)v9;
                    if (v11 == NULL) goto continue_b30;
                    if (*(uint64_u *)&g_1425123a8 == 0) {
                        *(uint64_u *)&g_1425123a8 = sub_140e395c0(u"ProjectX");
                        sub_140e42040();
                    }
                    v12 = *(ptr_u *)&g_1425123a8;
                    if (v12 != NULL) {
                        v13 = (struct s_140f2dfb0_45 *)v11->f0x50_64;
                        if (v13 == NULL) goto continue_b30;
                        while (v13 != v12) {
                            v13 = (struct s_140f2dfb0_45 *)v13->f0x80_64;
                            if (v13 == NULL) goto continue_b30;
                        }
                    }
                    v14 = (struct s_140f2dfb0_46 *)v11->f0x4e0_64;
                    if (v14 == NULL) goto continue_b30;
                    v15 = (struct s_140f2dfb0_47 *)v14->f0xd0_64;
                    if (v15 != NULL && v15->f0xd0_64 == 0) {
                        v16 = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 496), 0, 0xffffffff);
                        v17 = (struct s_140f2dfb0_46 *)v11->f0x4e0_64;
                        v18 = *(uint64_u *)&g_142513128;
                        shadow_1 = v16;
                        v19 = (struct s_140f2dfb0_47 *)v17->f0xd0_64;
                        v20 = *(uint64_u *)(v19->f0x0_64 + 536);
                        ((fn_t)v20)(v19, sub_1403a9c70(v19, v18, 0), &shadow_1, 0) /* likely */;
                    }
                continue_b30:
                    v9 = v9 + 8;
                }
                v1 = *(ptr_u *)&g_142515678;
                if (v1 == NULL) {
                    return;
                }
                if ((uint32_t)sub_140f64ff0(v1) == 0) {
                    sub_140ee6f60(v1); return;
                }
                if ((uint32_t)sub_140f44690(v1) == 0) {
                    sub_140ee6f60(v1); return;
                }
                sub_140f31cb0(); return;
            }
        }
        v1 = *(ptr_u *)&g_142515678;
    }
    if (v1 != NULL) {
        if ((uint32_t)sub_140f64ff0(v1) == 0) {
            sub_140ee6f60(v1); return;
        }
        if ((uint32_t)sub_140f44690(v1) == 0) {
            sub_140ee6f60(v1); return;
        }
        sub_140edbff0(); return;
    }
    return;
}
