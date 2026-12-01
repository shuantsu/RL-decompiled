/* class_141d3aab8::vf107 @ 0x140af0c30
 * name: class_141d3aab8::vf107 (vtable); C name class_141d3aab8__vf107
 * 533 bytes, 39 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af0c43 sub_140aebee0
 *   0x140af0caa sub_1404ddbb0
 *   0x140af0cb6 sub_1404e3d00
 *   0x140af0cf9 sub_1404deab0
 *   0x140af0d05 sub_1404e4600
 *   0x140af0d7d sub_1403a6150
 *   0x140af0db0 sub_1403a6150
 *   0x140af0de4 sub_1403a6150
 *   0x140af0e19 sub_1403a6150
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f5b08 g_1424f5b08 read|write 8
 *   0x1424f5b10 g_1424f5b10 read|write 8
 * class: class_141d3aab8 (slot 107, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 107 of 0x141d3aab8 vtable_141d3aab8 [code]
 *   slot 107 of 0x141d3ae20 vtable_141d3ae20 [code]
 * interface:
 *   signature: void class_141d3aab8__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3aab8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140aebee0_0; /* likely: accessed elsewhere (types.h) */

struct s_140af0c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2104];
    uint64_t f0x838_64; /* pointer */
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_32) == 2116, "");

struct s_140af0c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af0c30_34 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* struct s_140af0c30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_33) == 200, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af0c30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af0c30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_34) == 136, "");

struct s_140af0c30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_35) == 60, "");

struct s_140af0c30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_36) == 8, "");

struct s_140af0c30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[56];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_37) == 200, "");

struct s_140af0c30_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_38) == 8, "");

struct s_140af0c30_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_39) == 8, "");

struct s_140af0c30_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0c30_40) == 8, "");

// 0x140af0c30 class_141d3aab8__vf107 (533 bytes)
// likely: that there is no result (heuristic)
void class_141d3aab8__vf107(struct class_141d3aab8 *this, struct s_140aebee0_0 *a2, uint32_t a3)
{
    struct s_140af0c30_32 *v1;
    uint64_t v2, v10, v13, v16, v19;
    uint32_t v3;
    struct s_140af0c30_33 *v4;
    void *v5, *v7;
    struct s_140af0c30_34 *v6, *v8;
    struct s_140af0c30_35 *v9, *v12, *v15, *v18;
    struct s_140af0c30_36 *v11;
    struct s_140af0c30_38 *v14;
    struct s_140af0c30_39 *v17;
    struct s_140af0c30_40 *v20;
    int32_t v21;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_140af0c30_32 *)sub_140aebee0(a2);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x840_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v1->f0x838_64);
        if (a3 != 0) {
            if (v4 != NULL) {
                if (*(uint64_u *)&g_1424f5b10 == 0) {
                    *(uint64_u *)&g_1424f5b10 = sub_1404deab0(u"Engine");
                    sub_1404e4600();
                }
                v5 = *(ptr_u *)&g_1424f5b10;
                if (v5 != NULL) {
                    v6 = (struct s_140af0c30_34 *)v4->f0x50_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                    } else {
                        while (v6 != v5) {
                            v6 = (struct s_140af0c30_34 *)v6->f0x80_64;
                            if (v6 == NULL) {
                                v4 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
        } else if (v4 != NULL) {
            if (*(uint64_u *)&g_1424f5b08 == 0) {
                *(uint64_u *)&g_1424f5b08 = sub_1404ddbb0(u"Engine");
                sub_1404e3d00();
            }
            v7 = *(ptr_u *)&g_1424f5b08;
            if (v7 != NULL) {
                v8 = (struct s_140af0c30_34 *)v4->f0x50_64;
                if (v8 == NULL) {
                    v4 = NULL;
                } else {
                    while (v8 != v7) {
                        v8 = (struct s_140af0c30_34 *)v8->f0x80_64;
                        if (v8 == NULL) {
                            v4 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        if (v4 == NULL) goto continue_140af0d38;
    L_140af0d53:
        v9 = (struct s_140af0c30_35 *)v4->f0xc0_64;
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        v11 = (struct s_140af0c30_36 *)sub_1403a6150(shadow_3, v10, 1);
        *(uint64_u *)this->f0x70_64 = v11->f0x0_64;
        v12 = (struct s_140af0c30_35 *)v4->f0xc0_64;
        if (v12->f0x18_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x10_64;
        }
        v14 = (struct s_140af0c30_38 *)sub_1403a6150(shadow_3, v13, 1);
        *(uint64_u *)(this->f0x70_64 + 64) = v14->f0x0_64;
        v15 = (struct s_140af0c30_35 *)v4->f0xc0_64;
        if (v15->f0x28_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = v15->f0x20_64;
        }
        v17 = (struct s_140af0c30_39 *)sub_1403a6150(shadow_3, v16, 1);
        *(uint64_u *)(this->f0x70_64 + 128) = v17->f0x0_64;
        v18 = (struct s_140af0c30_35 *)v4->f0xc0_64;
        if (v18->f0x38_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = v18->f0x30_64;
        }
        v20 = (struct s_140af0c30_40 *)sub_1403a6150(shadow_3, v19, 1);
        *(uint64_u *)(this->f0x70_64 + 192) = v20->f0x0_64;
        break;
    continue_140af0d38:
        v21 = v3 + 1;
        if (v21 >= (int32_t)v1->f0x840_32) {
            if (v4 == NULL) break;
            goto L_140af0d53;
        }
        v2 = v2 + 8;
        v3 = v21;
    }
    return;
}
