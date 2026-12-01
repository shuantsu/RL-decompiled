/* class_141dff628::vf1 @ 0x140cf13d0
 * name: class_141dff628::vf1 (vtable); C name class_141dff628__vf1
 * 849 bytes, 36 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf1426 (indirect)
 *   0x140cf142b sub_141363470
 *   0x140cf143f (indirect)
 *   0x140cf144a sub_141362490
 *   0x140cf154b (indirect)
 *   0x140cf155c (indirect)
 *   0x140cf1564 sub_141362490
 *   0x140cf1575 sub_141365470
 *   0x140cf15b8 (indirect)
 *   0x140cf15f8 (indirect)
 *   0x140cf161a (indirect)
 *   0x140cf163b sub_1413638f0
 *   0x140cf16f8 (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dff628 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dff628 vtable_141dff628 [code]
 * interface:
 *   signature: i8@rax class_141dff628__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf13d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[9];
    uint64_t f0x48_64; /* struct class_2472 * */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf13d0_1) == 104, "");

struct class_141dff628; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x20_8, f0x21_8, f0x22_16, f0x28_64, f0x38_32, f0x3c_32, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5c_32, f0x60_64, … (18 in all) */

struct s_140cf13d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140cf13d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf13d0_32) == 120, "");

struct s_140cf13d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140cf13d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf13d0_33) == 288, "");

struct s_140cf13d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_140cf13d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf13d0_34) == 384, "");

struct s_140cf13d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf13d0_35) == 48, "");

