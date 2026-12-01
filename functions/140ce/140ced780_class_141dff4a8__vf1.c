/* class_141dff4a8::vf1 @ 0x140ced780
 * name: class_141dff4a8::vf1 (vtable); C name class_141dff4a8__vf1
 * 1042 bytes, 59 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1550, unwind sub_1419f1570
 * calls:
 *   0x140ced7a8 sub_140ced460
 *   0x140ced7b8 (indirect)
 *   0x140ced7fc sub_1413634a0
 *   0x140ced81c (indirect)
 *   0x140ced848 sub_141363fb0
 *   0x140ced8f8 sub_141363f70
 *   0x140ced990 sub_14038f5c0
 *   0x140ceda50 (indirect)
 *   0x140ceda72 (indirect)
 *   0x140ceda8e (indirect)
 *   0x140cedaae (indirect)
 *   0x140cedaca (indirect)
 *   0x140cedaeb (indirect)
 *   0x140cedb59 class_141dfd610::vf17
 *   0x140cedb6a (indirect)
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b338 g_141b7b338 stored
 *   0x141dff558 g_141dff558 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dff4a8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i8@rax class_141dff4a8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_8, f0x3d_8, f0x3e_8, f0x3e_16, f0x40_8, f0x50_64, f0x58_32, f0x60_64 */

struct s_140ced780_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ced460_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced780_32) == 24, "");

struct s_140ced460_1; /* likely: accessed elsewhere (types.h) */

struct s_140ced780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced780_33) == 24, "");

struct s_140ced780_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced780_34) == 8, "");

struct s_140ced780_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct class_2469 * */
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced780_35) == 128, "");

struct s_140ced780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ced780_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced780_36) == 16, "");

struct s_140ced780_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced780_37) == 5, "");

struct s_140ced780_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced780_38) == 288, "");

