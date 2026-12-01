/* class_141c86080::vf110 @ 0x140709e80
 * name: class_141c86080::vf110 (vtable); C name class_141c86080__vf110
 * 939 bytes, 39 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140709f48 sub_14070a680
 *   0x140709f56 sub_1403859a0
 *   0x140709ff8 sub_14070a680
 *   0x14070a01d sub_14070a680
 *   0x14070a02b sub_1403859a0
 *   0x14070a038 sub_1403859a0
 *   0x14070a04c sub_14038b0e0
 *   0x14070a094 sub_140377940
 *   0x14070a0e3 (indirect)
 *   0x14070a142 (indirect)
 *   0x14070a153 (indirect)
 *   0x14070a15f sub_14059cf60
 *   0x14070a182 sub_140381900
 *   0x14070a1b7 sub_1403859a0
 *   0x14070a1d2 sub_140705fa0
 *   0x14070a1df sub_140385c70
 *   0x14070a203 sub_140705a10
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 * class: class_141c86080 (slot 110, introduced)
 * vtable slots:
 *   slot 110 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf110(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c86080::vf111 at 0x14070af88, through class_141c86080::vf110
 */
struct s_140709e80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_3) == 12, "");

struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xe0_64, f0xe8_32, f0xf8_64, f0x118_8 */

struct s_140709e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140709e80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_1) == 72, "");

struct s_140709e80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_32) == 16, "");

struct s_1403859a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140709e80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_33) == 12, "");

struct s_140709e80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140709e80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_34) == 72, "");

struct s_140709e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* struct s_140709e80_35 * */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_35) == 588, "");

struct s_140709e80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140709e80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_36) == 104, "");

struct s_140709e80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_37) == 128, "");

struct s_14059cf60_0; /* likely: accessed elsewhere (types.h) */

struct s_140709e80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14059cf60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_38) == 648, "");

struct s_140709e80_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_39) == 12, "");

struct s_140385c70_1; /* likely: accessed elsewhere (types.h) */

struct s_140709e80_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_40) == 12, "");

struct s_140709e80_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e80_41) == 12, "");

