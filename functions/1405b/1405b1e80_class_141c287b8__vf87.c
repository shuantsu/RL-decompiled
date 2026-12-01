/* class_141c287b8::vf87 @ 0x1405b1e80
 * name: class_141c287b8::vf87 (vtable); C name class_141c287b8__vf87
 * 1688 bytes, 115 blocks, 410 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c98f0, unwind sub_1419c9910, unwind sub_1419c9930, unwind sub_1419c9950, unwind sub_1419c9970, unwind sub_1419c9990, unwind sub_1419c99b0, unwind sub_1419c99d0 (+3)
 * calls:
 *   0x1405b1ecb sub_1405b0840
 *   0x1405b1f04 sub_1405cbee0
 *   0x1405b1f0c sub_1405cbee0
 *   0x1405b1f1e sub_1405b9170
 *   0x1405b1f95 sub_1405cbee0
 *   0x1405b1f9d sub_1405cbee0
 *   0x1405b1faf sub_1405b9170
 *   0x1405b2008 sub_1405cbee0
 *   0x1405b2010 sub_1405cbee0
 *   0x1405b2022 sub_1405b9170
 *   0x1405b2081 sub_1405cbee0
 *   0x1405b2089 sub_1405cbee0
 *   0x1405b209b sub_1405b9170
 *   0x1405b20e9 (indirect)
 *   0x1405b2149 sub_1405cbee0
 *   0x1405b2151 sub_1405cbee0
 *   0x1405b2163 sub_1405b9170
 *   0x1405b21ae (indirect)
 *   0x1405b21fd sub_1405cbee0
 *   0x1405b2205 sub_1405cbee0
 *   0x1405b2217 sub_1405b9170
 *   0x1405b2274 sub_1405cbee0
 *   0x1405b227c sub_1405cbee0
 *   0x1405b228e sub_1405b9170
 *   0x1405b22eb sub_1405cbee0
 *   0x1405b22f3 sub_1405cbee0
 *   0x1405b2305 sub_1405b9170
 *   0x1405b2364 sub_1405cbee0
 *   0x1405b236c sub_1405cbee0
 *   0x1405b237e sub_1405b9170
 *   0x1405b23dd sub_1405cbee0
 *   0x1405b23e5 sub_1405cbee0
 *   0x1405b23f7 sub_1405b9170
 *   0x1405b2451 _wcsicmp (import)
 *   0x1405b24ac sub_1405cbee0
 *   0x1405b24b4 sub_1405cbee0
 *   0x1405b24c6 sub_1405b9170
 * structure: 35 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c0dc60 u"bStopCountDown"
 *   0x141c0dc80 u"bMatchHasBegun"
 *   0x141c0dca0 u"bMatchIsOver"
 *   0x141c0dd10 u"Winner"
 *   0x141c0dd20 u"GameClass"
 *   0x141c0dd38 u"RemainingTime"
 *   0x141c0dd58 u"ElapsedTime"
 *   0x141c0dd70 u"GoalScore"
 *   0x141c0dd88 u"TimeLimit"
 *   0x141c0dda0 u"ServerName"
 *   0x141c0ddb8 u"RemainingMinute"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f8340 g_1424f8340 read|write 8
 *   0x1424f8348 g_1424f8348 read|write 4
 *   0x1424f8350 g_1424f8350 read|write 8
 *   0x1424f8358 g_1424f8358 read|write 8
 *   0x1424f8360 g_1424f8360 read|write 8
 *   0x1424f8368 g_1424f8368 read|write 8
 *   0x1424f8370 g_1424f8370 read|write 8
 *   0x1424f8378 g_1424f8378 read|write 8
 *   0x1424f8380 g_1424f8380 read|write 8
 *   0x1424f8388 g_1424f8388 read|write 8
 *   0x1424f8390 g_1424f8390 read|write 8
 *   0x1424f8398 g_1424f8398 read|write 8
 * class: class_141c287b8 (slot 87, overrides class_141c28120::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141c287b8 vtable_141c287b8 [code]
 * interface:
 *   signature: i64@rax class_141c287b8__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b1e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[16];
    uint64_t f0x2a0_64;
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_1) == 696, "");

struct class_141c287b8; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0xf8_32, f0x100_32, f0x270_64, f0x278_32, f0x27c_32, f0x280_32, f0x284_32, f0x288_32, f0x28c_32, f0x2a0_64, f0x2a8_32, f0x2b0_64 */

struct s_1405b9170_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b1e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_32) == 132, "");

