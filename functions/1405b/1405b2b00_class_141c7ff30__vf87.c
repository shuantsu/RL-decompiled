/* class_141c7ff30::vf87 @ 0x1405b2b00
 * name: class_141c7ff30::vf87 (vtable); C name class_141c7ff30__vf87
 * 2501 bytes, 141 blocks, 570 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c9af0, unwind sub_1419c9b10, unwind sub_1419c9b30, unwind sub_1419c9b50, unwind sub_1419c9b70, unwind sub_1419c9b90, unwind sub_1419c9bb0, unwind sub_1419c9bd0
 * calls:
 *   0x1405b2b48 sub_1405b0840
 *   0x1405b2b97 sub_14070b970
 *   0x1405b2ba3 sub_1407122a0
 *   0x1405b2bbe sub_14070b970
 *   0x1405b2bca sub_1407122a0
 *   0x1405b2be0 sub_1405b9170
 *   0x1405b2c2a (indirect)
 *   0x1405b2c96 sub_14070b970
 *   0x1405b2ca2 sub_1407122a0
 *   0x1405b2cbd sub_14070b970
 *   0x1405b2cc9 sub_1407122a0
 *   0x1405b2cdf sub_1405b9170
 *   0x1405b2d71 sub_14070b970
 *   0x1405b2d7d sub_1407122a0
 *   0x1405b2dae sub_14070b970
 *   0x1405b2dba sub_1407122a0
 *   0x1405b2dde sub_1405b9170
 *   0x1405b2e60 sub_14070b970
 *   0x1405b2e6c sub_1407122a0
 *   0x1405b2e9d sub_14070b970
 *   0x1405b2ea9 sub_1407122a0
 *   0x1405b2ecd sub_1405b9170
 *   0x1405b2f37 sub_14070b970
 *   0x1405b2f43 sub_1407122a0
 *   0x1405b2f5e sub_14070b970
 *   0x1405b2f6a sub_1407122a0
 *   0x1405b2f80 sub_1405b9170
 *   0x1405b2ff0 sub_14070b970
 *   0x1405b2ffc sub_1407122a0
 *   0x1405b3017 sub_14070b970
 *   0x1405b3023 sub_1407122a0
 *   0x1405b3039 sub_1405b9170
 *   0x1405b30a9 sub_14070b970
 *   0x1405b30b5 sub_1407122a0
 *   0x1405b30d0 sub_14070b970
 *   0x1405b30dc sub_1407122a0
 *   0x1405b30f2 sub_1405b9170
 *   0x1405b330a sub_14070b970
 *   0x1405b3316 sub_1407122a0
 *   0x1405b3331 sub_14070b970
 *   0x1405b333d sub_1407122a0
 *   0x1405b3353 sub_1405b9170
 *   0x1405b3441 (indirect)
 * structure: 56 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c0dec0 u"InterpAction"
 *   0x141c0dee0 u"bIsPlaying"
 *   0x141c0df50 u"bReversePlayback"
 *   0x141c0df78 u"bPaused"
 *   0x141c0df88 u"PlayRate"
 *   0x141c0dfa0 u"Position"
 *   0x141c0dfb8 u"AIGroupNames"
 *   0x141c0dfd8 u"AIGroupPawns"
 * globals:
 *   0x1424f83c0 g_1424f83c0 read|write 8
 *   0x1424f83c8 g_1424f83c8 read|write 4
 *   0x1424f83d0 g_1424f83d0 read|write 8
 *   0x1424f83d8 g_1424f83d8 read|write 8
 *   0x1424f83e0 g_1424f83e0 read|write 8
 *   0x1424f83e8 g_1424f83e8 read|write 8
 *   0x1424f83f0 g_1424f83f0 read|write 8
 *   0x1424f83f8 g_1424f83f8 read|write 8
 *   0x1424f8400 g_1424f8400 read|write 8
 *   0x1424fd8b8 g_1424fd8b8 read|write 8
 * class: class_141c7ff30 (slot 87, overrides sub_1405b0840) [likely]
 * vtable slots:
 *   slot 87 of 0x141c7ff30 vtable_141c7ff30 [code]
 * interface:
 *   signature: i64@rax class_141c7ff30__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ff30; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32, f0x100_32, f0x268_64, f0x270_32, f0x274_32, f0x278_32, f0x27c_32, f0x284_32, f0x28c_32, f0x294_32, f0x29c_32, f0x2a4_32, f0x2ac_32, f0x2b4_32, f0x2bc_32, … (17 in all) */

