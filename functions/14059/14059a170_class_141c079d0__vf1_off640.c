/* class_141c079d0::vf1_off640 @ 0x14059a170
 * name: class_141c079d0::vf1_off640 (vtable); C name class_141c079d0__vf1_off640
 * 876 bytes, 54 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059a335 rand (import)
 *   0x14059a35d rand (import)
 *   0x14059a3d3 sub_140300220
 *   0x14059a404 sub_1403029c0
 *   0x14059a41b sub_140300220
 *   0x14059a446 sub_140300650
 *   0x14059a46f sub_140300650
 *   0x14059a4a9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14059a4be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 31 ifs, 1 switches, 0 loops, 12 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09ad0 g_141c09ad0 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141c079d0 (slot 1 of its table at +0x280, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141c07cf8 vtable_141c07cf8 [code]
 * interface:
 *   signature: void class_141c079d0__vf1_off640(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_14059a170_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a170_32) == 24, "");

struct s_14059a170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_901 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a170_33) == 16, "");

struct class_141c09ad0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

// 0x14059a170 class_141c079d0__vf1_off640 (876 bytes)
// likely: that there is no result (heuristic)
void class_141c079d0__vf1_off640(struct class_141c070c0 *this, float a2)
{
    uint32_t v1, v8, v11, v14, v16, v19, v22, v25, v28, v31, v33, v35, v36, v38, v42, v45, v49, v54;
    void *v2, *v3, *v9, *v12, *v17, *v20, *v23, *v26, *v40, *v43, *v50;
    float v4, v46, v47, v51, v52;
    uint8_t v5;
    uint64_t v6, v48;
    int32_t v7, v10, v13, v15, v18, v21, v24, v27, v29, v30, v32, v34, v37, v39, v41, v44;
    struct s_14059a170_32 *v53;
    struct class_141c09ad0 *v55;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)((void *)this + 24);
    if (((uint8_t)v1 & 3) == 0) {
        v2 = (void *)this + 8;
        *(float_u *)v2 = a2 + *(float_u *)v2;
        v3 = (void *)this + 12;
        v4 = a2 + *(float_u *)v3;
        *(float_u *)v3 = v4;
        if (v4 >= *(float_u *)((void *)this + 44)) {
            v5 = *(uint8_t *)((void *)this + 36);
            if (v5 <= 8) {
                v6 = (uint64_t)*(uint32_u *)(((uint64_t)v5 << 2) + 0x14059a4dc) + 0x140000000;
                switch ((uint64_t)v5) {
                case 0:
                    v7 = *(uint32_u *)((void *)this + 52) + 1;
                    if (v7 < *(int32_u *)((void *)this + 28)) {
                        v8 = v7;
                        *(uint32_u *)((void *)this + 52) = v8;
                    } else {
                        v9 = (void *)this + 48;
                        v10 = *(uint32_u *)v9 + 1;
                        if (v10 < *(int32_u *)((void *)this + 32)) {
                            v11 = v10;
                            *(uint32_u *)((void *)this + 52) = 0;
                            *(uint32_u *)((void *)this + 48) = v11;
                        } else if (((uint8_t)v1 & 4) != 0) {
                            *(uint64_u *)v9 = 0;
                        }
                    }
                    break;
                case 1:
                    v12 = (void *)this + 48;
                    v13 = *(uint32_u *)v12 + 1;
                    if (v13 < *(int32_u *)((void *)this + 32)) {
                        v14 = v13;
                        goto L_b40;
                    }
                    v15 = *(uint32_u *)((void *)this + 52) + 1;
                    if (v15 < *(int32_u *)((void *)this + 28)) {
                        v16 = v15;
                        *(uint32_u *)((void *)this + 48) = 0;
                        *(uint32_u *)((void *)this + 52) = v16;
                    } else if (((uint8_t)v1 & 4) != 0) {
                        *(uint64_u *)v12 = 0;
                    }
                    break;
                case 2:
                    v17 = (void *)this + 52;
                    v18 = *(uint32_u *)v17 - 1;
                    if (v18 > -1) {
                        v19 = v18;
                        *(uint32_u *)((void *)this + 52) = v19;
                    } else {
                        v20 = (void *)this + 48;
                        v21 = *(uint32_u *)v20 + 1;
                        if (v21 < *(int32_u *)((void *)this + 32)) {
                            v22 = v21;
                            goto L_b34;
                        }
                        if (((uint8_t)v1 & 4) != 0) {
                            *(uint32_u *)v20 = 0;
                            *(uint32_u *)v17 = *(uint32_u *)((void *)this + 28) - 1;
                        }
                    }
                    break;
                case 3:
                    v23 = (void *)this + 48;
                    v24 = *(uint32_u *)v23 + 1;
                    if (v24 < *(int32_u *)((void *)this + 32)) {
                        v25 = v24;
                        *(uint32_u *)((void *)this + 48) = v25;
                    } else {
                        v26 = (void *)this + 52;
                        v27 = *(uint32_u *)v26 - 1;
                        if (v27 > -1) {
                            v28 = v27;
                            *(uint32_u *)((void *)this + 48) = 0;
                            *(uint32_u *)((void *)this + 52) = v28;
                        } else if (((uint8_t)v1 & 4) != 0) {
                            *(uint32_u *)v23 = 0;
                            *(uint32_u *)v26 = *(uint32_u *)((void *)this + 28) - 1;
                        }
                    }
                    break;
                case 4:
                    v29 = *(uint32_u *)((void *)this + 52) + 1;
                    if (v29 >= *(int32_u *)((void *)this + 28)) {
                        v30 = *(uint32_u *)((void *)this + 48) - 1;
                        if (v30 <= -1) goto L_14059a2a6;
                        v14 = v30;
                        *(uint32_u *)((void *)this + 52) = 0;
                        goto L_b40;
                    }
                    v31 = v29;
                    *(uint32_u *)((void *)this + 52) = v31;
                    break;
                case 5:
                    v32 = *(uint32_u *)((void *)this + 48) - 1;
                    if (v32 > -1) {
                        v33 = v32;
                        *(uint32_u *)((void *)this + 48) = v33;
                    } else {
                        v34 = *(uint32_u *)((void *)this + 52) + 1;
                        if (v34 >= *(int32_u *)((void *)this + 28)) goto L_14059a2a6;
                        v35 = v34;
                        v36 = *(uint32_u *)((void *)this + 32) - 1;
                        *(uint32_u *)((void *)this + 52) = v35;
                        *(uint32_u *)((void *)this + 48) = v36;
                    }
                    break;
                case 6:
                    v37 = *(uint32_u *)((void *)this + 52) - 1;
                    if (v37 > -1) {
                        v38 = v37;
                        *(uint32_u *)((void *)this + 52) = v38;
                    } else {
                        v39 = *(uint32_u *)((void *)this + 48) - 1;
                        if (v39 > -1) {
                            v22 = v39;
                            goto L_b34;
                        }
                        if (((uint8_t)v1 & 4) != 0) {
                            v22 = *(uint32_u *)((void *)this + 32) - 1;
                            goto L_b34;
                        }
                    }
                    break;
                case 7:
                    v40 = (void *)this + 48;
                    v41 = *(uint32_u *)v40 - 1;
                    if (v41 > -1) {
                        v42 = v41;
                        *(uint32_u *)((void *)this + 48) = v42;
                    } else {
                        v43 = (void *)this + 52;
                        v44 = *(uint32_u *)v43 - 1;
                        if (v44 > -1) {
                            v45 = v44;
                            v14 = *(uint32_u *)((void *)this + 32) - 1;
                            *(uint32_u *)((void *)this + 52) = v45;
                            goto L_b40;
                        }
                        if (((uint8_t)v1 & 4) != 0) {
                            *(uint32_u *)v40 = *(uint32_u *)((void *)this + 32) - 1;
                            *(uint32_u *)v43 = *(uint32_u *)((void *)this + 28) - 1;
                        }
                    }
                    break;
                case 8:
                    v46 = (float)(int32_t)rand(v6, v1, 0x140000000) /* likely */ / 32767.0f;
                    v47 = (float)*(int32_u *)((void *)this + 28) * v46;
                    *(uint32_u *)((void *)this + 52) = f32_to_i32_trunc(v47);
                    v48 = rand(v47, v46) /* likely */;
                    v49 = f32_to_i32_trunc((float)*(int32_u *)((void *)this + 32) * ((float)(int32_t)v48 / 32767.0f));
                    *(uint32_u *)((void *)this + 48) = v49;
                    break;
                default:
                    __unreachable();
                }
            }
        L_b41:
            *(uint32_u *)v3 = 0;
        }
    }
    v50 = (void *)this - 640;
    v51 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)((void *)this + 52))) * *(float_u *)((void *)this + 16);
    v52 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)((void *)this + 48))) * *(float_u *)((void *)this + 20);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_58 = (uint64_t)&g_141c09ad0;
        local_50 = (uint64_t)v50;
        local_48 = as_u32(v51);
        local_44 = as_u32(v52);
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(float_u *)((void *)this + 56) = v51;
        *(float_u *)((void *)this + 60) = v52;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_58, &g_1424f6f60, 24);
        v53 = (struct s_14059a170_32 *)local_50;
        v54 = local_48 - (uint32_t)(uint64_t)v53;
        if (v54 > 23) {
            if (v53 != NULL) {
                v53->f0x0_64 = (uint64_t)&g_141c09ad0;
                v53->f0x8_64 = (uint64_t)v50;
                v53->f0x10_f32 = v51;
                v53->f0x14_f32 = v52;
            }
        } else {
            if (v53 != NULL) {
                v53->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v53->f0x8_32 = v54;
            }
            sub_1403029c0(&local_58);
            v55 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 24) + 8);
            if (v55 != NULL) {
                v55->vt = (void *)&g_141c09ad0;
                v55->f0x8_64 = (uint64_t)v50;
                v55->f0x10_f32 = v51;
                v55->f0x14_f32 = v52;
            }
            sub_140300650(local_40);
        }
        sub_140300650(&local_58);
    }
    return;
L_14059a2a6:
    if (((uint8_t)v1 & 4) == 0) goto L_b41;
    v14 = *(uint32_u *)((void *)this + 32) - 1;
    *(uint32_u *)((void *)this + 52) = 0;
    goto L_b40;
L_b34:
    *(uint32_u *)((void *)this + 48) = v22;
    *(uint32_u *)((void *)this + 52) = *(uint32_u *)((void *)this + 28) - 1;
    goto L_b41;
L_b40:
    *(uint32_u *)((void *)this + 48) = v14;
    goto L_b41;
}
