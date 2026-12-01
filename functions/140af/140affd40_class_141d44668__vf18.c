/* class_141d44668::vf18 @ 0x140affd40
 * name: class_141d44668::vf18 (vtable); C name class_141d44668__vf18
 * 1271 bytes, 76 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140affd95 sub_1403a6150
 *   0x140affdb2 sub_1403a6150
 *   0x140affdf8 sub_1403a6150
 *   0x140affe12 sub_1403a6150
 *   0x140affe6e sub_1403a6150
 *   0x140affe88 sub_1403a6150
 *   0x140affea8 sub_140afb6c0
 *   0x140affef2 sub_1403a6150
 *   0x140afff0c sub_1403a6150
 *   0x140afff2a sub_140afb6c0
 *   0x140afff77 sub_1403a6150
 *   0x140afff91 sub_1403a6150
 *   0x140afff9f sub_140afb6c0
 *   0x140b0001a sub_1403a6150
 *   0x140b00034 sub_1403a6150
 *   0x140b00046 sub_140afb6c0
 *   0x140b0014f sub_140396550
 *   0x140b00171 sub_1403a6150
 *   0x140b0018e sub_1403a6150
 *   0x140b001c0 sub_140afb6c0
 * tail calls:
 *   sub_1403b22b0
 * structure: 31 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d3fd70 u"Invalid packet size multiplier %d!"
 *   0x141d3fdb8 u"MaxParticles"
 *   0x141d3fdd8 u"ParticleSpawnReserve"
 *   0x141d3fe08 u"CollisionDistance"
 *   0x141d3fe30 u"MaxMotionDistance"
 *   0x141d3fe58 u"RestParticleDistance"
 *   0x141d3fe88 u"PacketSizeMultiplier"
 *   0x141d3feb8 u"KernelRadiusMultiplier"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d44668 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d44668 vtable_141d44668 [code]
 * interface:
 *   signature: void class_141d44668__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44668; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x64_32, f0x6a_8, f0x70_32, f0x90_32, f0xa4_32, f0xac_32 */

struct s_140affd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_32) == 60, "");

struct s_140affd40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_33) == 8, "");

struct s_140affd40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_34) == 8, "");

struct s_140affd40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_35) == 8, "");

struct s_140affd40_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_36) == 8, "");

struct s_140affd40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_37) == 8, "");

struct s_140affd40_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_38) == 8, "");

struct s_140affd40_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_39) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140affd40_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affd40_40) == 8, "");

