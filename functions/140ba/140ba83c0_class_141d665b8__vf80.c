/* class_141d665b8::vf80 @ 0x140ba83c0
 * name: class_141d665b8::vf80 (vtable); C name class_141d665b8__vf80
 * 1276 bytes, 67 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba8417 sub_1403c4d50
 *   0x140ba843e sub_140396550
 *   0x140ba8451 sub_140324820
 *   0x140ba84ad (indirect)
 *   0x140ba84c1 sub_140391830
 *   0x140ba84ef sub_14039d880
 *   0x140ba851b (indirect)
 *   0x140ba8550 sub_140395de0
 *   0x140ba8565 (indirect)
 *   0x140ba8583 (indirect)
 *   0x140ba85b2 sub_140395de0
 *   0x140ba85d1 sub_140398300
 *   0x140ba85e6 (indirect)
 *   0x140ba85f6 sub_140324820
 *   0x140ba862d sub_1403c4d50
 *   0x140ba8649 sub_1403c4d50
 *   0x140ba866d sub_140395e40
 *   0x140ba8679 sub_140311750
 *   0x140ba8688 sub_140398300
 *   0x140ba8697 sub_140324820
 *   0x140ba86c5 sub_140324820
 *   0x140ba86db sub_140324820
 *   0x140ba86ed sub_1403c4d50
 *   0x140ba8709 sub_1403c4d50
 *   0x140ba872d sub_140395e40
 *   0x140ba8739 sub_140311750
 *   0x140ba8748 sub_140398300
 *   0x140ba8757 sub_140324820
 *   0x140ba8785 sub_140324820
 *   0x140ba879b sub_140324820
 *   0x140ba87b1 sub_140324820
 *   0x140ba87fd sub_140395e40
 *   0x140ba8811 sub_140b9c9c0
 *   0x140ba8830 sub_140398300
 *   0x140ba8843 sub_140324820
 *   0x140ba886e (indirect)
 *   0x140ba887f sub_140324820
 *   0x140ba8895 sub_140324820
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d61ed8 u"Receiving package '%s'"
 *   0x141d61f08 u"Engine"
 *   0x141d61f18 u"NetOpen"
 *   0x141d61f28 u"Engine"
 *   0x141d61f38 u"NetWrite"
 *   0x141d61f50 u"Engine"
 *   0x141d61f60 u"ReceiveOptionalFile"
 *   0x141d61f88 u"Engine"
 *   0x141d61f98 u"ReceiveFile"
 *   0x141d61fb0 u"Engine"
 *   0x141d61fc0 u"ReceiveSize"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * class: class_141d665b8 (slot 80, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 80 of 0x141d665b8 vtable_141d665b8 [code]
 *   slot 80 of 0x141d66858 vtable_141d66858 [code]
 *   slot 80 of 0x141d8c390 vtable_141d8c390 [code]
 * interface:
 *   signature: void class_141d665b8__vf80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8c390::vf81 at 0x140c4329d, through class_141d8c390::vf80
 */
struct class_141d665b8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x70_64, f0x90_64, f0xa98_32, f0xa9c_32, f0xaa8_32 */

struct s_140ba83c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_32) == 49, "");

struct s_140ba83c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba83c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_34) == 156, "");

struct s_140391830_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba83c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_35) == 156, "");

struct s_140ba83c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_36) == 64, "");

struct s_140ba83c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_37) == 12, "");

struct s_140ba83c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_38) == 12, "");

struct s_140ba83c0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_39) == 12, "");

struct s_140ba83c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_40) == 8, "");

struct s_140ba83c0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_41) == 12, "");

struct s_140ba83c0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_42) == 8, "");

struct s_140ba83c0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_43) == 8, "");

struct s_140ba83c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140ba83c0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_44) == 200, "");

struct s_140ba83c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba83c0_45) == 224, "");