// 0x140709e80 class_141c86080__vf110 (939 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf110(struct class_141c86080 *this, struct s_140709e80_1 *a2, uint128_t a3, struct s_140709e80_3 *a4, uint64_t a5)
{
    struct s_140709e80_33 *v1;
    int32_t v2, v21;
    bool v3;
    struct s_140709e80_32 *v4, *v15, *v17, *v25, *v26, *v27;
    uint32_t v5, v16;
    uint64_t v6, v7, v9, v14, v19, v24;
    int64_t v8, v23;
    float v10, v12;
    void *v11, *v22;
    uint128_t v13;
    struct s_140709e80_34 *v18;
    struct s_140709e80_35 *v20;
    struct s_14059cf60_0 *v28, *v30;
    struct s_140709e80_38 *v29;
    struct s_140709e80_39 *v31;
    struct s_140709e80_40 *v32;
    struct s_140709e80_41 *v33;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    if (this->f0x78_32 != 0 || (this->f0x118_8 & 1) == 0) {
        v1 = (struct s_140709e80_33 *)sub_140385c70(&local_d8, sub_140705fa0(this, local_c8, a2, a3));
    } else {
        v2 = this->f0xe8_32;
        if (v2 != 0) {
            v3 = v2 < 2;
            if (!v3) {
                v4 = (struct s_140709e80_32 *)this->f0xe0_64;
                if (!(v4->f0x0_f32 >= as_f32((uint32_t)a3))) {
                    if (!(as_f32((uint32_t)a3) >= *(float_u *)((void *)v4 + (int64_t)v2 * 68 - 68))) {
                        if (!v3) {
                            v5 = 0;
                            v6 = 68;
                            v7 = 1;
                            v8 = 1;
                            while (v5 == 0) {
                                v9 = this->f0xe0_64 + v6;
                                v10 = *(float_u *)v9;
                                if (!(v10 > as_f32((uint32_t)a3))) goto continue_b16;
                                v11 = (void *)(v9 - 68);
                                v12 = (as_f32((uint32_t)a3) - *(float_u *)v11) / (v10 - *(float_u *)v11);
                                if (!(0.0f > v12)) {
                                    v13 = insert128(a3, as_u32(f32_min_x86(v12, 1.0f)), 0, 32);
                                } else {
                                    v13 = 0;
                                }
                                sub_14070a680(this, a2, (uint32_t)(v7 - 1), shadow_0, &local_d8, 0, 0);
                                sub_14070a680(this, a2, (uint32_t)v7, shadow_0, local_c8, 0, 0);
                                sub_1403859a0(local_98, &local_d8);
                                sub_1403859a0(local_a8, local_c8);
                                local_b8 = *(uint128_u *)sub_14038b0e0(local_88, local_98, local_a8, v13);
                                v5 = 1;
                            continue_b16:
                                v8 = v8 + 1;
                                if (v8 >= v2) break;
                                v6 = v6 + 68;
                                v7 = (uint32_t)v7 + 1;
                            }
                        }
                    } else {
                        sub_14070a680(this, a2, (uint32_t)(v2 - 1), shadow_0, &local_d8, 0, 0);
                        local_b8 = *(uint128_u *)sub_1403859a0(local_98, &local_d8);
                    }
                    a4 = (struct s_140709e80_3 *)shadow_3;
                    goto L_b20;
                }
            }
            v14 = *(uint64_u *)this->f0xf8_64;
            if (v14 == 0) {
                v15 = (struct s_140709e80_32 *)this->f0xe0_64;
                local_d8 = v15->f0x4_64;
                v16 = v15->f0xc_32;
            } else if (a2 == NULL) {
                v17 = (struct s_140709e80_32 *)this->f0xe0_64;
                local_d8 = v17->f0x4_64;
                v16 = v17->f0xc_32;
            } else {
                v18 = (struct s_140709e80_34 *)a2->f0x40_64;
                v19 = VCALL(v18, 78)(v18) /* likely */;
                v20 = *(ptr_u *)(a2->f0x40_64 + 64);
                v21 = v20->f0x248_32;
                if (v21 < 1) {
                    v22 = NULL;
                    v23 = __clobbered_rdx;
                    v24 = 0;
                } else {
                    v20 = (struct s_140709e80_35 *)v20->f0x240_64;
                    v23 = 0;
                    v24 = 0;
                    for (;;) {
                        if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)v20 + (v23 << 3)) + 96) + 120) == v14) break;
                        v24 = (uint32_t)v24 + 1;
                        v23 = v23 + 1;
                        if (v23 >= v21) {
                            v22 = NULL;
                            goto L_b29;
                        }
                    }
                    v22 = *(ptr_u *)((void *)v20 + ((int64_t)(int32_t)v24 << 3));
                }
            L_b29:
                if (v19 == 0) {
                    v25 = (struct s_140709e80_32 *)this->f0xe0_64;
                    local_d8 = v25->f0x4_64;
                    v16 = v25->f0xc_32;
                } else if (v22 == NULL) {
                    v26 = (struct s_140709e80_32 *)this->f0xe0_64;
                    local_d8 = v26->f0x4_64;
                    v16 = v26->f0xc_32;
                } else if (VCALL(v22, 78)(v22, v23, v24, v20) /* likely */ == 0) {
                    v27 = (struct s_140709e80_32 *)this->f0xe0_64;
                    local_d8 = v27->f0x4_64;
                    v16 = v27->f0xc_32;
                } else {
                    v28 = (struct s_14059cf60_0 *)VCALL(v22, 78)(v22) /* likely */;
                    v29 = (struct s_140709e80_38 *)sub_14059cf60(v28);
                    if (v29 != NULL) {
                        v30 = (struct s_14059cf60_0 *)v29->f0x280_64;
                        v28 = v30 != NULL ? v30 : v28;
                    }
                    v31 = (struct s_140709e80_39 *)sub_140381900((void *)v28 + 156, local_c8);
                    local_d8 = v31->f0x0_64;
                    v16 = v31->f0x8_32;
                }
            }
            local_d0 = v16;
            local_b8 = *(uint128_u *)sub_1403859a0(local_88, &local_d8);
            a4 = (struct s_140709e80_3 *)shadow_3;
        } else {
            local_b8 = *(uint128_u *)&g_1422b4be0;
        }
    L_b20:
        v1 = (struct s_140709e80_33 *)sub_140377940(local_c8, &local_b8);
    }
    v32 = (struct s_140709e80_40 *)a5;
    v32->f0x0_64 = v1->f0x0_64;
    v32->f0x8_32 = v1->f0x8_32;
    v33 = (struct s_140709e80_41 *)sub_140705a10(this, local_c8, a2, a3);
    a4->f0x0_64 = v33->f0x0_64;
    a4->f0x8_32 = v33->f0x8_32;
    return;
}
