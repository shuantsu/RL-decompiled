/* class_141d22e20::vf0 @ 0x140a1b840
 * name: class_141d22e20::vf0 (vtable); C name class_141d22e20__vf0
 * 1136 bytes, 40 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1b888 (indirect)
 *   0x140a1b897 (indirect)
 *   0x140a1b8ad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a1b8c7 (indirect)
 *   0x140a1b8e3 sub_140a1f3a0
 *   0x140a1b925 sub_140a3af40
 *   0x140a1b937 (indirect)
 *   0x140a1b97a sub_140324c10
 *   0x140a1b998 (indirect)
 *   0x140a1b9fc (indirect)
 *   0x140a1ba19 sub_1409c0fc0
 *   0x140a1ba3c sub_140598e20
 *   0x140a1ba5c sub_1409c0660
 *   0x140a1bae2 sub_140a5aca0
 *   0x140a1bb3a sub_1405778a0
 *   0x140a1bb88 (indirect)
 *   0x140a1bb97 sub_1405778a0
 *   0x140a1bbe5 (indirect)
 *   0x140a1bc0b sub_140a386c0
 *   0x140a1bc2e sub_140a3d920
 *   0x140a1bc40 (indirect)
 *   0x140a1bc8f sub_140324820
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d22e20 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d22e20 vtable_141d22e20 [code]
 * interface:
 *   signature: void class_141d22e20__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22e20; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x48_8, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x7c_32, f0x80_8, f0x88_64 */

struct s_140a1f3a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a1b840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_32) == 296, "");

struct s_140a1b840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a1b840_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_33) == 336, "");

struct s_140a1b840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_34) == 16, "");

struct s_140a1b840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_35) == 212, "");

struct s_140a1b840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a3af40_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_36) == 336, "");

struct s_140a3af40_2; /* likely: accessed elsewhere (types.h) */

struct s_140a1b840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_37) == 288, "");

struct s_140a1b840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a1b840_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_38) == 336, "");

struct s_140a1b840_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_39) == 88, "");

struct s_140a1b840_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_40) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a1b840_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_41) == 16, "");

struct s_140a1b840_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[860];
    uint16_t f0x3c4_16;
    uint16_t f0x3c6_16;
    uint16_t f0x3c8_16;
    uint16_t f0x3ca_16;
    uint16_t f0x3cc_16;
    uint16_t f0x3ce_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_42) == 976, "");

struct s_140a1b840_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b840_43) == 73, "");