// 0x140affd40 class_141d44668__vf18 (1271 bytes)
// likely: that there is no result (heuristic)
void class_141d44668__vf18(struct class_141d44668 *this, void *a2)
{
    struct s_140affd40_32 *v1;
    struct s_140affd40_33 *v2, *v3, *v5, *v7, *v9, *v11, *v13;
    uint64_t v4, v6, v8, v10, v12, v14, v15, v18, v24, v33, v38, v47, v50;
    float v16, v17, v19, v20, v21, v22, v23, v25, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49;
    int32_t v26, v27, v28, v51, v52, v53, v54, v55, v56, v58;
    uint32_t v29, v30, v31, v32, v34, v35, v36, v37, v57;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint8_t local_38[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this); return;
    }
    v2 = (void *)v1 + 72;
    if (v1->f0x38_32 == -1) {
        v3 = (struct s_140affd40_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v3 = v2;
    }
    v4 = v3->f0x0_64;
    if (v4 != *(uint64_u *)sub_1403a6150(shadow_2, u"MaxParticles", 1)) {
        if (v1->f0x38_32 == -1) {
            v5 = (struct s_140affd40_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v5 = v2;
        }
        v6 = v5->f0x0_64;
        if (v6 != *(uint64_u *)sub_1403a6150(local_88, u"ParticleSpawnReserve", 1)) {
            if (v1->f0x38_32 == -1) {
                v7 = (struct s_140affd40_33 *)sub_1403a6150(local_80, u"<uninitialized>", 1);
            } else {
                v7 = v2;
            }
            v8 = v7->f0x0_64;
            if (v8 != *(uint64_u *)sub_1403a6150(local_78, u"CollisionDistance", 1)) {
                if (v1->f0x38_32 == -1) {
                    v9 = (struct s_140affd40_33 *)sub_1403a6150(local_70, u"<uninitialized>", 1);
                } else {
                    v9 = v2;
                }
                v10 = v9->f0x0_64;
                if (v10 != *(uint64_u *)sub_1403a6150(local_68, u"MaxMotionDistance", 1)) {
                    if (v1->f0x38_32 == -1) {
                        v11 = (struct s_140affd40_33 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
                    } else {
                        v11 = v2;
                    }
                    v12 = v11->f0x0_64;
                    if (v12 != *(uint64_u *)sub_1403a6150(local_58, u"RestParticleDistance", 1)) {
                        if (v1->f0x38_32 == -1) {
                            v13 = (struct s_140affd40_33 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                        } else {
                            v13 = v2;
                        }
                        v14 = v13->f0x0_64;
                        if (v14 != *(uint64_u *)sub_1403a6150(local_48, u"PacketSizeMultiplier", 1)) {
                            if (v1->f0x38_32 == -1) {
                                v2 = (struct s_140affd40_33 *)sub_1403a6150(local_40, u"<uninitialized>", 1);
                            }
                            v15 = v2->f0x0_64;
                            if (v15 != *(uint64_u *)sub_1403a6150(local_38, u"KernelRadiusMultiplier", 1)) {
                                sub_1403b22b0(this); return;
                            }
                            v16 = this->f0xac_f32;
                            if (1.0f > v16) {
                                v17 = 1.0f;
                            } else {
                                v17 = f32_min_x86(v16, 3.4e38f);
                            }
                            v18 = sub_140afb6c0(this->f0x6a_8);
                            v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) * this->f0xa4_f32;
                            v20 = this->f0x90_f32 / v19;
                            if (v20 > v17) {
                                v21 = v20;
                            } else {
                                v21 = f32_min_x86(v17, 3.4e38f);
                            }
                            v22 = this->f0x70_f32 / v19;
                            if (v22 > v21) {
                                v23 = v22;
                            } else {
                                v23 = f32_min_x86(v21, 3.4e38f);
                            }
                            this->f0xac_f32 = v23;
                        } else {
                            v24 = sub_140afb6c0(this->f0x6a_8);
                            v25 = this->f0xac_f32 * this->f0xa4_f32;
                            v26 = f32_to_i32_trunc(this->f0x90_f32 / v25);
                            if ((int32_t)v24 < v26) {
                                v27 = v26;
                            } else {
                                v27 = (int32_t)v24 < 128 ? (uint32_t)v24 : 128;
                            }
                            v28 = f32_to_i32_trunc(this->f0x70_f32 / v25);
                            if (v27 < v28) {
                                v29 = v28;
                            } else {
                                v29 = v27 < 128 ? v27 : 128;
                            }
                            if (v29 == (uint32_t)v24) {
                                sub_1403b22b0(this); return;
                            }
                            if (v29 != 0) {
                                v30 = (uint32_t)(v29 == 0 ? v24 : (uint64_t)(31 - clz32(v29))) << 26;
                                v31 = (int32_t)(0x7c000000 - v30) >> 31;
                                if (v29 != 1) {
                                    v32 = v29 - 1;
                                    v33 = v30;
                                    v34 = 31 - (uint32_t)(v32 == 0 ? v33 : (uint64_t)(31 - clz32(v32)));
                                } else {
                                    v34 = 32;
                                }
                            } else {
                                v35 = v29 - 1;
                                v31 = 0xffffffff;
                                v34 = 31 - (uint32_t)(v35 == 0 ? v24 : (uint64_t)(31 - clz32(v35)));
                            }
                            v36 = (uint32_t)1 << ((uint8_t)((32 - v34) & ~v31) & 0x1f);
                            v37 = v36 - 4;
                            if (v37 > 124) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Invalid packet size multiplier %d!", v36) /* likely */;
                                sub_1403b22b0(this); return;
                            }
                            switch ((int64_t)(int32_t)v37) {
                            case 0:
                                this->f0x6a_8 = 0;
                                sub_1403b22b0(this); return;
                            case 1: case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123:
                                break;
                            case 4:
                                this->f0x6a_8 = 1;
                                sub_1403b22b0(this); return;
                            case 12:
                                this->f0x6a_8 = 2;
                                sub_1403b22b0(this); return;
                            case 28:
                                this->f0x6a_8 = 3;
                                sub_1403b22b0(this); return;
                            case 60:
                                this->f0x6a_8 = 4;
                                sub_1403b22b0(this); return;
                            case 124:
                                this->f0x6a_8 = 5;
                                sub_1403b22b0(this); return;
                            default:
                                __unreachable();
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Invalid packet size multiplier %d!", v36) /* likely */;
                        }
                    } else {
                        v38 = sub_140afb6c0(this->f0x6a_8);
                        v39 = this->f0xa4_f32;
                        v40 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v38)) * this->f0xac_f32;
                        v41 = this->f0x90_f32 / v40;
                        if (v41 > v39) {
                            v42 = v41;
                        } else {
                            v42 = f32_min_x86(v39, 3.4e38f);
                        }
                        v43 = this->f0x70_f32 / v40;
                        if (v43 > v42) {
                            v44 = v43;
                        } else {
                            v44 = f32_min_x86(v42, 3.4e38f);
                        }
                        this->f0xa4_f32 = v44;
                    }
                } else {
                    v45 = this->f0x90_f32;
                    if (0.0f > v45) {
                        v46 = 0.0f;
                    } else {
                        v47 = sub_140afb6c0(this->f0x6a_8);
                        v46 = f32_min_x86(v45, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v47)) * this->f0xac_f32 * this->f0xa4_f32);
                    }
                    this->f0x90_f32 = v46;
                }
            } else {
                v48 = this->f0x70_f32;
                if (0.0001f > v48) {
                    v49 = 0.0001f;
                } else {
                    v50 = sub_140afb6c0(this->f0x6a_8);
                    v49 = f32_min_x86(v48, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v50)) * this->f0xac_f32 * this->f0xa4_f32);
                }
                this->f0x70_f32 = v49;
            }
        } else {
            v51 = this->f0x60_32;
            v52 = this->f0x64_32;
            v53 = 65535 - v51;
            if (v52 > -1) {
                v54 = v52 < v53 ? v52 : v53;
                if (v54 <= -1) {
                    this->f0x64_32 = 0;
                    sub_1403b22b0(this); return;
                }
                v55 = v54;
            } else {
                v55 = 0;
            }
            this->f0x64_32 = v55 < v51 ? v55 : v51;
        }
    } else {
        v56 = this->f0x60_32;
        if (v56 < 1) {
            v57 = 1;
        } else {
            v58 = 0xffff - this->f0x64_32;
            v57 = v56 < v58 ? v56 : v58;
        }
        this->f0x60_32 = v57;
    }
    sub_1403b22b0(this); return;
}