// 0x140ba83c0 class_141d665b8__vf80 (1276 bytes)
// likely: that there is no result (heuristic)
void class_141d665b8__vf80(struct class_141d665b8 *this, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140ba83c0_33 *v2;
    uint64_t v3, v4, v6, v8, v17, v18, v19, v20, v22, v23, v24, v25, v26, v30, v32, v33, v34, v36, v37,
        v38, v40;
    void *v5, *v11, *v12, *v13, *v31;
    struct s_140ba83c0_34 *v7;
    int32_t v9, v27, v29;
    struct s_140ba83c0_35 *v10;
    struct s_140ba83c0_36 *v14;
    struct s_140ba83c0_32 *v15;
    struct s_140ba83c0_41 *v16;
    struct s_140ba83c0_39 *v21;
    uint128_t v28;
    struct s_140ba83c0_38 *v35;
    struct s_140ba83c0_37 *v39;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a3;
    if (this->f0xa98_32 == 0) {
        if (this->f0x90_64 == 0) {
            v2 = (struct s_140ba83c0_33 *)sub_1403c4d50(this->f0x70_64, &local_58);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Receiving package '%s'", v3) /* likely */;
            local_50 = 0;
            v4 = local_58;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            if (this->f0xaa8_32 != 0) {
                if (a3 < 4) {
                    this->f0xa9c_32 = 0;
                } else {
                    this->f0xa9c_32 = *(uint32_u *)a2;
                    v1 = a3 - 4;
                    a2 = a2 + 4;
                }
            }
            v5 = *(ptr_u *)&g_1423b8e88;
            v6 = *(uint64_u *)(*(uint64_u *)v5 + 88);
            v7 = *(ptr_u *)&g_1423b0d98;
            if (v7->f0x98_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v7->f0x90_64;
            }
            ((fn_t)v6)(v5, v8, 0) /* likely */;
            v9 = this->f0xa9c_32;
            if (v9 >= 1) {
                sub_140391830(*(uint64_u *)&g_1423b0d98, (uint32_t)v9);
                v10 = *(ptr_u *)&g_1423b0d98;
                if (v10->f0x98_32 == 0) {
                    v11 = (void *)&g_141a682c0;
                } else {
                    v11 = (void *)v10->f0x90_64;
                }
                v12 = (void *)this + 152;
                sub_14039d880(v11, v12, 1024) /* likely */;
                v13 = *(ptr_u *)&g_1423b8e88;
                this->f0x90_64 = VCALL(v13, 3)(v13, v12, 0, *(uint64_u *)&g_1422b1418, (int64_t)(int32_t)this->f0xa9c_32) /* likely */;
            }
        }
    }
    v14 = (struct s_140ba83c0_36 *)this->f0x90_64;
    if (v14 != NULL) {
        if ((int32_t)v1 >= 1) {
            VCALL(v14, 1)(v14, a2, v1) /* likely */;
        }
        if (*(uint32_u *)(this->f0x90_64 + 60) == 0) {
            this->f0xa98_32 = this->f0xa98_32 + v1;
            local_98 = 0;
            *(uint64_u *)local_90 = 0;
            v15 = (struct s_140ba83c0_32 *)this->f0x70_64;
            if ((v15->f0x30_8 & 2) == 0) {
                v16 = (struct s_140ba83c0_41 *)sub_1403c4d50(v15, &local_48);
                if (v16->f0x8_32 == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = v16->f0x0_64;
                }
                sub_1403c4d50(this->f0x70_64, &local_68);
                sub_140398300(&local_88, sub_140311750(*(uint64_u *)sub_140395e40(&local_58, u"ReceiveFile", u"Engine", 0)), v17) /* likely */;
                v18 = local_98;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
                local_98 = local_88;
                local_88 = 0;
                *(uint32_u *)local_90 = *(uint32_u *)local_80;
                *(uint32_u *)&local_90[4] = *(uint32_u *)&local_80[4];
                *(uint64_u *)local_80 = 0;
                local_50 = 0;
                v19 = local_58;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    local_58 = 0;
                }
                local_60 = 0;
                v20 = local_68;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_68 = 0;
                }
                local_40 = 0;
            } else {
                v21 = (struct s_140ba83c0_39 *)sub_1403c4d50(v15, &local_48);
                if (v21->f0x8_32 == 0) {
                    v22 = (uint64_t)&g_141a682c0;
                } else {
                    v22 = v21->f0x0_64;
                }
                sub_1403c4d50(this->f0x70_64, &local_58);
                sub_140398300(&local_88, sub_140311750(*(uint64_u *)sub_140395e40(&local_68, u"ReceiveOptionalFile", u"Engine", 0)), v22) /* likely */;
                v23 = local_98;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                }
                local_98 = local_88;
                local_88 = 0;
                *(uint32_u *)local_90 = *(uint32_u *)local_80;
                *(uint32_u *)&local_90[4] = *(uint32_u *)&local_80[4];
                *(uint64_u *)local_80 = 0;
                local_60 = 0;
                v24 = local_68;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                    local_68 = 0;
                }
                local_50 = 0;
                v25 = local_58;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                    local_58 = 0;
                }
                local_40 = 0;
            }
            v26 = local_48;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
            }
            v27 = this->f0xa9c_32;
            v28 = v_sitof32x4((uint128_t)this->f0xa98_32);
            v29 = v27 / 1024;
            sub_140398300(&local_78, sub_140b9c9c0(*(uint64_u *)sub_140395e40(&local_58, u"ReceiveSize", u"Engine", 0)), (uint32_t)v29, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v28, as_u32(as_f32((uint32_t)v28) * 100.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v27))), 0, 32)), 37) /* likely */;
            local_50 = 0;
            v30 = local_58;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_58 = 0;
            }
            v31 = *(ptr_u *)(*(uint64_u *)(this->f0x60_64 + 192) + 216);
            VCALL(v31, 7)(v31, 3, &local_98, &local_78) /* likely */;
            local_70 = 0;
            v32 = local_78;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_78 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v33 = local_98;
        } else {
            v34 = (uint64_t)this->vt->vf82_wcscpy_s;
            v35 = (struct s_140ba83c0_38 *)sub_140395de0(&local_58, u"NetWrite", u"Engine", 0);
            if (v35->f0x8_32 == 0) {
                v36 = (uint64_t)&g_141a682c0;
            } else {
                v36 = v35->f0x0_64;
            }
            sub_140398300(&local_98, v36, (void *)this + 152) /* likely */;
            ((fn_t)v34)(this, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_90 = 0;
            v37 = local_98;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                local_98 = 0;
            }
            local_50 = 0;
            v33 = local_58;
        }
    } else {
        v38 = (uint64_t)this->vt->vf82_wcscpy_s;
        v39 = (struct s_140ba83c0_37 *)sub_140395de0(&local_58, u"NetOpen", u"Engine", 0);
        if (v39->f0x8_32 == 0) {
            v40 = (uint64_t)&g_141a682c0;
        } else {
            v40 = v39->f0x0_64;
        }
        ((fn_t)v38)(this, v40) /* likely */;
        local_50 = 0;
        v33 = local_58;
    }
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    return;
}
