/* class_141b9b1f8::vf82 @ 0x140484c10
 * name: class_141b9b1f8::vf82 (vtable); C name class_141b9b1f8__vf82
 * 792 bytes, 36 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140484c5e sub_14047a860
 *   0x140484c6f (indirect)
 *   0x140484c8b sub_140467e80
 *   0x140484c94 sub_14048dec0
 *   0x140484c9e sub_14048de70
 *   0x140484caf sub_140488000
 *   0x140484cf9 sub_140324c10
 *   0x140484d20 memcpy (import)
 *   0x140484d5c sub_140324c10
 *   0x140484d83 memcpy (import)
 *   0x140484d9a sub_140487400
 *   0x140484daa sub_14094bd50
 *   0x140484dc4 sub_14048df10
 *   0x140484dcb sub_14048df60
 *   0x140484dd6 sub_140468cf0
 *   0x140484de4 sub_140475890
 *   0x140484df2 sub_140475950
 *   0x140484e20 sub_140324c10
 *   0x140484e55 sub_140324c10
 *   0x140484e8a sub_140324c10
 *   0x140484ebf sub_140324c10
 *   0x140484ed4 sub_1402d7cd0
 *   0x140484ee2 sub_1402d7cd0
 *   0x140484ef7 sub_140324820
 *   0x140484f08 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf82(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32, f0xe8_64, f0xf0_32, f0xf4_32, f0x128_32, f0x1b0_64, f0x1b8_32, f0x1bc_32, f0x1c0_64, f0x1c8_32, f0x1cc_32, f0x1d0_64, f0x1d8_32, f0x1dc_32, … (20 in all) */

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

// 0x140484c10 class_141b9b1f8__vf82 (792 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf82(struct class_141b9b1f8 *this, uint128_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16;
    int32_t v7, v11;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[24];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_90;

    if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    sub_14047a860(&local_118);
    if ((uint32_t)this->vt->vf79(this, &local_118) /* likely */ != 0) {
        v1 = (void *)this + 176;
        sub_140467e80(local_108, v1);
        v2 = sub_14048dec0(this);
        v3 = sub_14048de70(this);
        if ((uint32_t)sub_140488000(v1, (uint32_t)v3, (uint32_t)v2) != 0) {
            if ((void *)&this->f0xc8_64 != &local_f0) {
                v4 = local_e8;
                this->f0xd4_32 = v4;
                this->f0xd0_32 = v4;
                v5 = this->f0xc8_64;
                if (v5 != 0 || (int32_t)v4 >= 1) {
                    v6 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
                    this->f0xc8_64 = v6;
                    v4 = local_e8;
                } else {
                    v6 = 0;
                }
                v7 = this->f0xd0_32;
                if (v7 != 0) {
                    memcpy(v6, (uint32_t)v4 != 0 ? local_f0 : (uint64_t)&g_141a682c0, (int64_t)v7 << 1) /* likely */;
                }
            }
            if ((void *)&this->f0xe8_64 != &local_d0) {
                v8 = local_c8;
                this->f0xf4_32 = v8;
                this->f0xf0_32 = v8;
                v9 = this->f0xe8_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
                    this->f0xe8_64 = v10;
                    v8 = local_c8;
                } else {
                    v10 = 0;
                }
                v11 = this->f0xf0_32;
                if (v11 != 0) {
                    memcpy(v10, (uint32_t)v8 != 0 ? local_d0 : (uint64_t)&g_141a682c0, (int64_t)v11 << 1) /* likely */;
                }
            }
            this->f0x128_32 = local_90 + 1;
            if ((uint32_t)sub_140487400(this) != 0) {
                this->f0x210_64 = sub_14094bd50(*(uint64_u *)&g_1424ffc98);
                if (!(as_f32((uint32_t)a2) > 0.0f)) {
                    sub_14048df60(this);
                } else {
                    sub_14048df10(this, a2);
                }
            }
        }
        sub_140468cf0(local_108);
    }
    sub_140475890((void *)this + 384, 0);
    sub_140475950((void *)this + 400, 0);
    this->f0x1b8_32 = 0;
    if (this->f0x1bc_32 != 0) {
        this->f0x1bc_32 = 0;
        v12 = this->f0x1b0_64;
        if (v12 != 0) {
            this->f0x1b0_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    this->f0x1c8_32 = 0;
    if (this->f0x1cc_32 != 0) {
        this->f0x1cc_32 = 0;
        v13 = this->f0x1c0_64;
        if (v13 != 0) {
            this->f0x1c0_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    this->f0x1d8_32 = 0;
    if (this->f0x1dc_32 != 0) {
        this->f0x1dc_32 = 0;
        v14 = this->f0x1d0_64;
        if (v14 != 0) {
            this->f0x1d0_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    this->f0x1e8_32 = 0;
    if (this->f0x1ec_32 != 0) {
        this->f0x1ec_32 = 0;
        v15 = this->f0x1e0_64;
        if (v15 != 0) {
            this->f0x1e0_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    sub_1402d7cd0((void *)this + 496, 0);
    sub_1402d7cd0((void *)this + 512, 0);
    local_110 = 0;
    v16 = local_118;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