struct s_1405b1e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_33) == 132, "");

struct s_1405b1e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_34) == 132, "");

struct s_1405b1e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_35) == 132, "");

struct s_1405b1e80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_36) == 132, "");

struct s_1405b1e80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_37) == 132, "");

struct s_1405b1e80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_38) == 132, "");

struct s_1405b1e80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_39) == 132, "");

struct s_1405b1e80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_40) == 132, "");

struct s_1405b1e80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_41) == 132, "");

struct s_1405b1e80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_42) == 132, "");

struct s_1405b1e80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1e80_43) == 204, "");

// 0x1405b1e80 class_141c287b8__vf87 (1688 bytes)
// likely: the result (heuristic)
uint64_t class_141c287b8__vf87(struct class_141c287b8 *this, struct s_1405b1e80_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v9;
    struct s_1405b1e80_43 *v2;
    uint32_t v3, v5;
    struct s_1405b1e80_32 *v4;
    struct s_1405b9170_1 *v6;
    bool v7, v18, v24;
    struct s_1405b1e80_33 *v10;
    struct s_1405b9170_1 *v11;
    struct s_1405b1e80_34 *v12;
    struct s_1405b9170_1 *v13;
    struct s_1405b1e80_35 *v14, *v19;
    struct s_1405b9170_1 *v15;
    uint64_t v16, v17, v22, v23, v36, v37;
    struct s_1405b1e80_36 *v20, *v25;
    struct s_1405b9170_1 *v21;
    struct s_1405b1e80_37 *v26;
    struct s_1405b9170_1 *v27;
    struct s_1405b1e80_38 *v28;
    struct s_1405b9170_1 *v29;
    struct s_1405b1e80_39 *v30;
    struct s_1405b9170_1 *v31;
    struct s_1405b1e80_40 *v32;
    struct s_1405b9170_1 *v33;
    struct s_1405b1e80_41 *v34;
    struct s_1405b9170_1 *v35;
    struct s_1405b1e80_42 *v38;
    struct s_1405b9170_1 *v39;

    v1 = (void *)a5;
    v2 = (struct s_1405b1e80_43 *)a6;
    if ((this->f0xf8_32 & 0x2000000) == 0) {
        a4 = (void *)sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, v1, v2);
    }
    if (this->f0xcb_8 != 3 || (this->f0xf8_32 & 0x200000) == 0) {
        return (uint64_t)a4;
    }
    v3 = *(uint32_u *)&g_1424f8348;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = *(ptr_u *)&g_1424f8340;
        v5 = v3;
    } else {
        *(uint32_u *)&g_1424f8348 = v3 | 1;
        v6 = (struct s_1405b9170_1 *)sub_1405cbee0();
        v4 = (struct s_1405b1e80_32 *)sub_1405b9170(sub_1405cbee0(), v6, u"bStopCountDown");
        *(ptr_u *)&g_1424f8340 = v4;
        v5 = *(uint32_u *)&g_1424f8348;
    }
    v7 = v2 == NULL;
    if (v7 || v2->f0x74_32 != -1 || !((v4->f0x78_32 >> 14) & 1)) {
        if (((uint8_t)(this->f0x278_32 ^ a2->f0x278_32) & 1) == 0) {
            v8 = (void *)this + 632;
            v9 = (void *)a2 + 632;
        } else {
            v8 = (void *)this + 632;
            v9 = (void *)a2 + 632;
            *(uint32_u *)a4 = v4->f0x82_16;
            a4 = a4 + 4;
        }
    } else {
        v8 = (void *)this + 632;
        v9 = (void *)a2 + 632;
        *(uint32_u *)a4 = v4->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v10 = *(ptr_u *)&g_1424f8350;
    } else {
        *(uint32_u *)&g_1424f8348 = v5 | 2;
        v11 = (struct s_1405b9170_1 *)sub_1405cbee0();
        v10 = (struct s_1405b1e80_33 *)sub_1405b9170(sub_1405cbee0(), v11, u"bMatchHasBegun");
        *(ptr_u *)&g_1424f8350 = v10;
        v5 = *(uint32_u *)&g_1424f8348;
    }
    if ((!v7 && v2->f0x74_32 == -1 && (v10->f0x78_32 >> 14) & 1) || ((uint8_t)(*(uint32_u *)v8 ^ *(uint32_u *)v9) & 2) != 0) {
        *(uint32_u *)a4 = v10->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v5 & 4) != 0) {
        v12 = *(ptr_u *)&g_1424f8358;
    } else {
        *(uint32_u *)&g_1424f8348 = v5 | 4;
        v13 = (struct s_1405b9170_1 *)sub_1405cbee0();
        v12 = (struct s_1405b1e80_34 *)sub_1405b9170(sub_1405cbee0(), v13, u"bMatchIsOver");
        *(ptr_u *)&g_1424f8358 = v12;
        v5 = *(uint32_u *)&g_1424f8348;
    }
    if ((!v7 && v2->f0x74_32 == -1 && (v12->f0x78_32 >> 14) & 1) || ((uint8_t)(a2->f0x278_32 ^ this->f0x278_32) & 4) != 0) {
        *(uint32_u *)a4 = v12->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v5 & 8) != 0) {
        v14 = *(ptr_u *)&g_1424f8360;
    } else {
        *(uint32_u *)&g_1424f8348 = v5 | 8;
        v15 = (struct s_1405b9170_1 *)sub_1405cbee0();
        v14 = (struct s_1405b1e80_35 *)sub_1405b9170(sub_1405cbee0(), v15, u"Winner");
        *(ptr_u *)&g_1424f8360 = v14;
        v5 = *(uint32_u *)&g_1424f8348;
    }
    if (v7 || v2->f0x74_32 != -1 || !((v14->f0x78_32 >> 14) & 1)) {
        v16 = a2->f0x2b0_64;
        v17 = this->f0x2b0_64;
        if ((uint32_t)VCALL(v1, 78)(v1, v17) /* likely */ == 0) {
            if (!v7) {
                v2->f0xc8_32 = v2->f0xc8_32 | 4;
            }
            v18 = v16 == 0;
        } else {
            v18 = v17 == v16;
        }
        v5 = *(uint32_u *)&g_1424f8348;
        if (!v18) {
            v19 = *(ptr_u *)&g_1424f8360;
            *(uint32_u *)a4 = v19->f0x82_16;
            a4 = a4 + 4;
        }
    } else {
        *(uint32_u *)a4 = v14->f0x82_16;
        a4 = a4 + 4;
    }
    if ((this->f0x100_32 & 0x1000) != 0) {
        if (((uint8_t)v5 & 0x10) != 0) {
            v20 = *(ptr_u *)&g_1424f8368;
        } else {
            *(uint32_u *)&g_1424f8348 = v5 | 0x10;
            v21 = (struct s_1405b9170_1 *)sub_1405cbee0();
            v20 = (struct s_1405b1e80_36 *)sub_1405b9170(sub_1405cbee0(), v21, u"GameClass");
            *(ptr_u *)&g_1424f8368 = v20;
            v5 = *(uint32_u *)&g_1424f8348;
        }
        if (v7 || v2->f0x74_32 != -1 || !((v20->f0x78_32 >> 14) & 1)) {
            v22 = a2->f0x270_64;
            v23 = this->f0x270_64;
            if ((uint32_t)VCALL(v1, 78)(v1, v23) /* likely */ == 0) {
                if (!v7) {
                    v2->f0xc8_32 = v2->f0xc8_32 | 4;
                }
                v24 = v22 == 0;
            } else {
                v24 = v23 == v22;
            }
            v5 = *(uint32_u *)&g_1424f8348;
            if (!v24) {
                v25 = *(ptr_u *)&g_1424f8368;
                *(uint32_u *)a4 = v25->f0x82_16;
                a4 = a4 + 4;
            }
        } else {
            *(uint32_u *)a4 = v20->f0x82_16;
            a4 = a4 + 4;
        }
        if (((uint8_t)v5 & 0x20) != 0) {
            v26 = *(ptr_u *)&g_1424f8370;
        } else {
            *(uint32_u *)&g_1424f8348 = v5 | 0x20;
            v27 = (struct s_1405b9170_1 *)sub_1405cbee0();
            v26 = (struct s_1405b1e80_37 *)sub_1405b9170(sub_1405cbee0(), v27, u"RemainingTime");
            *(ptr_u *)&g_1424f8370 = v26;
            v5 = *(uint32_u *)&g_1424f8348;
        }
        if ((!v7 && v2->f0x74_32 == -1 && (v26->f0x78_32 >> 14) & 1) || this->f0x27c_32 != a2->f0x27c_32) {
            *(uint32_u *)a4 = v26->f0x82_16;
            a4 = a4 + 4;
        }
        if (((uint8_t)v5 & 0x40) != 0) {
            v28 = *(ptr_u *)&g_1424f8378;
        } else {
            *(uint32_u *)&g_1424f8348 = v5 | 0x40;
            v29 = (struct s_1405b9170_1 *)sub_1405cbee0();
            v28 = (struct s_1405b1e80_38 *)sub_1405b9170(sub_1405cbee0(), v29, u"ElapsedTime");
            *(ptr_u *)&g_1424f8378 = v28;
            v5 = *(uint32_u *)&g_1424f8348;
        }
        if ((!v7 && v2->f0x74_32 == -1 && (v28->f0x78_32 >> 14) & 1) || this->f0x280_32 != a2->f0x280_32) {
            *(uint32_u *)a4 = v28->f0x82_16;
            a4 = a4 + 4;
        }
        if ((int8_t)v5 < 0) {
            v30 = *(ptr_u *)&g_1424f8380;
        } else {
            *(uint32_u *)&g_1424f8348 = v5 | 0x80;
            v31 = (struct s_1405b9170_1 *)sub_1405cbee0();
            v30 = (struct s_1405b1e80_39 *)sub_1405b9170(sub_1405cbee0(), v31, u"GoalScore");
            *(ptr_u *)&g_1424f8380 = v30;
            v5 = *(uint32_u *)&g_1424f8348;
        }
        if ((!v7 && v2->f0x74_32 == -1 && (v30->f0x78_32 >> 14) & 1) || this->f0x288_32 != a2->f0x288_32) {
            *(uint32_u *)a4 = v30->f0x82_16;
            a4 = a4 + 4;
        }
        if ((v5 >> 8) & 1) {
            v32 = *(ptr_u *)&g_1424f8388;
        } else {
            *(uint32_u *)&g_1424f8348 = v5 | 0x100;
            v33 = (struct s_1405b9170_1 *)sub_1405cbee0();
            v32 = (struct s_1405b1e80_40 *)sub_1405b9170(sub_1405cbee0(), v33, u"TimeLimit");
            *(ptr_u *)&g_1424f8388 = v32;
            v5 = *(uint32_u *)&g_1424f8348;
        }
        if ((!v7 && v2->f0x74_32 == -1 && (v32->f0x78_32 >> 14) & 1) || this->f0x28c_32 != a2->f0x28c_32) {
            *(uint32_u *)a4 = v32->f0x82_16;
            a4 = a4 + 4;
        }
        if ((v5 >> 9) & 1) {
            v34 = *(ptr_u *)&g_1424f8390;
        } else {
            *(uint32_u *)&g_1424f8348 = v5 | 0x200;
            v35 = (struct s_1405b9170_1 *)sub_1405cbee0();
            v34 = (struct s_1405b1e80_41 *)sub_1405b9170(sub_1405cbee0(), v35, u"ServerName");
            *(ptr_u *)&g_1424f8390 = v34;
        }
        if (v7 || v2->f0x74_32 != -1 || !((v34->f0x78_32 >> 14) & 1)) {
            if (a2->f0x2a8_32 == 0) {
                v36 = (uint64_t)&g_141a682c0;
            } else {
                v36 = a2->f0x2a0_64;
            }
            if (this->f0x2a8_32 == 0) {
                v37 = (uint64_t)&g_141a682c0;
            } else {
                v37 = this->f0x2a0_64;
            }
            if ((uint32_t)_wcsicmp(v37, v36) /* likely */ == 0) {
                a2->f0x284_32 = this->f0x284_32;
                return (uint64_t)a4;
            }
            v34 = *(ptr_u *)&g_1424f8390;
        }
        *(uint32_u *)a4 = v34->f0x82_16;
        a4 = a4 + 4;
        a2->f0x284_32 = this->f0x284_32;
        return (uint64_t)a4;
    }
    if ((v5 >> 10) & 1) {
        v38 = *(ptr_u *)&g_1424f8398;
    } else {
        *(uint32_u *)&g_1424f8348 = v5 | 0x400;
        v39 = (struct s_1405b9170_1 *)sub_1405cbee0();
        v38 = (struct s_1405b1e80_42 *)sub_1405b9170(sub_1405cbee0(), v39, u"RemainingMinute");
        *(ptr_u *)&g_1424f8398 = v38;
    }
    if ((!v7 && v2->f0x74_32 == -1 && (v38->f0x78_32 >> 14) & 1) || this->f0x284_32 != a2->f0x284_32) {
        *(uint32_u *)a4 = v38->f0x82_16;
        a4 = a4 + 4;
        return (uint64_t)a4;
    }
    return (uint64_t)a4;
}
