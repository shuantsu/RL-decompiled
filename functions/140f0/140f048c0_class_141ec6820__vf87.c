/* class_141ec6820::vf87 @ 0x140f048c0
 * name: class_141ec6820::vf87 (vtable); C name class_141ec6820__vf87
 * 1235 bytes, 76 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8ad0, unwind sub_1419f8af0, unwind sub_1419f8b10, unwind sub_1419f8b30, unwind sub_1419f8b50, unwind sub_1419f8b70, unwind sub_1419f8b90, unwind sub_1419f8bb0
 * calls:
 *   0x140f0490e sub_1405b61e0
 *   0x140f0491a sub_1405ba710
 *   0x140f04926 sub_140f4a1e0
 *   0x140f04938 sub_140f083a0
 *   0x140f049b2 sub_1405b61e0
 *   0x140f049be sub_1405ba710
 *   0x140f049ca sub_140f4a1e0
 *   0x140f049dc sub_140f083a0
 *   0x140f04a51 sub_1405b61e0
 *   0x140f04a5d sub_1405ba710
 *   0x140f04a69 sub_140f4a1e0
 *   0x140f04a7b sub_140f083a0
 *   0x140f04af3 sub_1405b61e0
 *   0x140f04aff sub_1405ba710
 *   0x140f04b0b sub_140f4a1e0
 *   0x140f04b1d sub_140f083a0
 *   0x140f04b9a sub_140f4a1e0
 *   0x140f04ba2 sub_140f4a1e0
 *   0x140f04bb4 sub_140f083a0
 *   0x140f04c17 sub_140f4a1e0
 *   0x140f04c1f sub_140f4a1e0
 *   0x140f04c31 sub_140f083a0
 *   0x140f04c93 sub_140f4a1e0
 *   0x140f04c9b sub_140f4a1e0
 *   0x140f04cad sub_140f083a0
 *   0x140f04d10 sub_140f4a1e0
 *   0x140f04d18 sub_140f4a1e0
 *   0x140f04d2a sub_140f083a0
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e99998 u"Role"
 *   0x141e999a8 u"RemoteRole"
 *   0x141e999c0 u"bNetOwner"
 *   0x141e999d8 u"bTearOff"
 *   0x141e99a48 u"ReplicatedPickupData"
 *   0x141e99aa0 u"NewReplicatedPickupData"
 *   0x141e99ad0 u"bNoPickup"
 *   0x141e99ae8 u"RespawnDelayScale"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x142517788 g_142517788 read|write 8
 *   0x142517790 g_142517790 read|write 4
 *   0x142517798 g_142517798 read|write 8
 *   0x1425177a0 g_1425177a0 read|write 8
 *   0x1425177a8 g_1425177a8 read|write 8
 *   0x1425177b0 g_1425177b0 read|write 8
 *   0x1425177b8 g_1425177b8 read|write 8
 *   0x1425177c0 g_1425177c0 read|write 8
 *   0x1425177c8 g_1425177c8 read|write 8
 * class: class_141ec6820 (slot 87, overrides sub_1405b0840; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 87 of 0x141ec6820 vtable_141ec6820 [code]
 *   slot 87 of 0x141ec6eb8 vtable_141ec6eb8 [code]
 * interface:
 *   signature: i64@rax class_141ec6820__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f048c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[412];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[12];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[7];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[8];
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_1) == 712, "");

struct class_141ec6820; /* likely: a class, its layout is in types.h; fields used here: f0xca_8, f0xcb_8, f0xf8_32, f0x100_32, f0x2a0_32, f0x2b0_8, f0x2b8_32, f0x2c4_32 */

struct s_140f083a0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f083a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f048c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_32) == 132, "");

struct s_140f048c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_33) == 132, "");

struct s_140f048c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_34) == 132, "");

struct s_140f048c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_35) == 132, "");

struct s_140f048c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_36) == 132, "");

struct s_140f048c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_37) == 132, "");

struct s_140f048c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_38) == 132, "");