// 0x140cf13d0 class_141dff628__vf1 (849 bytes)
// likely: the result (heuristic)
int8_t class_141dff628__vf1(struct class_141dff628 *this, struct s_140cf13d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5, v10, v12, v14, v18, v21, v29, v31, v32, v38;
    uint32_t v4, v6, v7, v13, v15, v16, v17, v19, v20, v22, v33, v34, v35, v36, v37;
    uint8_t v8;
    struct s_140cf13d0_1 *v9;
    struct class_141dff628 *v11;
    struct s_140cf13d0_32 *v23;
    struct s_140cf13d0_33 *v24, *v25;
    void *v26, *v27, *v28, *v30;
    uint8_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    v1 = a4;
    if (a4 > 4) {
        v2 = VCALL(a2, 5)(a2) /* likely */;
        sub_141362490((void *)this + 24);
        v3 = sub_141365470((void *)this + 24, (uint32_t)v2, v1, 1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    } else {
        if ((a2->f0x3e_8 & 2) != 0) {
            v4 = 1;
        } else {
            v4 = a2->f0x3c_8;
        }
        v5 = VCALL(a2, 4)(a2) /* likely */;
        v6 = (uint32_t)sub_141363470((uint32_t)v5) * v4;
        v7 = (uint32_t)VCALL(a2, 5)(a2) /* likely */;
        sub_141362490((void *)this + 24);
        this->f0x18_32 = v7;
        this->f0x21_8 = shadow_3;
        this->f0x28_64 = (uint64_t)&this->f0x58_32;
        this->f0x22_16 = v6;
        this->f0x20_8 = this->f0x20_8 | 1;
        if ((uint64_t)this != 0xffffffffffffffa8 && v6 == 1) {
            this->f0x38_32 = this->f0x58_32;
            this->f0x3c_32 = this->f0x5c_32;
            this->f0x40_64 = this->f0x60_64;
            this->f0x48_64 = this->f0x68_64;
            this->f0x50_64 = this->f0x70_64;
        }
        v1 = shadow_3;
    }
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = a3;
    this->f0x14_32 = v1;
    local_68 = 0;
    v8 = a2->f0x3d_8;
    local_5c = v8;
    local_64 = 0;
    if (v8 == 0) {
        v9 = (struct s_140cf13d0_1 *)this->f0x8_64;
        v9->f0x48_64 = (uint64_t)this;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    local_48 = 0;
    v10 = 0;
    v11 = this;
    v12 = (__clobbered_r8 & 0xffffffffffffff00) | 0;
    v13 = 0;
    do {
        v14 = a2->f0x60_64 + v10;
        v15 = *(uint32_u *)v14;
        v16 = *(uint32_u *)(v14 + 4);
        v17 = v11->f0x10_32;
        if (v17 != 0) {
            v18 = v17;
            do {
                v19 = v15 >> 1;
                v15 = v19 == 0 ? 1 : v19;
                v20 = v16 >> 1;
                v16 = v20 == 0 ? 1 : v20;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        if ((uint32_t)v1 == 0) goto continue_b31;
        v21 = 0;
        v22 = 0;
        do {
            local_60 = v21;
            v23 = *(ptr_u *)(v14 + 48);
            if (v23 == NULL) {
                v24 = *(ptr_u *)(v14 + 24);
                if (v24 == NULL) {
                    v24 = *(ptr_u *)(v14 + 32);
                    if (v24 == NULL) {
                        local_58 = (uint64_t)v24;
                        v25 = NULL;
                        goto L_b24;
                    }
                }
                v25 = *(ptr_u *)(v24->f0x118_64 + 376);
                local_58 = (uint64_t)v25;
                if (v25 == NULL) {
                    v24 = v25;
                } else {
                    v26 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v26, 199)(v26, v25, v12) /* likely */;
                    v24 = v25;
                }
            } else {
                v25 = (struct s_140cf13d0_33 *)v23->f0x70_64;
                local_58 = (uint64_t)v25;
                if (v25 != NULL) {
                    v27 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v27, 199)(v27, v25, v12) /* likely */;
                }
                v24 = v25;
            }
        L_b24:
            v28 = *(ptr_u *)&g_1424f43b0;
            v29 = VCALL(v28, 43)(v28, v25, v22, 1, &local_60, 0) /* likely */;
            if (v25 != NULL) {
                v30 = *(ptr_u *)&g_1424f43b0;
                VCALL(v30, 225)(v30, v24) /* likely */;
            }
            v21 = local_60;
            if (v29 == 0) {
                local_68 = 1;
                v21 = 0;
                v31 = 0;
                v29 = 0;
                v12 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            } else {
                local_50 = v15;
                local_4c = v16;
                v31 = sub_1413638f0(this->f0x18_32, &local_50);
                v12 = local_68;
            }
            v32 = ((uint64_t)(v22 * local_5c + local_64) << 5) + *(uint64_u *)(shadow_0 + 40);
            *(uint32_u *)v32 = v15;
            *(uint32_u *)(v32 + 4) = v16;
            *(uint64_u *)(v32 + 8) = v21;
            *(uint64_u *)(v32 + 16) = v31;
            *(uint64_u *)(v32 + 24) = v29;
            v33 = v15 >> 1;
            v34 = v16 >> 1;
            v35 = v22 + 1;
            v36 = shadow_3;
            v22 = v35;
            v15 = v33 == 0 ? 1 : v33;
            v16 = v34 == 0 ? 1 : v34;
        } while (v22 < v36);
        v13 = local_64;
        v10 = local_48;
        v11 = (struct class_141dff628 *)shadow_0;
        v1 = v36;
    continue_b31:
        v37 = v13 + 1;
        local_64 = v37;
        v10 = v10 + 56;
        local_48 = v10;
        a2 = (struct s_140cf13d0_1 *)shadow_1;
        v13 = v37;
    } while (v13 < local_5c);
    if ((uint8_t)v12 != 0) {
        v11->vt->vf2(v11, 0, /*out rax*/ &v38) /* likely */;
        return (v38 & 0xffffffffffffff00) | 0;
    }
    this = v11;
    v9 = (struct s_140cf13d0_1 *)this->f0x8_64;
    v9->f0x48_64 = (uint64_t)this;
    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
}
