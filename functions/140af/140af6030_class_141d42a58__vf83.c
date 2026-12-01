/* class_141d42a58::vf83 @ 0x140af6030
 * name: class_141d42a58::vf83 (vtable); C name class_141d42a58__vf83
 * 473 bytes, 34 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af60a8 sub_140af1560
 *   0x140af60cf sub_140b4b750
 *   0x140af60db sub_140b4f380
 *   0x140af6159 sub_140adb390
 *   0x140af6165 sub_140addfb0
 *   0x140af61bc (indirect)
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508b90 g_142508b90 read|write 8
 *   0x1425094b0 g_1425094b0 read|write 8
 * class: class_141d42a58 (slot 83, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 83 of 0x141d42a58 vtable_141d42a58 [code]
 *   slot 83 of 0x141d42cf8 vtable_141d42cf8 [code]
 * interface:
 *   signature: i32@rax class_141d42a58__vf83(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d42a58::vf18 at 0x140aff81e, through class_141d42a58::vf83
 */
struct class_141d42a58; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_140af6030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[11];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140af6030_33 * */
    uint8_t _pad_0x88[96];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6030_32) == 236, "");

struct s_140af6030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af6030_35 * */
    uint8_t _pad_0x58[44];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6030_33) == 136, "");

struct s_140af6030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6030_34) == 132, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af6030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af6030_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6030_35) == 136, "");

struct s_140af6030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af6030_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6030_36) == 88, "");

struct s_140af6030_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af6030_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6030_37) == 136, "");

// 0x140af6030 class_141d42a58__vf83 (473 bytes)
// likely: the result (heuristic)
int32_t class_141d42a58__vf83(struct class_141d42a58 *this)
{
    uint64_t v1, v11;
    uint32_t v2, v5;
    int32_t v3, v13, v16, v17;
    struct s_140af6030_32 *v4;
    struct s_140af6030_33 *v6, *v8;
    struct s_140af6030_34 *v7;
    void *v9, *v12;
    struct s_140af6030_35 *v10;
    struct s_140af6030_36 *v14;
    struct s_140af6030_37 *v15;

    if ((int32_t)this->f0x80_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(this->f0x78_64 + v1);
        if (v4 == NULL || (v4->f0x64_8 & 1) == 0) goto continue_b31;
        if (v4->f0x60_32 != 0) {
            v5 = 0;
        } else {
            v6 = (struct s_140af6030_33 *)v4->f0x80_64;
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = (struct s_140af6030_34 *)sub_140af1560(v6);
                v8 = (struct s_140af6030_33 *)v4->f0x80_64;
                if (v8 != NULL) {
                    v9 = *(ptr_u *)&g_1425094b0;
                    if (v9 == NULL) {
                        *(uint64_u *)&g_1425094b0 = sub_140b4b750(u"Engine");
                        sub_140b4f380();
                        v9 = *(ptr_u *)&g_1425094b0;
                        if (v9 == NULL) goto L_b13;
                    }
                    v10 = (struct s_140af6030_35 *)v8->f0x50_64;
                    if (v10 == NULL) {
                        v8 = NULL;
                    } else {
                        while (v10 != v9) {
                            v10 = (struct s_140af6030_35 *)v10->f0x80_64;
                            if (v10 == NULL) {
                                v8 = NULL;
                                break;
                            }
                        }
                    }
                }
            L_b13:
                if (v7 == NULL) {
                    v5 = 0;
                } else {
                    v5 = 1;
                    v2 = v7->f0x80_32 + 2;
                }
                if (v8 != NULL) {
                    if ((int32_t)v4->f0x78_32 >= 1) {
                        v11 = 0;
                        v12 = *(ptr_u *)&g_142508b90;
                        v13 = 0;
                        do {
                            v14 = *(ptr_u *)(v11 + v4->f0x70_64);
                            if (v14 != NULL) {
                                if (v12 == NULL) {
                                    *(uint64_u *)&g_142508b90 = sub_140adb390(u"Engine");
                                    sub_140addfb0();
                                    v12 = *(ptr_u *)&g_142508b90;
                                    if (v12 == NULL) goto continue_b26;
                                }
                                v15 = (struct s_140af6030_37 *)v14->f0x50_64;
                                if (v15 == NULL) {
                                    v14 = NULL;
                                } else {
                                    while (v15 != v12) {
                                        v15 = (struct s_140af6030_37 *)v15->f0x80_64;
                                        if (v15 == NULL) {
                                            v14 = NULL;
                                            break;
                                        }
                                    }
                                }
                            }
                        continue_b26:
                            v16 = v13 + 1;
                            v5 = v5 | (v14 != NULL);
                            v11 = v11 + 8;
                            v13 = v16;
                        } while (v13 < (int32_t)v4->f0x78_32);
                    }
                    v2 = v8->f0x84_32 * 100;
                }
            }
        }
        VCALL(v4, 80)(v4) /* likely */;
        if (v5 == 1) {
            v4->f0xe8_32 = v2;
        }
    continue_b31:
        v17 = v3 + 1;
        v1 = v1 + 8;
        v3 = v17;
    } while (v3 < (int32_t)this->f0x80_32);
    return 1;
}