// 0x140ced780 class_141dff4a8__vf1 (1042 bytes)
// likely: the result (heuristic)
int8_t class_141dff4a8__vf1(struct class_141dff4a8 *this)
{
    uint64_t v1, v5, v9, v16, v19, v26, v32, v33, v36, v37, v40, v42, v49, v50;
    void *v2, *v10, *v28, *v31, *v34, *v35, *v38, *v39, *v41;
    uint32_t v3, v8, v11, v12, v13, v14, v18, v20, v21, v22, v23, v24, v25, v44, v47, v48;
    uint8_t v4, v17, v45;
    struct s_140ced780_32 *v6, *v46;
    struct s_140ced780_34 *v7;
    uint16_t v15;
    struct s_140ced780_35 *v27;
    struct s_140ced780_36 *v29;
    struct s_140ced780_37 *v30;
    struct s_140ced780_38 *v43;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((this->f0x40_8 & 4) == 0) {
        v1 = this->vt->vf5(this) /* likely */;
        v2 = *(ptr_u *)(this->f0x20_64 + 16);
        if (this->f0x38_32 != 3) {
            if (this->f0x3d_8 != 0) {
                v3 = 0;
                v4 = 0;
                do {
                    v5 = v3;
                    v6 = (struct s_140ced780_32 *)this->f0x60_64;
                    v7 = (struct s_140ced780_34 *)sub_1413634a0(shadow_2, (uint32_t)v1, (void *)this + 48, v3);
                    v8 = v7->f0x4_32;
                    v9 = v5 * 56 + (uint64_t)v6;
                    *(uint32_u *)v9 = v7->f0x0_32;
                    v10 = (void *)(v9 + 4);
                    *(uint32_u *)v10 = v8;
                    if ((uint8_t)VCALL(v2, 4)(v2, (uint32_t)v1, this->f0x3e_16, v5) /* likely */ != 0) goto continue_b9;
                    *(uint32_u *)shadow_0 = *(uint32_u *)v9;
                    *(uint32_u *)&shadow_0[4] = *(uint32_u *)v10;
                    sub_141363fb0(shadow_1, shadow_0);
                    v11 = *(uint32_u *)&shadow_1[4];
                    v12 = *(uint64_u *)shadow_1;
                    if (v12 != *(uint32_u *)v9 || v11 != *(uint32_u *)v10) {
                        *(uint32_u *)v9 = v12;
                        *(uint32_u *)v10 = v11;
                        v4 = 1;
                    }
                continue_b9:
                    v13 = v3 + 1;
                    v3 = v13;
                } while (v3 < this->f0x3d_8);
                if (v4 != 0) {
                    if ((this->f0x3e_8 & 1) != 0) {
                        if (((uint32_t)v1 & 0xfff) - 50 <= 12) {
                            this->f0x38_32 = 1;
                            return 0;
                        }
                        this->f0x40_8 = this->f0x40_8 | 1;
                    }
                }
            }
        }
        v14 = this->f0x3c_8;
        v15 = this->f0x3e_16;
        if (((uint8_t)v15 & 2) == 0) {
            v16 = v15;
            v17 = v14;
        } else {
            this->f0x40_8 = this->f0x40_8 | 2;
            if (this->f0x3d_8 == 0) {
                v14 = 31;
                v16 = v15;
            } else {
                v18 = 0;
                v14 = 31;
                do {
                    v19 = (uint64_t)v18 * 56 + this->f0x60_64;
                    v20 = *(uint32_u *)(v19 + 4);
                    *(uint32_u *)shadow_0 = *(uint32_u *)v19;
                    *(uint32_u *)&shadow_0[4] = v20;
                    v21 = (uint32_t)sub_141363f70(shadow_0);
                    v14 = v14 < v21 ? v14 : v21;
                    v22 = v18 + 1;
                    v18 = v22;
                } while (v18 < this->f0x3d_8);
                v16 = this->f0x3e_16;
            }
            this->f0x3c_8 = v14;
            v17 = v14;
        }
        if (v14 >= 2 && ((uint8_t)v16 & 0xc0) == 0) {
            this->f0x3c_8 = v17 - 1;
        }
        this->f0x58_32 = 1;
        if (((uint8_t)v16 & 0xe0) == 0) {
            v23 = 0;
        } else {
            this->f0x58_32 = 2;
            v23 = 64;
        }
        if (((uint16_t)v16 & 0x400) == 0) {
            v24 = v23 | 0x10;
        } else {
            this->f0x58_32 = 2;
            v24 = v23 | 2;
        }
        if (this->f0x3d_8 != 0) {
            v25 = 0;
            do {
                v26 = (uint64_t)v25 * 56 + this->f0x60_64;
                v27 = (struct s_140ced780_35 *)sub_14038f5c0(128) /* likely */;
                *(ptr_u *)shadow_1 = v27;
                if (v27 != NULL) {
                    v27->f0x10_64 = 0;
                    v27->f0x18_64 = 0;
                    v27->f0x20_32 = v27->f0x20_32 & 0xfffffffe;
                    v27->f0x28_64 = 0;
                    v27->f0x30_64 = 0;
                    v27->f0x38_64 = 0xc7efffffe0000000;
                    v27->f0x40_64 = 0;
                    v27->f0x48_64 = 0;
                    v27->f0x50_64 = 0;
                    v27->f0x58_32 = 0;
                    v27->f0x0_64 = (uint64_t)&g_141b7b338;
                    v27->f0x60_32 = 0;
                    v27->f0x0_64 = (uint64_t)&g_141dff558;
                    v27->f0x68_64 = (uint64_t)this;
                    v27->f0x70_64 = 0;
                    v27->f0x78_64 = 0;
                }
                v28 = (void *)(v26 + 48);
                *(ptr_u *)v28 = v27;
                v29 = (struct s_140ced780_36 *)this->f0x50_64;
                if (v29 == NULL) {
                    v30 = NULL;
                } else {
                    v30 = (struct s_140ced780_37 *)v29->f0x8_64;
                }
                v31 = *(ptr_u *)&g_1424f43b0;
                VCALL(v31, 34)(v31, shadow_0, *(uint32_u *)v26, *(uint32_u *)(v26 + 4), v30->f0x4_8, *(uint8_t *)(v27->f0x68_64 + 60), v24, 0) /* likely */;
                v32 = *(uint64_u *)shadow_0;
                v33 = v27->f0x70_64;
                if (v32 != 0) {
                    v34 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v34, 199)(v34, v32) /* likely */;
                }
                v27->f0x70_64 = v32;
                if (v33 != 0) {
                    v35 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v35, 225)(v35, v33) /* likely */;
                }
                v36 = v27->f0x70_64;
                v37 = v27->f0x28_64;
                if (v36 != 0) {
                    v38 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v38, 200)(v38, v36) /* likely */;
                }
                v27->f0x28_64 = v36;
                if (v37 != 0) {
                    v39 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v39, 226)(v39, v37) /* likely */;
                }
                v40 = *(uint64_u *)shadow_0;
                if (v40 != 0) {
                    v41 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v41, 225)(v41, v40) /* likely */;
                }
                v42 = *(uint64_u *)v28;
                if (v42 != 0) goto continue_b50;
                v43 = *(ptr_u *)(v26 + 16);
                if (v43 == NULL) {
                    v42 = 0;
                } else {
                    v42 = v43->f0x118_64;
                }
            continue_b50:
                *(uint64_u *)(v26 + 8) = v42;
                v44 = v25 + 1;
                v45 = this->f0x3d_8;
                v25 = v44;
            } while (v25 < v45);
            v16 = v45;
        }
        if ((this->f0x3e_16 & 0x400) != 0) {
            v46 = (struct s_140ced780_32 *)this->f0x60_64;
            v47 = v46->f0x4_32;
            v48 = v46->f0x0_32;
            this->f0x30_32 = v48;
            this->f0x34_32 = v47;
            v16 = v48;
        }
        if (this->f0x28_64 != 0) {
            v16 = class_141dfd610__vf17((struct class_141dfd610 *)this);
            if ((uint8_t)v16 == 0) {
                this->vt->vf11__purecall(this, 1, /*out rax*/ &v49) /* likely */;
                return (v49 & 0xffffffffffffff00) | 0;
            }
        }
        this->f0x38_32 = 2;
        v50 = (v16 & 0xffffffffffffff00) | 1;
    } else {
        v50 = sub_140ced460(this, *(uint64_u *)(this->f0x60_64 + 16));
    }
    return v50;
}
