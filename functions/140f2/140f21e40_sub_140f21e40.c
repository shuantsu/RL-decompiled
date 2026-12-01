/* sub_140f21e40 @ 0x140f21e40
 * 771 bytes, 52 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f21e6f sub_140eec430
 *   0x140f21f10 sub_140afc070
 *   0x140f21f1c sub_140afe170
 *   0x140f21f75 sub_140afc070
 *   0x140f21f81 sub_140afe170
 *   0x140f22042 sub_140afc070
 *   0x140f2204e sub_140afe170
 *   0x140f220a5 sub_140afc070
 *   0x140f220b1 sub_140afe170
 * structure: 33 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: i64@rax sub_140f21e40(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f21e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_1) == 160, "");

struct s_140f21e40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[16];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_16) == 196, "");

struct s_140f21e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f21e40_33 * */
    uint8_t _pad_0x58[468];
    uint32_t f0x22c_32;
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[4];
    uint32_t f0x23c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_32) == 576, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f21e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f21e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_33) == 136, "");

struct s_140f21e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f21e40_35 * */
    uint8_t _pad_0x58[484];
    uint32_t f0x23c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_34) == 576, "");

struct s_140f21e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f21e40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_35) == 136, "");

struct s_140f21e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f21e40_37 * */
    uint8_t _pad_0x58[484];
    uint32_t f0x23c_32;
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_36) == 580, "");

struct s_140f21e40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f21e40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_37) == 136, "");

struct s_140f21e40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f21e40_39 * */
    uint8_t _pad_0x58[484];
    uint32_t f0x23c_32;
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_38) == 580, "");

struct s_140f21e40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f21e40_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e40_39) == 136, "");

// 0x140f21e40 sub_140f21e40 (771 bytes)
// likely: the result (heuristic)
struct s_140f21e40_16 *sub_140f21e40(void *a1, struct s_140f21e40_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140f21e40_16 *v1;
    uint64_t v2, v10;
    void *v3, *v11;
    int32_t v4, v9, v12, v17;
    struct s_140f21e40_36 *v5;
    struct s_140f21e40_37 *v6;
    struct s_140f21e40_38 *v7;
    struct s_140f21e40_39 *v8;
    struct s_140f21e40_32 *v13;
    struct s_140f21e40_33 *v14;
    struct s_140f21e40_34 *v15;
    struct s_140f21e40_35 *v16;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_140f21e40_16 *)sub_140eec430(a2, a1);
    if (a3 == 0) {
        v1->f0xb4_f32 = v1->f0xb4_f32 * -1.0f;
    } else if (a3 == 1) {
        v1->f0xc0_32 = v1->f0xc0_32 + 0x8000;
    }
    if (a4 == 0) {
        if ((int32_t)v1->f0xa0_32 < 1) {
            return v1;
        }
        v2 = 0;
        v3 = *(ptr_u *)&g_142508d60;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v1->f0x98_64);
            if (v5 == NULL) goto continue_b50;
            if (v3 == NULL) {
                *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                sub_140afe170();
                v3 = *(ptr_u *)&g_142508d60;
                if (v3 == NULL) goto L_b40;
            }
            v6 = (struct s_140f21e40_37 *)v5->f0x50_64;
            if (v6 == NULL) goto continue_b50;
            while (v6 != v3) {
                v6 = (struct s_140f21e40_37 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b50;
            }
        L_b40:
            v7 = *(ptr_u *)(v2 + a2->f0x98_64);
            if (v7 != NULL) {
                if (v3 == NULL) {
                    *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                    sub_140afe170();
                    v3 = *(ptr_u *)&g_142508d60;
                }
                if (v3 != NULL) {
                    v8 = (struct s_140f21e40_39 *)v7->f0x50_64;
                    if (v8 == NULL) {
                        v7 = NULL;
                    } else {
                        while (v8 != v3) {
                            v8 = (struct s_140f21e40_39 *)v8->f0x80_64;
                            if (v8 == NULL) {
                                v7 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            v5->f0x23c_32 = (uint128_t)v7->f0x23c_32 ^ 0x80000000;
            v5->f0x240_32 = (uint128_t)v7->f0x240_32 ^ 0x80000000;
            v3 = *(ptr_u *)&g_142508d60;
        continue_b50:
            v9 = v4 + 1;
            v2 = v2 + 48;
            v4 = v9;
        } while (v4 < (int32_t)v1->f0xa0_32);
    } else {
        if (a4 != 1) {
            return v1;
        }
        if ((int32_t)v1->f0xa0_32 < 1) {
            return v1;
        }
        v10 = 0;
        v11 = *(ptr_u *)&g_142508d60;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v10 + v1->f0x98_64);
            if (v13 == NULL) goto continue_b28;
            if (v11 == NULL) {
                *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                sub_140afe170();
                v11 = *(ptr_u *)&g_142508d60;
                if (v11 == NULL) goto L_b18;
            }
            v14 = (struct s_140f21e40_33 *)v13->f0x50_64;
            if (v14 == NULL) goto continue_b28;
            while (v14 != v11) {
                v14 = (struct s_140f21e40_33 *)v14->f0x80_64;
                if (v14 == NULL) goto continue_b28;
            }
        L_b18:
            v15 = *(ptr_u *)(v10 + a2->f0x98_64);
            if (v15 != NULL) {
                if (v11 == NULL) {
                    *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                    sub_140afe170();
                    v11 = *(ptr_u *)&g_142508d60;
                }
                if (v11 != NULL) {
                    v16 = (struct s_140f21e40_35 *)v15->f0x50_64;
                    if (v16 == NULL) {
                        v15 = NULL;
                    } else {
                        while (v16 != v11) {
                            v16 = (struct s_140f21e40_35 *)v16->f0x80_64;
                            if (v16 == NULL) {
                                v15 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            v13->f0x23c_32 = (uint128_t)v15->f0x23c_32 ^ 0x80000000;
            v13->f0x22c_32 = 0;
            v13->f0x230_32 = 0x8000;
            v13->f0x234_32 = 0x8000;
            v11 = *(ptr_u *)&g_142508d60;
        continue_b28:
            v17 = v12 + 1;
            v10 = v10 + 48;
            v12 = v17;
        } while (v12 < (int32_t)v1->f0xa0_32);
    }
    return v1;
}
