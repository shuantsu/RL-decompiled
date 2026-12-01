/* class_141ea5f08::vf87 @ 0x140f04070
 * name: class_141ea5f08::vf87 (vtable); C name class_141ea5f08__vf87
 * 1248 bytes, 80 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8930, unwind sub_1419f8950, unwind sub_1419f8970, unwind sub_1419f8990, unwind sub_1419f89b0, unwind sub_1419f89d0, unwind sub_1419f89f0
 * calls:
 *   0x140f040bc sub_1405b61e0
 *   0x140f040c8 sub_1405ba710
 *   0x140f040d4 sub_140f48390
 *   0x140f040e6 sub_140f083a0
 *   0x140f04160 sub_1405b61e0
 *   0x140f0416c sub_1405ba710
 *   0x140f04178 sub_140f48390
 *   0x140f0418a sub_140f083a0
 *   0x140f041ff sub_1405b61e0
 *   0x140f0420b sub_1405ba710
 *   0x140f04217 sub_140f48390
 *   0x140f04229 sub_140f083a0
 *   0x140f042ab sub_1405b61e0
 *   0x140f042b7 sub_1405ba710
 *   0x140f042ca sub_140f48390
 *   0x140f042dc sub_140f083a0
 *   0x140f04381 sub_140f48390
 *   0x140f04389 sub_140f48390
 *   0x140f0439b sub_140f083a0
 *   0x140f043e8 (indirect)
 *   0x140f0444a sub_140f48390
 *   0x140f04452 sub_140f48390
 *   0x140f04464 sub_140f083a0
 *   0x140f044cf sub_140f48390
 *   0x140f044d7 sub_140f48390
 *   0x140f044e9 sub_140f083a0
 * structure: 29 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e945b8 u"Role"
 *   0x141e945c8 u"RemoteRole"
 *   0x141e945e0 u"bNetOwner"
 *   0x141e945f8 u"bTearOff"
 *   0x141e94610 u"Vehicle"
 *   0x141e94670 u"ReplicatedActive"
 *   0x141e94698 u"ReplicatedActivityTime"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x142517710 g_142517710 read|write 8
 *   0x142517718 g_142517718 read|write 4
 *   0x142517720 g_142517720 read|write 8
 *   0x142517728 g_142517728 read|write 8
 *   0x142517730 g_142517730 read|write 8
 *   0x142517738 g_142517738 read|write 8
 *   0x142517740 g_142517740 read|write 8
 *   0x142517748 g_142517748 read|write 8
 * class: class_141ea5f08 (slot 87, overrides sub_1405b0840; also inherited by 24 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141ea5f08 vtable_141ea5f08 [code]
 *   slot 87 of 0x141ea65b8 vtable_141ea65b8 [code]
 *   slot 87 of 0x141ea6c68 vtable_141ea6c68 [code]
 *   slot 87 of 0x141ea7320 vtable_141ea7320 [code]
 *   slot 87 of 0x141ea79d8 vtable_141ea79d8 [code]
 *   slot 87 of 0x141ea8098 vtable_141ea8098 [code]
 *   slot 87 of 0x141ea8758 vtable_141ea8758 [code]
 *   slot 87 of 0x141ea8e10 vtable_141ea8e10 [code]
 *   slot 87 of 0x141ea94c8 vtable_141ea94c8 [code]
 *   slot 87 of 0x141ea9b80 vtable_141ea9b80 [code]
 *   slot 87 of 0x141eaa230 vtable_141eaa230 [code]
 *   slot 87 of 0x141eaa8e0 vtable_141eaa8e0 [code]
 *   slot 87 of 0x141eaaf90 vtable_141eaaf90 [code]
 *   slot 87 of 0x141eab640 vtable_141eab640 [code]
 *   slot 87 of 0x141eabcf0 vtable_141eabcf0 [code]
 *   slot 87 of 0x141eac3a0 vtable_141eac3a0 [code]
 * interface:
 *   signature: i64@rax class_141ea5f08__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f04070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[377];
    uint8_t f0x27d_8;
    uint8_t _pad_0x27e[10];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[16];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_1) == 676, "");

struct class_141ea5f08; /* likely: a class, its layout is in types.h; fields used here: f0xca_8, f0xcb_8, f0xf8_32, f0x100_32, f0x278_8, f0x27d_8, f0x288_64, f0x2a0_32 */

struct s_140f083a0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f083a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f04070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_32) == 132, "");

struct s_140f04070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_33) == 132, "");