struct s_1405b2b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[4];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[4];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[4];
    uint32_t f0x294_32;
    uint8_t _pad_0x298[4];
    uint32_t f0x29c_32;
    uint8_t _pad_0x2a0[4];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[4];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[4];
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[4];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[4];
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_1) == 712, "");

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405b2b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_32) == 132, "");

struct s_1405b2b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_33) == 132, "");

struct s_1405b2b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_34) == 132, "");

struct s_1405b2b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_35) == 132, "");

struct s_1405b2b00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_36) == 132, "");

struct s_1405b2b00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_37) == 132, "");

struct s_1405b2b00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_38) == 132, "");

struct s_1405b2b00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_39) == 132, "");

struct s_1405b2b00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[130];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_40) == 132, "");

struct s_1405b2b00_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[116];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[80];
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint32_t f0xc8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2b00_41) == 204, "");

// 0x1405b2b00 class_141c7ff30__vf87 (2501 bytes)
// likely: the result (heuristic)
uint64_t class_141c7ff30__vf87(struct class_141c7ff30 *this, struct s_1405b2b00_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v17, *v18, *v21, *v22, *v26, *v27, *v41;
    struct s_1405b2b00_41 *v2;
    uint32_t v3, v4, v42, v46;
    struct s_1405b2b00_32 *v5, *v12;
    struct s_1405b9170_0 *v6, *v7;
    bool v8, v11, v16, v45;
    uint64_t v9, v10, v43, v44;
    struct s_1405b2b00_33 *v13;
    struct s_1405b9170_0 *v14, *v15;
    struct s_1405b2b00_34 *v19;
    struct s_1405b9170_0 *v20, *v23;
    struct s_1405b2b00_35 *v24;
    struct s_1405b9170_0 *v25, *v28;
    struct s_1405b2b00_36 *v29;
    struct s_1405b9170_0 *v30, *v31;
    struct s_1405b2b00_37 *v32;
    struct s_1405b9170_0 *v33, *v34;
    struct s_1405b2b00_38 *v35;
    struct s_1405b9170_0 *v36, *v37;
    struct s_1405b2b00_39 *v38;
    struct s_1405b9170_0 *v39, *v40;

    v1 = (void *)a5;
    v2 = (struct s_1405b2b00_41 *)a6;
    if ((this->f0xf8_32 & 0x2000000) == 0) {
        a4 = (void *)sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, v1, v2);
    }
    if ((this->f0xf8_32 & 0x200000) == 0) {
        return (uint64_t)a4;
    }
    if ((this->f0x100_32 & 0x1000) == 0) {
        v3 = *(uint32_u *)&g_1424f83c8;
    } else {
        v4 = *(uint32_u *)&g_1424f83c8;
        if (((uint8_t)v4 & 1) != 0) {
            v5 = *(ptr_u *)&g_1424f83c0;
            v3 = v4;
        } else {
            *(uint32_u *)&g_1424f83c8 = v4 | 1;
            v6 = *(ptr_u *)&g_1424fd8b8;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
                sub_1407122a0();
                v6 = *(ptr_u *)&g_1424fd8b8;
            }
            if (v6 != NULL) {
                v7 = v6;
            } else {
                *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
                sub_1407122a0();
                v7 = *(ptr_u *)&g_1424fd8b8;
            }
            v5 = (struct s_1405b2b00_32 *)sub_1405b9170(v7, v6, u"InterpAction");
            *(ptr_u *)&g_1424f83c0 = v5;
            v3 = *(uint32_u *)&g_1424f83c8;
        }
        v8 = v2 == NULL;
        if (v8 || v2->f0x74_32 != -1 || !((v5->f0x78_32 >> 14) & 1)) {
            v9 = a2->f0x268_64;
            v10 = this->f0x268_64;
            if ((uint32_t)VCALL(v1, 78)(v1, v10) /* likely */ == 0) {
                if (!v8) {
                    v2->f0xc8_32 = v2->f0xc8_32 | 4;
                }
                v11 = v9 == 0;
            } else {
                v11 = v10 == v9;
            }
            if (v11) {
                v3 = *(uint32_u *)&g_1424f83c8;
            } else {
                v12 = *(ptr_u *)&g_1424f83c0;
                v3 = *(uint32_u *)&g_1424f83c8;
                *(uint32_u *)a4 = v12->f0x82_16;
                a4 = a4 + 4;
            }
        } else {
            *(uint32_u *)a4 = v5->f0x82_16;
            a4 = a4 + 4;
        }
    }
    if (((uint8_t)v3 & 2) != 0) {
        v13 = *(ptr_u *)&g_1424f83d0;
    } else {
        *(uint32_u *)&g_1424f83c8 = v3 | 2;
        v14 = *(ptr_u *)&g_1424fd8b8;
        if (v14 == NULL) {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v14 = *(ptr_u *)&g_1424fd8b8;
        }
        if (v14 != NULL) {
            v15 = v14;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v15 = *(ptr_u *)&g_1424fd8b8;
        }
        v13 = (struct s_1405b2b00_33 *)sub_1405b9170(v15, v14, u"bIsPlaying");
        *(ptr_u *)&g_1424f83d0 = v13;
        v3 = *(uint32_u *)&g_1424f83c8;
    }
    v16 = v2 == NULL;
    if (v16 || v2->f0x74_32 != -1 || !((v13->f0x78_32 >> 14) & 1)) {
        if (((uint8_t)(this->f0x270_32 ^ a2->f0x270_32) & 1) == 0) {
            v17 = (void *)a2 + 624;
            v18 = (void *)this + 624;
        } else {
            v17 = (void *)a2 + 624;
            v18 = (void *)this + 624;
            *(uint32_u *)a4 = v13->f0x82_16;
            a4 = a4 + 4;
        }
    } else {
        v17 = (void *)a2 + 624;
        v18 = (void *)this + 624;
        *(uint32_u *)a4 = v13->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v3 & 4) != 0) {
        v19 = *(ptr_u *)&g_1424f83d8;
    } else {
        *(uint32_u *)&g_1424f83c8 = v3 | 4;
        v20 = *(ptr_u *)&g_1424fd8b8;
        if (v20 != NULL) {
            v21 = v17;
            v22 = v18;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v20 = *(ptr_u *)&g_1424fd8b8;
            v21 = (void *)a2 + 624;
            v22 = (void *)this + 624;
        }
        if (v20 != NULL) {
            v23 = v20;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v23 = *(ptr_u *)&g_1424fd8b8;
            v17 = v21;
            v18 = v22;
        }
        v19 = (struct s_1405b2b00_34 *)sub_1405b9170(v23, v20, u"bReversePlayback");
        *(ptr_u *)&g_1424f83d8 = v19;
        v3 = *(uint32_u *)&g_1424f83c8;
    }
    if (v16 || v2->f0x74_32 != -1 || !((v19->f0x78_32 >> 14) & 1)) {
        if (((uint8_t)(*(uint32_u *)v17 ^ *(uint32_u *)v18) & 2) != 0) {
            v17 = (void *)a2 + 624;
            *(uint32_u *)a4 = v19->f0x82_16;
            v18 = (void *)this + 624;
            a4 = a4 + 4;
        }
    } else {
        *(uint32_u *)a4 = v19->f0x82_16;
        v18 = (void *)this + 624;
        a4 = a4 + 4;
    }
    if (((uint8_t)v3 & 8) != 0) {
        v24 = *(ptr_u *)&g_1424f83e0;
    } else {
        *(uint32_u *)&g_1424f83c8 = v3 | 8;
        v25 = *(ptr_u *)&g_1424fd8b8;
        if (v25 != NULL) {
            v26 = v17;
            v27 = v18;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v25 = *(ptr_u *)&g_1424fd8b8;
            v26 = (void *)a2 + 624;
            v27 = (void *)this + 624;
        }
        if (v25 != NULL) {
            v28 = v25;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v28 = *(ptr_u *)&g_1424fd8b8;
            v18 = v27;
            v17 = v26;
        }
        v24 = (struct s_1405b2b00_35 *)sub_1405b9170(v28, v25, u"bPaused");
        *(ptr_u *)&g_1424f83e0 = v24;
        v3 = *(uint32_u *)&g_1424f83c8;
    }
    if ((!v16 && v2->f0x74_32 == -1 && (v24->f0x78_32 >> 14) & 1) || ((uint8_t)(*(uint32_u *)v18 ^ *(uint32_u *)v17) & 4) != 0) {
        *(uint32_u *)a4 = v24->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        v29 = *(ptr_u *)&g_1424f83e8;
    } else {
        *(uint32_u *)&g_1424f83c8 = v3 | 0x10;
        v30 = *(ptr_u *)&g_1424fd8b8;
        if (v30 == NULL) {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v30 = *(ptr_u *)&g_1424fd8b8;
        }
        if (v30 != NULL) {
            v31 = v30;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v31 = *(ptr_u *)&g_1424fd8b8;
        }
        v29 = (struct s_1405b2b00_36 *)sub_1405b9170(v31, v30, u"PlayRate");
        *(ptr_u *)&g_1424f83e8 = v29;
        v3 = *(uint32_u *)&g_1424f83c8;
    }
    if ((!v16 && v2->f0x74_32 == -1 && (v29->f0x78_32 >> 14) & 1) || this->f0x274_32 != a2->f0x274_32) {
        *(uint32_u *)a4 = v29->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v3 & 0x20) != 0) {
        v32 = *(ptr_u *)&g_1424f83f0;
    } else {
        *(uint32_u *)&g_1424f83c8 = v3 | 0x20;
        v33 = *(ptr_u *)&g_1424fd8b8;
        if (v33 == NULL) {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v33 = *(ptr_u *)&g_1424fd8b8;
        }
        if (v33 != NULL) {
            v34 = v33;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v34 = *(ptr_u *)&g_1424fd8b8;
        }
        v32 = (struct s_1405b2b00_37 *)sub_1405b9170(v34, v33, u"Position");
        *(ptr_u *)&g_1424f83f0 = v32;
        v3 = *(uint32_u *)&g_1424f83c8;
    }
    if ((!v16 && v2->f0x74_32 == -1 && (v32->f0x78_32 >> 14) & 1) || this->f0x278_32 != a2->f0x278_32) {
        *(uint32_u *)a4 = v32->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v3 & 0x40) != 0) {
        v35 = *(ptr_u *)&g_1424f83f8;
    } else {
        *(uint32_u *)&g_1424f83c8 = v3 | 0x40;
        v36 = *(ptr_u *)&g_1424fd8b8;
        if (v36 == NULL) {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v36 = *(ptr_u *)&g_1424fd8b8;
        }
        if (v36 != NULL) {
            v37 = v36;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v37 = *(ptr_u *)&g_1424fd8b8;
        }
        v35 = (struct s_1405b2b00_38 *)sub_1405b9170(v37, v36, u"AIGroupNames");
        *(ptr_u *)&g_1424f83f8 = v35;
        v3 = *(uint32_u *)&g_1424f83c8;
    }
    if (v16 || v2->f0x74_32 != -1 || !((v35->f0x78_32 >> 14) & 1)) {
        if (this->f0x27c_32 != a2->f0x27c_32) {
            *(uint32_u *)a4 = v35->f0x82_16;
            a4 = a4 + 4;
        }
        if (this->f0x284_32 != a2->f0x284_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 1;
            a4 = a4 + 4;
        }
        if (this->f0x28c_32 != a2->f0x28c_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 2;
            a4 = a4 + 4;
        }
        if (this->f0x294_32 != a2->f0x294_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 3;
            a4 = a4 + 4;
        }
        if (this->f0x29c_32 != a2->f0x29c_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 4;
            a4 = a4 + 4;
        }
        if (this->f0x2a4_32 != a2->f0x2a4_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 5;
            a4 = a4 + 4;
        }
        if (this->f0x2ac_32 != a2->f0x2ac_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 6;
            a4 = a4 + 4;
        }
        if (this->f0x2b4_32 != a2->f0x2b4_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 7;
            a4 = a4 + 4;
        }
        if (this->f0x2bc_32 != a2->f0x2bc_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 8;
            a4 = a4 + 4;
        }
        if (this->f0x2c4_32 != a2->f0x2c4_32) {
            *(uint32_u *)a4 = (uint32_t)v35->f0x82_16 + 9;
            a4 = a4 + 4;
        }
    } else {
        *(uint32_u *)a4 = v35->f0x82_16;
        *(uint32_u *)(a4 + 4) = (uint32_t)v35->f0x82_16 + 1;
        *(uint32_u *)(a4 + 8) = (uint32_t)v35->f0x82_16 + 2;
        *(uint32_u *)(a4 + 12) = (uint32_t)v35->f0x82_16 + 3;
        *(uint32_u *)(a4 + 16) = (uint32_t)v35->f0x82_16 + 4;
        *(uint32_u *)(a4 + 20) = (uint32_t)v35->f0x82_16 + 5;
        *(uint32_u *)(a4 + 24) = (uint32_t)v35->f0x82_16 + 6;
        *(uint32_u *)(a4 + 28) = (uint32_t)v35->f0x82_16 + 7;
        *(uint32_u *)(a4 + 32) = (uint32_t)v35->f0x82_16 + 8;
        *(uint32_u *)(a4 + 36) = (uint32_t)v35->f0x82_16 + 9;
        a4 = a4 + 40;
    }
    if ((int8_t)v3 < 0) {
        v38 = *(ptr_u *)&g_1424f8400;
    } else {
        *(uint32_u *)&g_1424f83c8 = v3 | 0x80;
        v39 = *(ptr_u *)&g_1424fd8b8;
        if (v39 == NULL) {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v39 = *(ptr_u *)&g_1424fd8b8;
        }
        if (v39 != NULL) {
            v40 = v39;
        } else {
            *(uint64_u *)&g_1424fd8b8 = sub_14070b970(u"Engine");
            sub_1407122a0();
            v40 = *(ptr_u *)&g_1424fd8b8;
        }
        v38 = (struct s_1405b2b00_39 *)sub_1405b9170(v40, v39, u"AIGroupPawns");
        *(ptr_u *)&g_1424f8400 = v38;
    }
    if (v16 || v2->f0x74_32 != -1 || !((v38->f0x78_32 >> 14) & 1)) {
        v41 = (void *)this + 720;
        v42 = 0;
        do {
            v43 = *(uint64_u *)(v41 + ((uint64_t)a2 - (uint64_t)this));
            v44 = *(uint64_u *)v41;
            if ((uint32_t)VCALL(v1, 78)(v1, v44) /* likely */ == 0) {
                if (!v16) {
                    v2->f0xc8_32 = v2->f0xc8_32 | 4;
                }
                v45 = v43 == 0;
            } else {
                v45 = v44 == v43;
            }
            if (!v45) {
                *(uint32_u *)a4 = *(uint16_u *)(*(uint64_u *)&g_1424f8400 + 130) + v42;
                a4 = a4 + 4;
            }
            v46 = v42 + 1;
            v41 = v41 + 8;
            v42 = v46;
        } while (v42 < 10);
        if (v16) {
            return (uint64_t)a4;
        }
    } else {
        *(uint32_u *)a4 = v38->f0x82_16;
        *(uint32_u *)(a4 + 4) = (uint32_t)v38->f0x82_16 + 1;
        *(uint32_u *)(a4 + 8) = (uint32_t)v38->f0x82_16 + 2;
        *(uint32_u *)(a4 + 12) = (uint32_t)v38->f0x82_16 + 3;
        *(uint32_u *)(a4 + 16) = (uint32_t)v38->f0x82_16 + 4;
        *(uint32_u *)(a4 + 20) = (uint32_t)v38->f0x82_16 + 5;
        *(uint32_u *)(a4 + 24) = (uint32_t)v38->f0x82_16 + 6;
        *(uint32_u *)(a4 + 28) = (uint32_t)v38->f0x82_16 + 7;
        *(uint32_u *)(a4 + 32) = (uint32_t)v38->f0x82_16 + 8;
        *(uint32_u *)(a4 + 36) = (uint32_t)v38->f0x82_16 + 9;
        a4 = a4 + 40;
    }
    if ((v2->f0xc8_8 & 4) == 0) {
        return (uint64_t)a4;
    }
    this->f0xfc_32 = this->f0xfc_32 | 0x100;
    return (uint64_t)a4;
}