// 0x140a1b840 class_141d22e20__vf0 (1136 bytes)
// likely: that there is no result (heuristic)
void class_141d22e20__vf0(struct class_141d22e20 *this, struct s_140a1f3a0_1 *a2, int32_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v14, *v25, *v28;
    int32_t v6, v30, v31, v33, v35;
    struct s_140a1b840_37 *v7;
    uint64_t v9, v32;
    uint32_t v10, v17, v18, v19, v20, v24, v27, v29;
    struct s_140a1b840_38 *v11;
    struct s_140a1b840_39 *v12;
    struct s_140a1b840_40 *v13;
    struct s_140598e20_0 *v15;
    struct s_140574680_0 *v16;
    struct s_140a1b840_41 *v21;
    struct s_140a1b840_42 *v22;
    uint16_t v23, v26;
    struct s_140a1b840_36 *v34;
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (void *)(((int64_t)a3 << 5) + this->f0x18_64);
    v2 = v1 + 8;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
        (void)((uint32_t)VCALL(v4, 19)(v4) /* likely */ == 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_140a1f3a0((void *)this + 40, a2, this->f0x88_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v6 = *(uint32_u *)(*(uint64_u *)v2 + 208);
    if (v6 != 1) {
        local_70 = 0;
        *(uint64_u *)local_68 = 0;
        if (v6 != 0) {
            *(uint32_u *)&local_68[4] = v6;
            if (v6 >= 1) {
                local_70 = sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            }
        }
        v7 = *(ptr_u *)v2;
        v8 = (void *)v7->f0x118_64;
        VCALL(v8, 15)(v8, a2, v7, &local_70) /* likely */;
        shadow_3 = 0;
        if (*(int32_u *)local_68 >= 1) {
            local_88 = 0;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + local_70);
                shadow_2 = 0;
                do {
                    v11 = *(ptr_u *)v2;
                    v12 = (struct s_140a1b840_39 *)v11->f0x148_64;
                    v13 = (struct s_140a1b840_40 *)this->f0x58_64;
                    v14 = (void *)v13->f0x118_64;
                    if (v14 != NULL) {
                        VCALL(v14, 4)(v14, v13, v11, v10, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v13 + 320, v13, v12, v11, v10, a2);
                    v15 = (struct s_140598e20_0 *)this->f0x60_64;
                    if (v15 != NULL) {
                        if (this->f0x68_64 != 0) {
                            sub_140598e20(v15, v12, v11, v10, a2);
                            v16 = (struct s_140574680_0 *)this->f0x68_64;
                            sub_1409c0660((void *)v16 + 280, v16, v12, v11, v10, a2);
                        }
                    }
                    if ((this->f0x80_8 & 1) == 0) goto continue_b35;
                    v17 = *(uint32_u *)&g_1422b1540;
                    *(uint32_u *)local_80 = v17;
                    v18 = *(uint32_u *)&g_1422b1544;
                    *(uint32_u *)&local_80[4] = v18;
                    v19 = *(uint32_u *)&g_1422b1548;
                    *(uint32_u *)&local_80[8] = v19;
                    v20 = *(uint32_u *)&g_1422b154c;
                    *(uint32_u *)&local_80[12] = v20;
                    *(uint32_u *)local_60 = v17;
                    *(uint32_u *)&local_60[4] = v18;
                    *(uint32_u *)&local_60[8] = v19;
                    *(uint32_u *)&local_60[12] = v20;
                    if (v12 != NULL) {
                        *(uint128_u *)local_80 = *(uint128_u *)((void *)v12 + 208);
                        if (*(uint32_u *)&g_1423b8e00 != 0 && (v12->f0x54_32 & 0x201) == 513) {
                            v21 = (struct s_140a1b840_41 *)sub_140a5aca0(v12, local_50);
                            *(float_u *)local_80 = *(float_u *)local_80 + v21->f0x0_f32;
                            *(float_u *)&local_80[4] = *(float_u *)&local_80[4] + v21->f0x4_f32;
                            *(float_u *)&local_80[8] = *(float_u *)&local_80[8] + v21->f0x8_f32;
                            *(float_u *)&local_80[12] = *(float_u *)&local_80[12] + v21->f0xc_f32;
                        }
                        *(uint128_u *)local_60 = *(uint128_u *)((void *)v12 + 224);
                    }
                    v22 = (struct s_140a1b840_42 *)this->f0x70_64;
                    if ((v22->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v22);
                    }
                    v23 = v22->f0x3c8_16;
                    v24 = v23 > 15 ? 16 : (uint32_t)v23;
                    if (v24 != 0) {
                        v25 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v25, 134)(v25, v22->f0x60_64, v22->f0x3c4_16, v22->f0x3c6_16, v24, local_80, 0xffffffff) /* likely */;
                    }
                    if ((v22->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v22);
                    }
                    v26 = v22->f0x3ce_16;
                    v27 = v26 > 15 ? 16 : (uint32_t)v26;
                    if (v27 != 0) {
                        v28 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v28, 134)(v28, v22->f0x60_64, v22->f0x3ca_16, v22->f0x3cc_16, v27, local_60, 0xffffffff) /* likely */;
                    }
                continue_b35:
                    v29 = shadow_2;
                    sub_140a386c0(this->f0x70_64, v12, v11, v10, a2, v29, this->f0x7c_32) /* likely */;
                    sub_140a3d920((void *)this + 40, a2, v12, v11, v10, v29, &shadow_2) /* likely */;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, v10) /* likely */;
                    v30 = v29 + 1;
                    shadow_2 = v30;
                } while (v30 < (int32_t)((uint32_t)((*(uint8_t *)(shadow_0 + 72) & 4) != 0) + 1));
                v31 = shadow_3 + 1;
                shadow_3 = v31;
                v9 = local_88 + 4;
                local_88 = v9;
            } while (v31 < *(int32_u *)local_68);
        }
        *(uint64_u *)local_68 = 0;
        v32 = local_70;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
        }
    } else {
        v33 = 0;
        do {
            v34 = *(ptr_u *)v2;
            sub_140a3af40((void *)this + 40, a2, v34->f0x148_64, v34, 0, v33, v1) /* likely */;
            VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, 0) /* likely */;
            v35 = v33 + 1;
            v33 = v35;
        } while (v33 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
