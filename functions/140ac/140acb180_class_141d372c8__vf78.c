/* class_141d372c8::vf78 @ 0x140acb180
 * name: class_141d372c8::vf78 (vtable); C name class_141d372c8__vf78
 * 1550 bytes, 48 blocks, 350 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acb1a4 (indirect)
 *   0x140acb1cf (indirect)
 *   0x140acb32b sub_140ad3f50
 *   0x140acb48c (indirect)
 *   0x140acb4b0 (indirect)
 *   0x140acb4da (indirect)
 *   0x140acb4f8 sub_140ad3f50
 *   0x140acb518 sub_140ad3f50
 *   0x140acb535 sub_140ad3f50
 *   0x140acb59e (indirect)
 *   0x140acb5f6 sub_140abdf90
 *   0x140acb66d sub_140381880
 *   0x140acb747 (indirect)
 * structure: 26 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141d372c8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141d372c8 vtable_141d372c8 [code]
 *   slot 78 of 0x141e6f280 vtable_141e6f280 [code]
 * interface:
 *   signature: void class_141d372c8__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d372c8; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x80_8, f0x84_64 */

struct s_140acb180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140acb180_40 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acb180_38 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[156];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_1) == 460, "");

struct s_140acb180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140acb180_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_32) == 20, "");

struct s_140acb180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140acb180_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_33) == 648, "");

struct s_140acb180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_34) == 312, "");

struct s_140acb180_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[124];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_35) == 208, "");

struct s_140acb180_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140acb180_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_36) == 16, "");

struct s_140acb180_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_37) == 12, "");

struct s_140acb180_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acb180_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_38) == 112, "");

struct s_140acb180_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_39) == 129, "");

struct s_140acb180_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb180_40) == 252, "");

