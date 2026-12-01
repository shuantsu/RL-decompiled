/* class_141e71590::vf79 @ 0x140e67b30
 * name: class_141e71590::vf79 (vtable); C name class_141e71590__vf79
 * 720 bytes, 32 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e67b89 sub_14094ca00
 *   0x140e67bfa sub_140300f50
 *   0x140e67c40 memmove (import)
 *   0x140e67c5d sub_1402d7bd0
 *   0x140e67c8d sub_140324c10
 *   0x140e67cd6 sub_140e35710
 *   0x140e67d14 sub_1409d1f50
 *   0x140e67d34 sub_140324820
 *   0x140e67d4d sub_1409d2a20
 *   0x140e67d61 sub_1409d2a20
 *   0x140e67d79 sub_1409d2a20
 *   0x140e67d8d sub_1409d2a20
 *   0x140e67dbc sub_1403963c0
 *   0x140e67dc8 class_141d09208::vf79
 *   0x140e67dd5 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e4f0b8 u"aYaw"
 *   0x141e4f0c8 u"aYaw"
 *   0x141e4f0d8 u"aPitch"
 *   0x141e4f0e8 u"aPitch"
 *   0x141e4f0f8 u"InputTick: aPitch=%f aYaw=%f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e71590 (slot 79, overrides class_141ca7890::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: void class_141e71590__vf79(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71590; /* likely: a class, its layout is in types.h; fields used here: f0x124_8, f0x320_8, f0x3e0_32, f0x3e8_64, f0x3f0_32, f0x3f4_32 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e67b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67b30_32) == 36, "");

struct s_140e67b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67b30_33) == 44, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e67b30 class_141e71590__vf79 (720 bytes)
// likely: that there is no result (heuristic)
void class_141e71590__vf79(struct class_141e71590 *this, uint128_t a2)
{
    uint128_t v1;
    int32_t v2, v3, v4, v7, v12, v16, v18, v22;
    uint64_t v5, v6, v8, v9, v10, v11, v13, v14, v15, v17, v21;
    struct s_140e67b30_33 *v19;
    uint32_t v20;
    float v23, v24;
    uint8_t local_98[32];
    uint64_t local_78;
    uint8_t local_70[8];

    if (as_f32((uint32_t)a2) >= 0.0f) {
        if (this->f0x3f0_32 != 0) {
            v1 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
            local_78 = 0;
            *(uint32_u *)local_70 = 0;
            *(uint32_u *)&local_70[4] = 0;
            v2 = this->f0x3f0_32;
            v3 = v2 - 1;
            if (v3 < 0) {
                v4 = 0;
                v5 = 0;
            } else {
                v6 = (int64_t)v3 << 3;
                v7 = v3;
                v8 = (int64_t)v2 << 3;
                do {
                    v9 = v6 + this->f0x3e8_64;
                    if (!(as_f32((uint32_t)v1) - *(float_u *)(*(uint64_u *)v9 + 32) > this->f0x3e0_f32)) goto continue_b11;
                    v10 = sub_140300f50(local_98, 1);
                    v11 = local_78;
                    *(uint64_u *)(((v11 != 0 ? 0 : (uint64_t)local_98) | v11) + ((int64_t)(int32_t)v10 << 3)) = *(uint64_u *)v9;
                    v12 = ~v7 + this->f0x3f0_32;
                    if (v12 != 0) {
                        v13 = this->f0x3e8_64;
                        memmove(v6 + v13, v8 + v13, (int64_t)v12 << 3) /* likely */;
                    }
                    this->f0x3f0_32 = this->f0x3f0_32 - 1;
                    v14 = sub_1402d7bd0(this->f0x3f0_32, this->f0x3f4_32, 8);
                    if ((uint32_t)v14 == this->f0x3f4_32) goto continue_b11;
                    this->f0x3f4_32 = v14;
                    v15 = this->f0x3e8_64;
                    if (v15 != 0 || (int32_t)v14 >= 1) {
                        this->f0x3e8_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                    }
                continue_b11:
                    v16 = v7 - 1;
                    v6 = v6 - 8;
                    v7 = v16;
                    v8 = v8 - 8;
                } while (v7 > -1);
                v4 = *(uint32_u *)local_70;
                v5 = local_78;
            }
            if (v4 >= 1) {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = (struct s_140e67b30_33 *)sub_140e35710(this, *(uint64_u *)(((v5 != 0 ? 0 : (uint64_t)local_98) | v5) + v17));
                    if (v19 == NULL) goto continue_b21;
                    v20 = v19->f0x28_32;
                    if ((v20 == 0 ? 0 : v20 - 1) == 0) goto continue_b21;
                    this->f0x124_8 = 0;
                    if (v19->f0x28_32 == 0) {
                        v21 = (uint64_t)&g_141a682c0;
                    } else {
                        v21 = v19->f0x20_64;
                    }
                    sub_1409d1f50(this, v21, *(uint64_u *)&g_1422b1420) /* likely */;
                continue_b21:
                    v22 = v18 + 1;
                    v5 = local_78;
                    v17 = v17 + 8;
                    v18 = v22;
                } while (v18 < *(int32_u *)local_70);
            }
            *(uint64_u *)local_70 = 0;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
        }
    }
    if ((this->f0x320_8 & 2) == 0) {
        class_141d09208__vf79((struct class_141d09208 *)this, a2);
        return;
    }
    if (sub_1409d2a20(this, u"aYaw") == 0) {
        v23 = 0.0f;
    } else {
        v23 = *(float_u *)sub_1409d2a20(this, u"aYaw");
    }
    if (sub_1409d2a20(this, u"aPitch") == 0) {
        v24 = 0.0f;
    } else {
        v24 = *(float_u *)sub_1409d2a20(this, u"aPitch");
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InputTick: aPitch=%f aYaw=%f", (double)v24, (double)v23) /* likely */;
    class_141d09208__vf79((struct class_141d09208 *)this, a2);
    return;
}
