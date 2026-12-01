/* class_141c38920::vf128 @ 0x1405fef90
 * name: class_141c38920::vf128 (vtable); C name class_141c38920__vf128
 * 835 bytes, 49 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ff05f sub_140324c10
 *   0x1405ff073 sub_1408de020
 *   0x1405ff08e sub_1403c4d50
 *   0x1405ff0b4 sub_1403963c0
 *   0x1405ff0cb sub_140324820
 *   0x1405ff102 sub_140324c10
 *   0x1405ff126 sub_140324c10
 *   0x1405ff138 sub_14037bae0
 *   0x1405ff165 sub_140324c10
 *   0x1405ff205 sub_1402d7bd0
 *   0x1405ff222 sub_140324c10
 *   0x1405ff257 sub_1402d7bd0
 *   0x1405ff27a sub_140324c10
 * structure: 25 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141c2b810 u"UAnimNodeBlendPerBone::SetTargetStartBone : StartBoneName (%..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c38920 (slot 128, introduced)
 * vtable slots:
 *   slot 128 of 0x141c38920 vtable_141c38920 [code]
 * interface:
 *   signature: i64@rax class_141c38920__vf128(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c38920::vf86 at 0x1405f36bf, through class_141c38920::vf128
 * virtual caller (likely): class_141c38920::vf18 at 0x1405fa352, through class_141c38920::vf128
 */
struct class_141c38920; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x148_64, f0x158_64, f0x160_32, f0x164_32 */

struct s_1405fef90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405fef90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fef90_32) == 648, "");

struct s_1405fef90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fef90_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fef90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fef90_34) == 212, "");

