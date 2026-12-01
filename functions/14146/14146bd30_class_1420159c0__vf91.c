/* class_1420159c0::vf91 @ 0x14146bd30
 * name: class_1420159c0::vf91 (vtable); C name class_1420159c0__vf91
 * 855 bytes, 41 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146bdda sub_141452550
 *   0x14146bde7 sub_14146e9a0
 *   0x14146be0a sub_141497aa0
 *   0x14146be12 sub_1413cc2a0
 *   0x14146be1a sub_14147aae0
 *   0x14146be34 (indirect)
 *   0x14146be46 sub_14135f700
 *   0x14146be6e (indirect)
 *   0x14146be84 (indirect)
 *   0x14146beb8 (indirect)
 *   0x14146bef8 sub_141494610
 *   0x14146bf0b sub_1414975c0
 *   0x14146bf13 sub_1413cc2a0
 *   0x14146bf1b sub_14147aae0
 *   0x14146bf35 (indirect)
 *   0x14146bf43 sub_14135f700
 *   0x14146bf4e (indirect)
 *   0x14146bf6f (indirect)
 *   0x14146bfcd (indirect)
 *   0x14146bfea class_142010d80::vf91
 *   0x14146c008 sub_14146d3c0
 *   0x14146c01c class_142010d80::vf91
 *   0x14146c037 (indirect)
 *   0x14146c04b sub_1413d2340
 *   0x14146c057 sub_1413d1b90
 *   0x14146c05f sub_141466fc0
 *   0x14146c074 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_1420159c0 (slot 91, overrides class_142010d80::vf91) [likely]
 * vtable slots:
 *   slot 91 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf91(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xd8_64, f0xe0_64, f0xfc_32, f0x128_32 */

struct s_14146bd30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint16_t f0x80_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bd30_32) == 130, "");

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xd8_64, f0x149_8 */

struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa0_16 */

struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14146bd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14146bd30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bd30_33) == 24, "");

struct s_14146bd30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bd30_34) == 24, "");

struct s_14146bd30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bd30_35) == 8, "");

struct s_14146bd30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bd30_36) == 8, "");

// 0x14146bd30 class_1420159c0__vf91 (855 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf91(struct class_1420159c0 *this, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint16_t v1;
    struct class_142016588 *v2, *v9, *v16;
    struct class_142016660 *v3, *v6, *v10, *v17, *v19, *v23;
    uint8_t v4, v20;
    uint32_t v5;
    void *v7, *v11, *v13, *v15;
    struct s_14146bd30_36 *v8;
    struct s_14146bd30_35 *v12;
    uint64_t v14, v18, v21, v22;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = *(uint16_u *)(this->f0xd8_64 + 128);
    if (((uint8_t)(v1 >> 12) & 1) != 0) {
        return;
    }
    v2 = (struct class_142016588 *)this->f0xe0_64;
    v3 = (struct class_142016660 *)v2->f0xd8_64;
    if (v3 == NULL) {
        v4 = (uint8_t)(v1 >> 5);
    } else {
        v4 = v3->f0xa0_16 >> 1;
    }
    v5 = a5;
    if ((v4 & 1) != 0) {
        if (a2 != 1) {
            if (a2 == 0) {
                this->f0x128_32 = 0xffffffff;
                v6 = (struct class_142016660 *)v2->f0xd8_64;
                if (v6 != NULL) {
                    if (((uint8_t)(this->f0xfc_32 >> 9) & 1) == 0) {
                        sub_141494610(v6->f0x10_64, 0, 0, 1);
                    }
                    sub_1414975c0(*(uint64_u *)(this->f0xe0_64 + 216));
                    sub_14147aae0(sub_1413cc2a0(this));
                    v7 = (void *)(*(uint64_u *)(this->f0x20_64 + 16) + 16);
                    v8 = (struct s_14146bd30_36 *)VCALL(v7, 3)(v7, 8) /* likely */;
                    if (v8 != NULL) {
                        sub_14135f700(v8);
                        VCALL(v8, 2)(v8) /* likely */;
                    }
                }
            }
        } else {
            if (((uint8_t)a2 & (uint8_t)(this->f0xfc_32 >> 10)) == 0 && v5 == 2) {
                sub_14146e9a0(this, 0, sub_141452550(v2->f0x10_64));
            }
            v9 = (struct class_142016588 *)this->f0xe0_64;
            this->f0x128_32 = a4;
            v10 = (struct class_142016660 *)v9->f0xd8_64;
            if (v10 != NULL) {
                sub_141497aa0(v10);
                sub_14147aae0(sub_1413cc2a0(this));
                v11 = (void *)(*(uint64_u *)(this->f0x20_64 + 16) + 16);
                v12 = (struct s_14146bd30_35 *)VCALL(v11, 3)(v11, 8) /* likely */;
                if (v12 != NULL) {
                    sub_14135f700(v12);
                    v13 = (void *)(uint64_t)this->vt;
                    local_78 = 0x3f800000;
                    local_68 = 0x3f80000000000000;
                    ((struct class_1420159c0_vtbl *)v13)->vf61(this, &local_78) /* likely */;
                    v14 = this->vt->vf62(this, local_58, &local_78) /* likely */;
                    v15 = (void *)v12->f0x0_64;
                    v16 = (struct class_142016588 *)this->f0xe0_64;
                    local_88 = v_fmul32x4(*(uint128_u *)v14, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                    VTCALL(v15, 1)(v12, (v16->f0x149_8 >> 2) & 1, &local_88) /* likely */;
                }
            }
        }
    }
    v17 = *(ptr_u *)(this->f0xe0_64 + 216);
    if (v17 == NULL) {
        v18 = (*(uint8_t *)(this->f0xd8_64 + 128) >> 3) & 1;
    } else {
        v18 = v17->vt->vf2(v17) /* likely */;
    }
    if ((uint8_t)v18 != 0) {
        v19 = *(ptr_u *)(this->f0xe0_64 + 216);
        if (v19 == NULL) {
            v20 = *(uint16_u *)(this->f0xd8_64 + 128) >> 5;
        } else {
            v20 = v19->f0xa0_16 >> 1;
        }
        if ((v20 & 1) == 0) {
            if (a2 != 0) {
                if ((uint8_t)this->vt->vf90(this, v5) /* likely */ == 0) {
                    return;
                }
            }
            class_142010d80__vf91((struct class_142010d80 *)this, a2, a3, a4, v5) /* likely */;
            return;
        }
    }
    if (a2 != 1) {
        v21 = 0;
        v22 = 0;
    } else {
        v21 = (uint8_t)a2;
        v22 = v21;
    }
    sub_14146d3c0(this, v21, v22);
    class_142010d80__vf91((struct class_142010d80 *)this, a2, a3, a4, v5) /* likely */;
    v23 = *(ptr_u *)(this->f0xe0_64 + 216);
    if (v23 != NULL) {
        if ((uint8_t)v23->vt->vf2(v23) /* likely */ == 0) {
            this->f0xfc_32 = this->f0xfc_32 | 0x4000;
            if ((uint8_t)sub_1413d2340(this) == 0) {
                sub_1413d1b90(this);
            }
            sub_141466fc0(this);
        }
    }
    return;
}
