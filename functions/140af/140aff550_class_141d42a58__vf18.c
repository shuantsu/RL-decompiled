/* class_141d42a58::vf18 @ 0x140aff550
 * name: class_141d42a58::vf18 (vtable); C name class_141d42a58__vf18
 * 802 bytes, 50 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aff5c0 (indirect)
 *   0x140aff5c6 sub_140489370
 *   0x140aff601 sub_140300bd0
 *   0x140aff67b sub_1403ad9a0
 *   0x140aff687 sub_1403ae6f0
 *   0x140aff71a sub_140b02fa0
 *   0x140aff722 sub_140afe370
 *   0x140aff735 sub_140af3ff0
 *   0x140aff752 sub_1405d8640
 *   0x140aff7af sub_1403ad9a0
 *   0x140aff7bb sub_1403ae6f0
 *   0x140aff812 sub_1403b22b0
 *   0x140aff81e (indirect)
 * structure: 27 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141d42a58 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d42a58 vtable_141d42a58 [code]
 * interface:
 *   signature: f32@xmm0 class_141d42a58__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42a58; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x94_32 */

struct s_140aff550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_32) == 236, "");

struct s_140aff550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_33) == 20, "");

struct s_140aff550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_34) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140aff550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140aff550_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_35) == 88, "");

struct s_140aff550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aff550_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_36) == 136, "");

struct s_140aff550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_140aff550_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_37) == 616, "");

struct s_140aff550_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_38) == 132, "");

struct s_140aff550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_140aff550_40 * */
    uint8_t _pad_0x268[104];
    uint8_t f0x2d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_39) == 721, "");

struct s_140aff550_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[36];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_40) == 165, "");

struct s_140aff550_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_140aff550_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_41) == 616, "");

struct s_140aff550_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_42) == 132, "");

struct s_140aff550_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_43) == 24, "");

struct s_140aff550_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140aff550_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_44) == 88, "");

struct s_140aff550_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aff550_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff550_45) == 136, "");

// 0x140aff550 class_141d42a58__vf18 (802 bytes)
// likely: the result (heuristic)
float class_141d42a58__vf18(struct class_141d42a58 *this, uint64_t a2)
{
    uint64_t v1, v5, v8, v15, v18, v20, v26;
    int32_t v2, v4, v7, v12, v14, v21, v24, v25;
    struct s_140aff550_32 *v3;
    uint32_t v6, v13, v31;
    void *v9, *v10, *v11;
    struct s_140aff550_34 *v16;
    struct s_140aff550_36 *v17;
    struct s_140aff550_38 *v19;
    struct s_140aff550_39 *v22;
    struct s_140aff550_40 *v23;
    struct s_140aff550_43 *v27;
    struct s_140aff550_45 *v28;
    float v29, v30;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((int32_t)this->f0x80_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x78_64);
            if (v3 != NULL) {
                v3->f0xe8_32 = 1;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x80_32);
    }
    this->vt->vf80(this) /* likely */;
    v5 = sub_140489370();
    v6 = *(uint32_u *)&g_1423c1718;
    local_48 = v5;
    local_40 = 0xffffffff;
    local_38 = v6 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v7 = local_40;
    v8 = local_38 | 0x200;
    v9 = (void *)local_48;
    v10 = *(ptr_u *)&g_1424f1f60;
    v11 = *(ptr_u *)&g_142471e78;
    if (v7 >= 0) {
        if (v7 >= *(int32_u *)&g_1424f1f68) {
            v12 = v7;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v10 + ((int64_t)v7 << 3)) + 16) >> 9) & 1) == 0) {
            v12 = v7;
        } else {
            v13 = v7;
            for (;;) {
                v14 = v13 + 1;
                if (v14 >= *(int32_u *)&g_1424f1f68) {
                    v12 = v14;
                    break;
                }
                v15 = (int64_t)v14 << 3;
                v16 = *(ptr_u *)(v10 + v15);
                if (v16 == NULL || (v16->f0x10_64 & v8) != 0) {
                    v13 = v14;
                    continue;
                }
                if (v11 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v11 = *(ptr_u *)&g_142471e78;
                    v10 = *(ptr_u *)&g_1424f1f60;
                }
                if (v9 == v11 || v9 == NULL) {
                    v12 = v14;
                    break;
                }
                v17 = *(ptr_u *)(*(uint64_u *)(v10 + v15) + 80);
                if (v17 == NULL) {
                    v13 = v14;
                    continue;
                }
                for (;;) {
                    if (v17 == v9) {
                        v12 = v14;
                        goto break_b20;
                    }
                    v17 = (struct s_140aff550_36 *)v17->f0x80_64;
                    if (v17 == NULL) {
                        v13 = v14;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b20:
            if (v12 < 0 || v12 >= *(int32_u *)&g_1424f1f68) break;
            v18 = (int64_t)v12 << 3;
            v19 = *(ptr_u *)(*(uint64_u *)(v10 + v18) + 608);
            if (v19 != NULL && (int32_t)v19->f0x80_32 >= 1) {
                v20 = 0;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v10 + v18);
                    if (*(uint64_u *)(v20 + *(uint64_u *)(v22->f0x260_64 + 120)) != (uint64_t)this) goto continue_b32;
                    sub_140b02fa0(v22, 0);
                    sub_140afe370(v22);
                    if ((v22->f0x2d0_8 & 1) != 0) {
                        sub_140af3ff0(v22, 0);
                    }
                    v23 = (struct s_140aff550_40 *)v22->f0x260_64;
                    if (v23 != NULL && (v23->f0xa4_8 & 8) != 0) {
                        sub_1405d8640(v22);
                    }
                    v10 = *(ptr_u *)&g_1424f1f60;
                continue_b32:
                    v24 = v21 + 1;
                    v20 = v20 + 8;
                    v21 = v24;
                } while (v21 < *(int32_u *)(*(uint64_u *)(*(uint64_u *)(v10 + v18) + 608) + 128));
                v11 = *(ptr_u *)&g_142471e78;
            }
            for (;;) {
                v25 = v12 + 1;
                if (v25 >= *(int32_u *)&g_1424f1f68) {
                    v12 = v25;
                    break;
                }
                v26 = (int64_t)v25 << 3;
                v27 = *(ptr_u *)(v10 + v26);
                if (v27 == NULL || (v27->f0x10_64 & v8) != 0) {
                    v12 = v25;
                    continue;
                }
                if (v11 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v11 = *(ptr_u *)&g_142471e78;
                    v10 = *(ptr_u *)&g_1424f1f60;
                }
                if (v9 == v11 || v9 == NULL) {
                    v12 = v25;
                    break;
                }
                v28 = *(ptr_u *)(*(uint64_u *)(v10 + v26) + 80);
                if (v28 == NULL) {
                    v12 = v25;
                    continue;
                }
                for (;;) {
                    if (v28 == v9) {
                        v12 = v25;
                        goto break_b20;
                    }
                    v28 = (struct s_140aff550_45 *)v28->f0x80_64;
                    if (v28 == NULL) {
                        v12 = v25;
                        break;
                    }
                }
            }
        }
    }
    sub_1403b22b0(this);
    this->vt->vf83(this) /* likely */;
    v29 = this->f0x94_f32;
    if (!(0.0f > v29)) {
        v30 = f32_min_x86(v29, 1.0f);
        this->f0x94_f32 = v30;
        v31 = as_u32(v30);
    } else {
        this->f0x94_32 = 0;
        v31 = as_u32(v29);
    }
    return as_f32(v31);
}