// 0x140acb180 class_141d372c8__vf78 (1550 bytes)
// likely: that there is no result (heuristic)
void class_141d372c8__vf78(struct class_141d372c8 *this, struct s_140acb180_1 *a2, uint32_t a3)
{
    struct s_140acb180_32 *v1;
    struct s_140acb180_33 *v2, *v26, *v29;
    uint32_t v3, v8, v9, v10, v12, v13, v19, v21, v34, v43, v46;
    struct s_140acb180_35 *v4, *v15;
    int32_t v5, v32, v33, v36;
    void *v6, *v17, *v22, *v24, *v27, *v30, *v31, *v37, *v49, *v52;
    uint64_t v7, v18, v23, v25, v28, v41, v44, v45, v47;
    uint8_t v11;
    float v14, v16, v20, v35, v51, v53, v54, v55, v56;
    struct s_140acb180_1 *v38;
    struct s_140acb180_36 *v39;
    bool v40;
    uint16_t v42;
    struct s_140acb180_37 *v48;
    struct s_140acb180_40 *v50;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_68[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_140acb180_32 *)VCALL(a2, 19)(a2, this) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140acb180_33 *)v1->f0x0_64;
    if (v2 == NULL) {
        v2 = (struct s_140acb180_33 *)this->vt->vf107(this, a2, this->f0x84_64) /* likely */;
        v1->f0x0_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
    }
    if (this->f0x70_8 != 1) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)*(uint64_u *)(v2->f0x280_64 + 304);
        v5 = v4->f0x8_32;
        if (v5 < 1) {
            v3 = 0;
        } else {
            v3 = 0;
            v6 = (void *)(v4->f0x0_64 + 8);
            v7 = (uint32_t)v5;
            do {
                v3 = v3 + *(uint32_u *)v6;
                v6 = v6 + 16;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    }
    v8 = 0xffffffff;
    v9 = 1;
    v10 = 0;
    for (;;) {
        if (v9 != 0) {
            v11 = this->f0x70_8;
            if (v11 != 0) {
                if (v11 != 1) continue;
                v12 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 8);
                if (v12 == 0 || v1->f0x10_32 == 0) {
                    v9 = 0;
                }
                v13 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                *(uint32_u *)&g_1423b0cec = v13;
                shadow_1 = (v13 & 0x7fffff) | 0x3f800000;
                v14 = as_f32(shadow_1);
                v15 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304);
                v16 = (v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v14)))) * (as_f32((uint32_t)v_sitof32x4((uint128_t)v12)) - 1.0f);
                v17 = (void *)v15->f0x0_64;
                v18 = (int64_t)(int32_t)f32_to_i32_nearest(v16 + v16 + 0.5f) >> 1 << 4;
                v19 = v13 * 0xbb38435 + 0x3619636b;
                *(uint32_u *)&g_1423b0cec = v19;
                shadow_1 = (v19 & 0x7fffff) | 0x3f800000;
                v20 = as_f32(shadow_1);
                v21 = f32_to_i32_trunc((v20 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v20)))) * (float)(int64_t)(uint64_t)*(uint32_u *)(v17 + v18 + 8)) * 3 + *(uint32_u *)(v18 + v15->f0x0_64 + 4);
                if (v21 == -1) {
                    v8 = v21;
                    continue;
                }
                v22 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 72);
                v23 = VCALL(v22, 14)(v22, v21, v18, v15) /* likely */;
                v24 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 72);
                v25 = VCALL(v24, 14)(v24, v21 + 1) /* likely */;
                v26 = (struct s_140acb180_33 *)v1->f0x0_64;
                shadow_1 = v25;
                v27 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v26->f0x280_64 + 304) + 72);
                v28 = VCALL(v27, 14)(v27, v21 + 2) /* likely */;
                v29 = (struct s_140acb180_33 *)v1->f0x0_64;
                v30 = (void *)v1 + 24;
                v31 = (void *)v1 + 8;
                local_88 = v28;
                if ((uint32_t)sub_140ad3f50(a2, v29, (uint32_t)v23, v31, v30) != 0) {
                    if ((uint32_t)sub_140ad3f50(a2, v1->f0x0_64, shadow_1, v31, v30) != 0) {
                        if ((uint32_t)sub_140ad3f50(a2, v1->f0x0_64, local_88, v31, v30) != 0) {
                            this = (struct class_141d372c8 *)shadow_0;
                            v8 = v21;
                            goto L_b31;
                        }
                    }
                }
                v32 = v10 + 1;
                v33 = v3;
                v8 = v21;
                this = (struct class_141d372c8 *)shadow_0;
                v10 = v32;
            } else {
                v33 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 204);
                if (v33 == 0 || v1->f0x10_32 == 0) {
                    v9 = 0;
                }
                v34 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                *(uint32_u *)&g_1423b0cec = v34;
                shadow_1 = (v34 & 0x7fffff) | 0x3f800000;
                v35 = as_f32(shadow_1);
                v36 = f32_to_i32_trunc((v35 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v35)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v33)) - 1.0f);
                if (v36 == -1) {
                    v8 = v36;
                    continue;
                }
                if ((uint32_t)sub_140ad3f50(a2, v1->f0x0_64, (uint32_t)v36, (void *)v1 + 8, (void *)v1 + 24) != 0) {
                    v8 = v36;
                    goto L_b31;
                }
                v32 = v10 + 1;
                v8 = v36;
                v10 = v32;
            }
            if (v32 <= v33) continue;
            v9 = 0;
            continue;
        }
        if (v8 == -1) {
            v37 = (void *)(uint64_t)(*(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32);
            *(uint32_u *)(v37 + a2->f0x58_64 + 12) = 0x3f8ccccd;
            VCALL(a2, 33)(a2, v37) /* likely */;
            return;
        }
    L_b31:
        if ((this->f0x80_8 & 2) == 0) {
            v38 = NULL;
        } else {
            v39 = (struct s_140acb180_36 *)VCALL(a2, 1)(a2, 0) /* likely */;
            while (v39 != NULL) {
                if ((void *)v39 == &g_1422fbfd0) {
                    v38 = a2;
                    goto L_b38;
                }
                v39 = (struct s_140acb180_36 *)v39->f0x8_64;
            }
            v38 = NULL;
        }
    L_b38:
        v40 = v38 == NULL;
        sub_140abdf90(this, a2, v1->f0x0_64, v8, &local_80, v40 ? 0 : (uint64_t)local_68, 1, /*out rax*/ &v41);
        v42 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1));
        v43 = a2->f0x120_32;
        v37 = (void *)a2->f0x58_64;
        if ((uint32_t)v41 != 1) {
            *(uint32_u *)(v37 + v42 * v43 + 12) = 0x3f8ccccd;
            VCALL(a2, 33)(a2, v37) /* likely */;
            return;
        }
        v44 = local_80;
        v45 = v43 * v42 + (uint64_t)v37;
        *(uint32_u *)((int32_t)shadow_2 + v45) = v8;
        v46 = local_78;
        *(uint64_u *)(v45 + 16) = v44;
        *(uint32_u *)(v45 + 24) = v46;
        if (v40 || v38->f0x1c4_32 != 1) break;
        v47 = (int32_t)v38->f0x1c8_32 + v45;
        v48 = (struct s_140acb180_37 *)sub_140381880(local_68, &local_80);
        *(uint64_u *)v47 = v48->f0x0_64;
        v49 = (void *)(v47 + 8);
        *(uint32_u *)v49 = v48->f0x8_32;
        if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) == 0) break;
        v50 = (struct s_140acb180_40 *)a2->f0x10_64;
        v51 = *(float_u *)v47;
        v52 = (void *)(v47 + 4);
        v53 = *(float_u *)v52;
        v54 = *(float_u *)v49;
        v55 = v53 * v50->f0xe4_f32 + v51 * v50->f0xe0_f32 + v54 * v50->f0xe8_f32;
        v56 = v53 * v50->f0xf4_f32 + v51 * v50->f0xf0_f32 + v54 * v50->f0xf8_f32;
        *(float_u *)v47 = v53 * v50->f0xd4_f32 + v51 * v50->f0xd0_f32 + v54 * v50->f0xd8_f32;
        *(float_u *)v52 = v55;
        *(float_u *)v49 = v56;
        break;
    }
    return;
}