struct s_140f04070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_34) == 132, "");

struct s_140f04070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_35) == 132, "");

struct s_140f04070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_36) == 132, "");

struct s_140f04070_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_37) == 132, "");

struct s_140f04070_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_38) == 132, "");

struct s_140f04070_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04070_39) == 204, "");

// 0x140f04070 class_141ea5f08__vf87 (1248 bytes)
// likely: the result (heuristic)
uint64_t class_141ea5f08__vf87(struct class_141ea5f08 *this, struct s_140f04070_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v12, *v15;
    struct s_140f04070_39 *v2;
    uint32_t v3, v16;
    struct s_140f04070_32 *v4;
    uint64_t v5, v19, v20;
    struct s_140f083a0_1 *v6;
    bool v7, v21;
    struct s_140f04070_33 *v8;
    struct s_140f083a0_1 *v9;
    struct s_140f04070_34 *v10;
    struct s_140f083a0_1 *v11;
    struct s_140f04070_35 *v13;
    struct s_140f083a0_1 *v14;
    struct s_140f04070_36 *v17, *v22;
    struct s_140f083a0_1 *v18;
    struct s_140f04070_37 *v23;
    struct s_140f083a0_1 *v24;
    struct s_140f04070_38 *v25;
    struct s_140f083a0_1 *v26;

    v1 = (void *)a5;
    v2 = (struct s_140f04070_39 *)a6;
    v3 = *(uint32_u *)&g_142517718;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = *(ptr_u *)&g_142517710;
        v5 = v3;
    } else {
        *(uint32_u *)&g_142517718 = v3 | 1;
        v6 = *(ptr_u *)&g_1424f7ea8;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v6 = *(ptr_u *)&g_1424f7ea8;
        }
        v4 = (struct s_140f04070_32 *)sub_140f083a0(sub_140f48390(), v6, u"Role");
        *(ptr_u *)&g_142517710 = v4;
        v5 = *(uint32_u *)&g_142517718;
    }
    v7 = v2 == NULL;
    if ((!v7 && v2->f0x74_32 == -1 && (v4->f0x78_32 >> 14) & 1) || this->f0xcb_8 != a2->f0xcb_8) {
        *(uint32_u *)a4 = v4->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v8 = *(ptr_u *)&g_142517720;
    } else {
        *(uint32_u *)&g_142517718 = (uint32_t)v5 | 2;
        v9 = *(ptr_u *)&g_1424f7ea8;
        if (v9 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v9 = *(ptr_u *)&g_1424f7ea8;
        }
        v8 = (struct s_140f04070_33 *)sub_140f083a0(sub_140f48390(), v9, u"RemoteRole");
        *(ptr_u *)&g_142517720 = v8;
        v5 = *(uint32_u *)&g_142517718;
    }
    if ((!v7 && v2->f0x74_32 == -1 && (v8->f0x78_32 >> 14) & 1) || this->f0xca_8 != a2->f0xca_8) {
        *(uint32_u *)a4 = v8->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v5 & 4) != 0) {
        v10 = *(ptr_u *)&g_142517728;
    } else {
        *(uint32_u *)&g_142517718 = (uint32_t)v5 | 4;
        v11 = *(ptr_u *)&g_1424f7ea8;
        if (v11 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v11 = *(ptr_u *)&g_1424f7ea8;
        }
        v10 = (struct s_140f04070_34 *)sub_140f083a0(sub_140f48390(), v11, u"bNetOwner");
        *(ptr_u *)&g_142517728 = v10;
        v5 = *(uint32_u *)&g_142517718;
    }
    if (v7 || v2->f0x74_32 != -1 || !((v10->f0x78_32 >> 14) & 1)) {
        if (((a2->f0x100_32 ^ this->f0x100_32) >> 13) & 1) {
            *(uint32_u *)a4 = v10->f0x82_16;
            a4 = a4 + 4;
            v12 = (void *)this + 256;
        } else {
            v12 = (void *)this + 256;
        }
    } else {
        *(uint32_u *)a4 = v10->f0x82_16;
        a4 = a4 + 4;
        v12 = (void *)this + 256;
    }
    if (((uint8_t)v5 & 8) != 0) {
        v13 = *(ptr_u *)&g_142517730;
    } else {
        *(uint32_u *)&g_142517718 = (uint32_t)v5 | 8;
        v14 = *(ptr_u *)&g_1424f7ea8;
        if (v14 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v14 = *(ptr_u *)&g_1424f7ea8;
            v12 = (void *)this + 256;
        }
        v13 = (struct s_140f04070_35 *)sub_140f083a0(sub_140f48390(), v14, u"bTearOff");
        *(ptr_u *)&g_142517730 = v13;
        v5 = *(uint32_u *)&g_142517718;
    }
    if (v7 || v2->f0x74_32 != -1 || !((v13->f0x78_32 >> 14) & 1)) {
        if (((a2->f0xf8_32 ^ this->f0xf8_32) >> 27) & 1) {
            v15 = (void *)this + 248;
            v12 = (void *)this + 256;
            *(uint32_u *)a4 = v13->f0x82_16;
            a4 = a4 + 4;
        } else {
            v15 = (void *)this + 248;
        }
    } else {
        v15 = (void *)this + 248;
        *(uint32_u *)a4 = v13->f0x82_16;
        a4 = a4 + 4;
    }
    v16 = *(uint32_u *)v15;
    if (!((v16 >> 21) & 1)) {
        if ((this->f0x100_32 & 0x1000) != 0) goto L_140f04370;
        if (!((v16 >> 30) & 1)) {
            return (uint64_t)a4;
        }
        v12 = (void *)this + 256;
    }
    if ((*(uint32_u *)v12 & 0x1000) != 0) {
    L_140f04370:
        if (((uint8_t)v5 & 0x10) != 0) {
            v17 = *(ptr_u *)&g_142517738;
        } else {
            *(uint32_u *)&g_142517718 = (uint32_t)v5 | 0x10;
            v18 = (struct s_140f083a0_1 *)sub_140f48390();
            v17 = (struct s_140f04070_36 *)sub_140f083a0(sub_140f48390(), v18, u"Vehicle");
            *(ptr_u *)&g_142517738 = v17;
            v5 = *(uint32_u *)&g_142517718;
        }
        if (v7 || v2->f0x74_32 != -1 || !((v17->f0x78_32 >> 14) & 1)) {
            v19 = a2->f0x288_64;
            v20 = this->f0x288_64;
            if ((uint32_t)VCALL(v1, 78)(v1, v20, v5) /* likely */ == 0) {
                if (!v7) {
                    v2->f0xc8_32 = v2->f0xc8_32 | 4;
                }
                v21 = v19 == 0;
            } else {
                v21 = v20 == v19;
            }
            v5 = *(uint32_u *)&g_142517718;
            if (!v21) {
                v22 = *(ptr_u *)&g_142517738;
                *(uint32_u *)a4 = v22->f0x82_16;
                a4 = a4 + 4;
            }
        } else {
            *(uint32_u *)a4 = v17->f0x82_16;
            a4 = a4 + 4;
        }
    }
    if (this->f0xca_8 != 1) {
        return (uint64_t)a4;
    }
    if (((uint8_t)v5 & 0x20) != 0) {
        v23 = *(ptr_u *)&g_142517740;
    } else {
        *(uint32_u *)&g_142517718 = (uint32_t)v5 | 0x20;
        v24 = (struct s_140f083a0_1 *)sub_140f48390();
        v23 = (struct s_140f04070_37 *)sub_140f083a0(sub_140f48390(), v24, u"ReplicatedActive");
        *(ptr_u *)&g_142517740 = v23;
        v5 = *(uint32_u *)&g_142517718;
    }
    if ((!v7 && v2->f0x74_32 == -1 && (v23->f0x78_32 >> 14) & 1) || this->f0x27d_8 != a2->f0x27d_8) {
        *(uint32_u *)a4 = v23->f0x82_16;
        a4 = a4 + 4;
    }
    if ((this->f0x278_8 & 4) == 0) {
        return (uint64_t)a4;
    }
    if (((uint8_t)v5 & 0x40) != 0) {
        v25 = *(ptr_u *)&g_142517748;
    } else {
        *(uint32_u *)&g_142517718 = (uint32_t)v5 | 0x40;
        v26 = (struct s_140f083a0_1 *)sub_140f48390();
        v25 = (struct s_140f04070_38 *)sub_140f083a0(sub_140f48390(), v26, u"ReplicatedActivityTime");
        *(ptr_u *)&g_142517748 = v25;
    }
    if ((v7 || v2->f0x74_32 != -1 || !((v25->f0x78_32 >> 14) & 1)) && this->f0x2a0_32 == a2->f0x2a0_32) {
        return (uint64_t)a4;
    }
    *(uint32_u *)a4 = v25->f0x82_16;
    a4 = a4 + 4;
    return (uint64_t)a4;
}