struct s_140f048c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_39) == 132, "");

struct s_140f048c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f048c0_40) == 120, "");

// 0x140f048c0 class_141ec6820__vf87 (1235 bytes)
// likely: the result (heuristic)
uint64_t class_141ec6820__vf87(struct class_141ec6820 *this, struct s_140f048c0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140f048c0_40 *v1;
    uint32_t v2, v4;
    struct s_140f048c0_32 *v3;
    struct s_140f083a0_1 *v5;
    bool v6;
    struct s_140f048c0_33 *v7;
    struct s_140f083a0_1 *v8;
    struct s_140f048c0_34 *v9;
    struct s_140f083a0_1 *v10;
    struct s_140f048c0_35 *v11;
    struct s_140f083a0_1 *v12;
    void *v13;
    struct s_140f048c0_36 *v14;
    struct s_140f083a0_1 *v15;
    struct s_140f048c0_37 *v16;
    struct s_140f083a0_1 *v17;
    struct s_140f048c0_38 *v18;
    struct s_140f083a0_1 *v19;
    struct s_140f048c0_39 *v20;
    struct s_140f083a0_1 *v21;

    v1 = (struct s_140f048c0_40 *)a6;
    v2 = *(uint32_u *)&g_142517790;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = *(ptr_u *)&g_142517788;
        v4 = v2;
    } else {
        *(uint32_u *)&g_142517790 = v2 | 1;
        v5 = *(ptr_u *)&g_1424f7ea8;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v5 = *(ptr_u *)&g_1424f7ea8;
        }
        v3 = (struct s_140f048c0_32 *)sub_140f083a0(sub_140f4a1e0(), v5, u"Role");
        *(ptr_u *)&g_142517788 = v3;
        v4 = *(uint32_u *)&g_142517790;
    }
    v6 = v1 == NULL;
    if ((!v6 && v1->f0x74_32 == -1 && (v3->f0x78_32 >> 14) & 1) || this->f0xcb_8 != a2->f0xcb_8) {
        *(uint32_u *)a4 = v3->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v7 = *(ptr_u *)&g_142517798;
    } else {
        *(uint32_u *)&g_142517790 = v4 | 2;
        v8 = *(ptr_u *)&g_1424f7ea8;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v8 = *(ptr_u *)&g_1424f7ea8;
        }
        v7 = (struct s_140f048c0_33 *)sub_140f083a0(sub_140f4a1e0(), v8, u"RemoteRole");
        *(ptr_u *)&g_142517798 = v7;
        v4 = *(uint32_u *)&g_142517790;
    }
    if ((!v6 && v1->f0x74_32 == -1 && (v7->f0x78_32 >> 14) & 1) || this->f0xca_8 != a2->f0xca_8) {
        *(uint32_u *)a4 = v7->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v9 = *(ptr_u *)&g_1425177a0;
    } else {
        *(uint32_u *)&g_142517790 = v4 | 4;
        v10 = *(ptr_u *)&g_1424f7ea8;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v10 = *(ptr_u *)&g_1424f7ea8;
        }
        v9 = (struct s_140f048c0_34 *)sub_140f083a0(sub_140f4a1e0(), v10, u"bNetOwner");
        *(ptr_u *)&g_1425177a0 = v9;
        v4 = *(uint32_u *)&g_142517790;
    }
    if ((!v6 && v1->f0x74_32 == -1 && (v9->f0x78_32 >> 14) & 1) || ((a2->f0x100_32 ^ this->f0x100_32) >> 13) & 1) {
        *(uint32_u *)a4 = v9->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v4 & 8) != 0) {
        v11 = *(ptr_u *)&g_1425177a8;
    } else {
        *(uint32_u *)&g_142517790 = v4 | 8;
        v12 = *(ptr_u *)&g_1424f7ea8;
        if (v12 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v12 = *(ptr_u *)&g_1424f7ea8;
        }
        v11 = (struct s_140f048c0_35 *)sub_140f083a0(sub_140f4a1e0(), v12, u"bTearOff");
        *(ptr_u *)&g_1425177a8 = v11;
        v4 = *(uint32_u *)&g_142517790;
    }
    if (v6 || v1->f0x74_32 != -1 || !((v11->f0x78_32 >> 14) & 1)) {
        if (((a2->f0xf8_32 ^ this->f0xf8_32) >> 27) & 1) {
            v13 = (void *)this + 248;
            *(uint32_u *)a4 = v11->f0x82_16;
            a4 = a4 + 4;
        } else {
            v13 = (void *)this + 248;
        }
    } else {
        v13 = (void *)this + 248;
        *(uint32_u *)a4 = v11->f0x82_16;
        a4 = a4 + 4;
    }
    if ((*(uint32_u *)v13 & 0x200000) == 0) {
        return (uint64_t)a4;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        v14 = *(ptr_u *)&g_1425177b0;
    } else {
        *(uint32_u *)&g_142517790 = v4 | 0x10;
        v15 = (struct s_140f083a0_1 *)sub_140f4a1e0();
        v14 = (struct s_140f048c0_36 *)sub_140f083a0(sub_140f4a1e0(), v15, u"ReplicatedPickupData");
        *(ptr_u *)&g_1425177b0 = v14;
        v4 = *(uint32_u *)&g_142517790;
    }
    if ((!v6 && v1->f0x74_32 == -1 && (v14->f0x78_32 >> 14) & 1) || ((uint8_t)(a2->f0x2a0_32 ^ this->f0x2a0_32) & 1) != 0) {
        *(uint32_u *)a4 = v14->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        v16 = *(ptr_u *)&g_1425177b8;
    } else {
        *(uint32_u *)&g_142517790 = v4 | 0x20;
        v17 = (struct s_140f083a0_1 *)sub_140f4a1e0();
        v16 = (struct s_140f048c0_37 *)sub_140f083a0(sub_140f4a1e0(), v17, u"NewReplicatedPickupData");
        *(ptr_u *)&g_1425177b8 = v16;
        v4 = *(uint32_u *)&g_142517790;
    }
    if ((!v6 && v1->f0x74_32 == -1 && (v16->f0x78_32 >> 14) & 1) || this->f0x2b0_8 != a2->f0x2b0_8) {
        *(uint32_u *)a4 = v16->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        v18 = *(ptr_u *)&g_1425177c0;
    } else {
        *(uint32_u *)&g_142517790 = v4 | 0x40;
        v19 = (struct s_140f083a0_1 *)sub_140f4a1e0();
        v18 = (struct s_140f048c0_38 *)sub_140f083a0(sub_140f4a1e0(), v19, u"bNoPickup");
        *(ptr_u *)&g_1425177c0 = v18;
        v4 = *(uint32_u *)&g_142517790;
    }
    if ((!v6 && v1->f0x74_32 == -1 && (v18->f0x78_32 >> 14) & 1) || ((uint8_t)(a2->f0x2b8_32 ^ this->f0x2b8_32) & 2) != 0) {
        *(uint32_u *)a4 = v18->f0x82_16;
        a4 = a4 + 4;
    }
    if ((int8_t)v4 < 0) {
        v20 = *(ptr_u *)&g_1425177c8;
    } else {
        *(uint32_u *)&g_142517790 = v4 | 0x80;
        v21 = (struct s_140f083a0_1 *)sub_140f4a1e0();
        v20 = (struct s_140f048c0_39 *)sub_140f083a0(sub_140f4a1e0(), v21, u"RespawnDelayScale");
        *(ptr_u *)&g_1425177c8 = v20;
    }
    if ((!v6 && v1->f0x74_32 == -1 && (v20->f0x78_32 >> 14) & 1) || this->f0x2c4_32 != a2->f0x2c4_32) {
        *(uint32_u *)a4 = v20->f0x82_16;
        a4 = a4 + 4;
        return (uint64_t)a4;
    }
    return (uint64_t)a4;
}