// 0x1405fef90 class_141c38920__vf128 (835 bytes)
// likely: the result (heuristic)
uint64_t class_141c38920__vf128(struct class_141c38920 *this, int32_t a2, uint64_t a3, float a4)
{
    uint64_t v1, v5, v11, v14, v15, v17, v26, v27, v33, v36, v37, v39;
    void *v2, *v3, *v8, *v9, *v10, *v12, *v13, *v18, *v32, *v38;
    float v4, v19, v20, v21;
    int32_t v6, v16, v22, v23, v24, v25, v28, v29, v30, v31, v34;
    struct s_1405fef90_34 *v7;
    struct s_1405fef90_33 *v35;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a2;
    v2 = (void *)(v1 * 56 + this->f0x148_64);
    if (this->f0x88_64 == 0) {
        return v1;
    }
    v3 = v2 + 28;
    if (*(uint64_u *)v3 == a3) {
        v4 = *(float_u *)(v2 + 36);
        if (!f32_unordered(v4, a4) && !f32_lessgreater(v4, a4) && *(int32_u *)(v2 + 48) >= 1 && (int32_t)this->f0x160_32 > 0) {
            return v1;
        }
    }
    *(float_u *)(v2 + 36) = a4;
    *(float_u *)(v2 + 24) = a4;
    *(uint64_u *)v3 = shadow_2;
    v1 = shadow_2;
    *(uint64_u *)(v2 + 16) = v1;
    v5 = shadow_2;
    if (v5 != 0) {
        v6 = (uint32_t)sub_1408de020(this->f0x88_64, v5);
        if (v6 != -1) {
            v7 = *(ptr_u *)(this->f0x88_64 + 640);
            v8 = v2 + 48;
            *(uint32_u *)v8 = 0;
            v9 = v2 + 52;
            if (*(uint32_u *)v9 != 0) {
                *(uint32_u *)v9 = 0;
                v10 = v2 + 40;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    *(uint64_u *)v10 = sub_140324c10(v11, 0, 8) /* likely */;
                }
            }
            v12 = v2 + 8;
            *(uint32_u *)v12 = 0;
            v13 = v2 + 12;
            if (*(uint32_u *)v13 != 0) {
                *(uint32_u *)v13 = 0;
                v14 = *(uint64_u *)v2;
                if (v14 != 0) {
                    *(uint64_u *)v2 = sub_140324c10(v14, 0, 8) /* likely */;
                }
            }
            sub_14037bae0(v2, v7->f0xd0_32);
            this->f0x160_32 = 0;
            if (this->f0x164_32 != 0) {
                this->f0x164_32 = 0;
                v15 = this->f0x158_64;
                if (v15 != 0) {
                    this->f0x158_64 = sub_140324c10(v15, 0, 8) /* likely */;
                }
            }
            v1 = *(uint64_u *)v2;
            *(float_u *)(v1 + ((int64_t)v6 << 2)) = a4;
            if (*(int32_u *)v12 < 1) {
                return v1;
            }
            v16 = 0;
            do {
                v17 = v16;
                if (v16 != v6) {
                    v18 = *(ptr_u *)v2;
                    v19 = *(float_u *)(v18 + ((int64_t)*(int32_u *)(v7->f0xc8_64 + v17 * 80 + 64) << 2));
                    if (f32_unordered(v19, 0.0f) || f32_lessgreater(v19, 0.0f)) {
                        v20 = f32_min_x86(v19 + a4, 1.0f);
                    } else {
                        v20 = 0.0f;
                    }
                    *(float_u *)(v18 + (v17 << 2)) = v20;
                }
                v1 = *(uint64_u *)v2;
                v21 = *(float_u *)(v1 + (v17 << 2));
                if (!(v21 > 1e-5f)) {
                    if (!(0.99999f >= v21)) goto continue_b47;
                    v22 = this->f0x160_32;
                    v23 = v22 + 1;
                    this->f0x160_32 = v23;
                    v24 = this->f0x164_32;
                    if (v23 > v24) {
                        v25 = (uint32_t)sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 1);
                        this->f0x164_32 = v25;
                        v26 = this->f0x158_64;
                        if (v26 != 0 || v25 >= 1) {
                            this->f0x158_64 = sub_140324c10(v26, (uint32_t)v25, 8) /* likely */;
                        }
                    }
                    v27 = v22;
                    v1 = this->f0x158_64;
                } else {
                    v28 = *(uint32_u *)v8;
                    v29 = v28 + 1;
                    *(uint32_u *)v8 = v29;
                    v30 = *(uint32_u *)v9;
                    if (v29 > v30) {
                        v31 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 1);
                        *(uint32_u *)v9 = v31;
                        v32 = v2 + 40;
                        v33 = *(uint64_u *)v32;
                        if (v33 != 0 || v31 >= 1) {
                            *(uint64_u *)v32 = sub_140324c10(v33, (uint32_t)v31, 8) /* likely */;
                        }
                    }
                    v27 = v28;
                    v1 = *(uint64_u *)(v2 + 40);
                }
                *(uint8_t *)(v27 + v1) = v16;
            continue_b47:
                v34 = v16 + 1;
                v16 = v34;
            } while (v16 < *(int32_u *)v12);
        } else {
            v35 = (struct s_1405fef90_33 *)sub_1403c4d50(&shadow_2, &local_78);
            if (v35->f0x8_32 == 0) {
                v36 = (uint64_t)&g_141a682c0;
            } else {
                v36 = v35->f0x0_64;
            }
            v1 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeBlendPerBone::SetTargetStartBone : StartBoneName (%s) not found.", v36) /* likely */;
            local_70 = 0;
            v37 = local_78;
            if (v37 != 0) {
                v1 = sub_140324820(v37) /* likely */;
            }
        }
    } else {
        *(uint32_u *)(v2 + 8) = 0;
        v38 = v2 + 12;
        if (*(uint32_u *)v38 != 0) {
            *(uint32_u *)v38 = 0;
            v39 = *(uint64_u *)v2;
            if (v39 != 0) {
                v1 = sub_140324c10(v39, v5, 8) /* likely */;
                *(uint64_u *)v2 = v1;
            }
        }
    }
    return v1;
}
