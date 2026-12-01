/* class_141d3aab8::vf108 @ 0x140af1260
 * name: class_141d3aab8::vf108 (vtable); C name class_141d3aab8__vf108
 * 764 bytes, 72 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af1386 sub_1406569d0
 *   0x140af1392 sub_14065a9d0
 *   0x140af13fd sub_1406569d0
 *   0x140af1409 sub_14065a9d0
 *   0x140af1479 sub_1406569d0
 *   0x140af1485 sub_14065a9d0
 *   0x140af14fa sub_1406569d0
 *   0x140af1506 sub_14065a9d0
 * structure: 39 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb5c8 g_1424fb5c8 read|write 8
 * class: class_141d3aab8 (slot 108, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 108 of 0x141d3aab8 vtable_141d3aab8 [code]
 *   slot 108 of 0x141d3ae20 vtable_141d3ae20 [code]
 * interface:
 *   signature: i64@rax class_141d3aab8__vf108(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d3aab8::vf18 at 0x140adf2c3, through class_141d3aab8::vf108
 * virtual caller (likely): class_141d3aab8::vf8 at 0x140adf409, through class_141d3aab8::vf108
 */
struct class_141d3aab8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x80_32, f0x84_32 */

struct s_140af1260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[39];
    uint64_t f0x38_64; /* struct s_140af1260_33 * */
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[39];
    uint64_t f0x78_64; /* struct s_140af1260_35 * */
    uint8_t _pad_0x80[8];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[3];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[39];
    uint64_t f0xb8_64; /* struct s_140af1260_37 * */
    uint8_t _pad_0xc0[8];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[3];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[3];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[39];
    uint64_t f0xf8_64; /* struct s_140af1260_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_32) == 256, "");

struct s_140af1260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af1260_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af1260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af1260_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_34) == 136, "");

struct s_140af1260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af1260_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_35) == 88, "");

struct s_140af1260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af1260_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_36) == 136, "");

struct s_140af1260_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af1260_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_37) == 88, "");

struct s_140af1260_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af1260_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_38) == 136, "");

struct s_140af1260_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af1260_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_39) == 88, "");

struct s_140af1260_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af1260_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1260_16) == 136, "");

// 0x140af1260 class_141d3aab8__vf108 (764 bytes)
// likely: the result (heuristic)
uint64_t class_141d3aab8__vf108(struct class_141d3aab8 *this)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v25, v26;
    struct s_140af1260_32 *v2, *v4, *v15, *v19;
    struct s_140af1260_33 *v12;
    void *v13, *v17, *v21, *v24;
    struct s_140af1260_34 *v14;
    struct s_140af1260_35 *v16;
    struct s_140af1260_36 *v18;
    struct s_140af1260_37 *v20;
    struct s_140af1260_38 *v22;
    struct s_140af1260_39 *v23;

    v1 = this->f0x84_32 & 0xfffffffe;
    this->f0x84_32 = v1;
    this->f0x80_32 = 15;
    v2 = (struct s_140af1260_32 *)this->f0x70_64;
    if ((v2->f0x8_8 & 2) == 0) {
        v3 = 15;
        v4 = (struct s_140af1260_32 *)15;
    } else {
        this->f0x80_32 = 14;
        v3 = 14;
        v4 = (struct s_140af1260_32 *)14;
    }
    if (v2->f0xc_8 != 0 || (v2->f0x10_8 & 1) != 0) {
        v5 = v1 | 1;
        this->f0x84_32 = v5;
        v4 = (struct s_140af1260_32 *)(uint64_t)v3;
        v6 = v5;
    } else {
        v6 = v1;
    }
    if ((v2->f0x48_8 & 2) != 0) {
        v7 = (uint32_t)(uint64_t)v4 & 0xfffffffd;
        this->f0x80_32 = v7;
        v3 = v7;
        v4 = (struct s_140af1260_32 *)(uint64_t)v7;
    }
    if (v2->f0x4c_8 != 0 || (v2->f0x50_8 & 1) != 0) {
        v8 = v6 | 1;
        this->f0x84_32 = v8;
        v4 = (struct s_140af1260_32 *)(uint64_t)v3;
        v6 = v8;
    }
    if ((v2->f0x88_8 & 2) != 0) {
        v9 = (uint32_t)(uint64_t)v4 & 0xfffffffb;
        this->f0x80_32 = v9;
        v3 = v9;
        v4 = (struct s_140af1260_32 *)(uint64_t)v9;
    }
    if (v2->f0x8c_8 != 0 || (v2->f0x90_8 & 1) != 0) {
        v10 = v6 | 1;
        this->f0x84_32 = v10;
        v4 = (struct s_140af1260_32 *)(uint64_t)v3;
        v6 = v10;
    }
    if ((v2->f0xc8_8 & 2) != 0) {
        v11 = (uint32_t)(uint64_t)v4 & 0xfffffff7;
        this->f0x80_32 = v11;
        v3 = v11;
        v4 = (struct s_140af1260_32 *)(uint64_t)v11;
    }
    if (v2->f0xcc_8 != 0 || (v2->f0xd0_8 & 1) != 0) {
        this->f0x84_32 = v6 | 1;
        v4 = (struct s_140af1260_32 *)(uint64_t)v3;
    }
    if ((uint32_t)(uint64_t)v4 <= 15 && ((uint32_t)0x819f >> ((uint32_t)(uint64_t)v4 & 0x1f)) & 1) {
        return (uint64_t)v4;
    }
    if ((v2->f0x8_8 & 2) != 0 && (v2->f0x10_8 & 1) == 0) {
        v12 = (struct s_140af1260_33 *)v2->f0x38_64;
        if (v12 != NULL) {
            if (*(uint64_u *)&g_1424fb5c8 == 0) {
                *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
                sub_14065a9d0();
            }
            v13 = *(ptr_u *)&g_1424fb5c8;
            if (v13 == NULL) {
                this->f0x80_32 = this->f0x80_32 | 1;
            } else {
                v14 = (struct s_140af1260_34 *)v12->f0x50_64;
                if (v14 != NULL) {
                    while (v14 != v13) {
                        v14 = (struct s_140af1260_34 *)v14->f0x80_64;
                        if (v14 == NULL) goto L_b34;
                    }
                    this->f0x80_32 = this->f0x80_32 | 1;
                }
            }
        }
    }
L_b34:
    v15 = (struct s_140af1260_32 *)this->f0x70_64;
    if ((v15->f0x48_8 & 2) != 0) {
        if ((v15->f0x50_8 & 1) == 0) {
            v16 = (struct s_140af1260_35 *)v15->f0x78_64;
            if (v16 != NULL) {
                if (*(uint64_u *)&g_1424fb5c8 == 0) {
                    *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
                    sub_14065a9d0();
                }
                v17 = *(ptr_u *)&g_1424fb5c8;
                if (v17 == NULL) {
                    this->f0x80_32 = this->f0x80_32 | 2;
                } else {
                    v18 = (struct s_140af1260_36 *)v16->f0x50_64;
                    if (v18 != NULL) {
                        while (v18 != v17) {
                            v18 = (struct s_140af1260_36 *)v18->f0x80_64;
                            if (v18 == NULL) goto L_b45;
                        }
                        this->f0x80_32 = this->f0x80_32 | 2;
                    }
                }
            }
        }
    }
L_b45:
    v19 = (struct s_140af1260_32 *)this->f0x70_64;
    if ((v19->f0x88_8 & 2) != 0 && (v19->f0x90_8 & 1) == 0) {
        v20 = (struct s_140af1260_37 *)v19->f0xb8_64;
        if (v20 != NULL) {
            if (*(uint64_u *)&g_1424fb5c8 == 0) {
                *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
                sub_14065a9d0();
            }
            v21 = *(ptr_u *)&g_1424fb5c8;
            if (v21 == NULL) {
                this->f0x80_32 = this->f0x80_32 | 4;
            } else {
                v22 = (struct s_140af1260_38 *)v20->f0x50_64;
                if (v22 != NULL) {
                    while (v22 != v21) {
                        v22 = (struct s_140af1260_38 *)v22->f0x80_64;
                        if (v22 == NULL) goto L_b57;
                    }
                    this->f0x80_32 = this->f0x80_32 | 4;
                }
            }
        }
    }
L_b57:
    v4 = (struct s_140af1260_32 *)this->f0x70_64;
    if ((v4->f0xc8_8 & 2) == 0 || (v4->f0xd0_8 & 1) != 0) {
        return (uint64_t)v4;
    }
    v23 = (struct s_140af1260_39 *)v4->f0xf8_64;
    if (v23 == NULL) {
        return (uint64_t)v4;
    }
    if (*(uint64_u *)&g_1424fb5c8 == 0) {
        *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
        sub_14065a9d0();
    }
    v24 = *(ptr_u *)&g_1424fb5c8;
    if (v24 != NULL) {
        v4 = (struct s_140af1260_32 *)v23->f0x50_64;
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        while (v4 != v24) {
            v4 = *(ptr_u *)((void *)v4 + 128);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
        }
    }
    v25 = this->f0x80_32;
    if (v25 == 7) {
        v4 = (struct s_140af1260_32 *)(uint64_t)v25;
    } else {
        v26 = v25 | 8;
        this->f0x80_32 = v26;
        v4 = (struct s_140af1260_32 *)(uint64_t)v26;
    }
    return (uint64_t)v4;
}
