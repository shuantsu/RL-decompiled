/* sub_140487970 @ 0x140487970
 * 537 bytes, 43 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404879fe sub_14053a3a0
 *   0x140487a0a sub_14053dba0
 *   0x140487a52 (indirect)
 *   0x140487a8a sub_14053b0c0
 *   0x140487a96 sub_14053e3c0
 *   0x140487ae1 sub_1408db2a0
 *   0x140487aed sub_1408ddd90
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_140487970(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9e3c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32 */

struct s_140487970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[80];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[47];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487970_32) == 260, "");

struct s_140487970_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140487970_34 * */
    uint8_t _pad_0x58[308];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487970_33) == 404, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140487970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140487970_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487970_34) == 136, "");

struct s_140487970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487970_35) == 592, "");

struct s_140487970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140487970_37 * */
    uint8_t _pad_0x58[568];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487970_36) == 660, "");

struct s_140487970_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140487970_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487970_37) == 136, "");

struct s_140487970_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140487970_39 * */
    uint8_t _pad_0x58[712];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487970_38) == 804, "");

struct s_140487970_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140487970_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487970_39) == 136, "");

// 0x140487970 sub_140487970 (537 bytes)
// likely: that there is no result (heuristic)
void sub_140487970(struct class_141b9e3c0 *a1, int32_t a2)
{
    struct s_140487970_32 *v1;
    uint64_t v2, v7;
    int32_t v3, v14;
    struct s_140487970_33 *v4;
    void *v5, *v9, *v12;
    struct s_140487970_34 *v6;
    struct s_140487970_36 *v8;
    struct s_140487970_37 *v10;
    struct s_140487970_38 *v11;
    struct s_140487970_39 *v13;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if (a2 < 0 || a2 >= (int32_t)a1->f0xe8_32) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0xe0_64 + ((int64_t)a2 << 3));
    if (v1 == NULL) {
        return;
    }
    v1->f0xfc_32 = v1->f0xfc_32 & 0xfeffffff;
    v1->f0x100_32 = v1->f0x100_32 | 2;
    v1->f0xcc_8 = 1;
    if ((int32_t)v1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x70_64);
        if (v4 != NULL) {
            if (*(uint64_u *)&g_1424f66d8 == 0) {
                *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
                sub_14053dba0();
            }
            v5 = *(ptr_u *)&g_1424f66d8;
            if (v5 != NULL) {
                v6 = (struct s_140487970_34 *)v4->f0x50_64;
                if (v6 == NULL) goto L_b16;
                while (v6 != v5) {
                    v6 = (struct s_140487970_34 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b16;
                }
            }
            v7 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 584);
            if (v7 != 0) {
                VCALL(v4, 170)(v4, 0, v7) /* likely */;
            }
            v4->f0x190_32 = v4->f0x190_32 & 0xfffffeff;
            v4->f0x18c_32 = v4->f0x18c_32 & 0x4fc73eff;
        }
    L_b16:
        v8 = *(ptr_u *)(v2 + v1->f0x70_64);
        if (v8 != NULL) {
            if (*(uint64_u *)&g_1424f66a0 == 0) {
                *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                sub_14053e3c0();
            }
            v9 = *(ptr_u *)&g_1424f66a0;
            if (v9 != NULL) {
                v10 = (struct s_140487970_37 *)v8->f0x50_64;
                if (v10 == NULL) {
                    v8 = NULL;
                } else {
                    while (v10 != v9) {
                        v10 = (struct s_140487970_37 *)v10->f0x80_64;
                        if (v10 == NULL) {
                            v8 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        v11 = *(ptr_u *)(v2 + v1->f0x70_64);
        if (v11 != NULL) {
            if (*(uint64_u *)&g_1424ff820 == 0) {
                *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                sub_1408ddd90();
            }
            v12 = *(ptr_u *)&g_1424ff820;
            if (v12 != NULL) {
                v13 = (struct s_140487970_39 *)v11->f0x50_64;
                if (v13 == NULL) {
                    v11 = NULL;
                } else {
                    while (v13 != v12) {
                        v13 = (struct s_140487970_39 *)v13->f0x80_64;
                        if (v13 == NULL) {
                            v11 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        if (v8 == NULL) {
            if (v11 != NULL) {
                *(uint16_u *)&shadow_0[1] = 0x6464;
                *(uint8_t *)shadow_0 = 200;
                *(uint8_t *)&shadow_0[3] = 255;
                v11->f0x320_32 = *(uint32_u *)shadow_0;
            }
        } else {
            *(uint16_u *)&shadow_1[1] = 0x6464;
            *(uint8_t *)shadow_1 = 200;
            *(uint8_t *)&shadow_1[3] = 255;
            v8->f0x290_32 = *(uint32_u *)shadow_1;
        }
        v14 = v3 + 1;
        v2 = v2 + 8;
        v3 = v14;
    } while (v3 < (int32_t)v1->f0x78_32);
    return;
}
