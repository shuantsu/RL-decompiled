/* class_141d89440::vf78 @ 0x140c13ef0
 * name: class_141d89440::vf78 (vtable); C name class_141d89440__vf78
 * 1063 bytes, 38 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de880, unwind sub_1419de8b0, unwind sub_1419de8c0
 * calls:
 *   0x140c13f50 (indirect)
 *   0x140c13fb5 sub_1403a9c70
 *   0x140c13fc7 (indirect)
 *   0x140c14012 sub_1402d3fe0
 *   0x140c1403c sub_140324820
 *   0x140c14055 sub_1404695c0
 *   0x140c14067 sub_140324820
 *   0x140c14080 sub_1405b6c80
 *   0x140c1408c sub_1405bad90
 *   0x140c1409a sub_1403378d0
 *   0x140c140b1 sub_1402d3fe0
 *   0x140c140fa sub_1403a9c70
 *   0x140c1410d (indirect)
 *   0x140c14136 sub_140324c10
 *   0x140c14155 memcpy (import)
 *   0x140c14173 sub_140324820
 *   0x140c1418d sub_1402d3fe0
 *   0x140c1419b sub_140324820
 *   0x140c141ba (indirect)
 *   0x140c141d2 sub_140c3e090
 *   0x140c141ef (indirect)
 *   0x140c1420b (indirect)
 *   0x140c14257 sub_140396550
 *   0x140c14266 sub_1403ad960
 *   0x140c14291 sub_140396550
 *   0x140c142a6 sub_140324820
 *   0x140c142c6 sub_140467610
 *   0x140c142d6 sub_140c46840
 *   0x140c142f7 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d7abf0 u"Can't create an online session with null game settings"
 *   0x141d7ac60 u"Can't create a new online session when one is in progress: %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7c80 g_1424f7c80 read|write 8
 *   0x1424fbdb8 g_1424fbdb8 read 8
 *   0x14250ae60 g_14250ae60 read 8
 * class: class_141d89440 (slot 78, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 78 of 0x141d89440 vtable_141d89440 [code]
 *   slot 78 of 0x141e15df8 vtable_141e15df8 [code]
 *   slot 78 of 0x141e2b1e0 vtable_141e2b1e0 [code]
 * interface:
 *   signature: i32@rax class_141d89440__vf78(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x150_64 */

struct s_140c13ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[84];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13ef0_32) == 289, "");

struct s_140c13ef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13ef0_33) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141d84100; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c13ef0 class_141d89440__vf78 (1063 bytes)
// likely: the result (heuristic)
int32_t class_141d89440__vf78(struct class_141d89440 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140c13ef0_32 *v1, *v4, *v5, *v19;
    uint64_t v2, v8, v9, v10, v12, v15, v17, v18;
    uint32_t v3, v7, v13, v21, v23;
    struct s_140c13ef0_33 *v6, *v14;
    struct class_141b5e8a8 *v11;
    int32_t v16;
    uint8_t v20;
    struct class_141d84100 *v22;
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_e8[48];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint32_t local_98;
    uint8_t local_90[48];
    uint8_t local_60[16];
    uint8_t local_50[8];

    local_100 = 0;
    v1 = (struct s_140c13ef0_32 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_1403ad960(v1, &local_128, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't create a new online session when one is in progress: %s", *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_120 = 0;
        v2 = local_128;
        if (v2 == 0) {
            v3 = 0x80004005;
        } else {
            sub_140324820(v2) /* likely */;
            v3 = 0x80004005;
        }
    } else {
        this->f0x68_64 = a4;
        if (a4 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't create an online session with null game settings") /* likely */;
            v3 = 0x80004005;
        } else {
            this->f0x150_64 = this->vt->vf87(this) /* likely */;
            v4 = (struct s_140c13ef0_32 *)this->f0x68_64;
            v4->f0xac_32 = v4->f0xa4_32;
            v5 = (struct s_140c13ef0_32 *)this->f0x68_64;
            v5->f0xa8_32 = v5->f0xa0_32;
            v6 = (struct s_140c13ef0_33 *)this->f0x60_64;
            *(uint128_u *)local_90 = 0;
            *(uint128_u *)&local_90[16] = 0;
            *(uint128_u *)&local_90[32] = 0;
            *(uint128_u *)local_60 = 0;
            *(uint64_u *)local_50 = 0;
            v7 = a2;
            local_98 = v7;
            v8 = *(uint64_u *)(v6->f0x0_64 + 536);
            ((fn_t)v8)(v6, sub_1403a9c70(v6, *(uint64_u *)&g_1424fbdb8, 0), &local_98, 0) /* likely */;
            *(uint128_u *)local_e8 = 0;
            *(uint128_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[32] = 0;
            *(uint128_u *)local_b8 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)local_e8 = *(uint64_u *)local_90;
            *(uint128_u *)&local_e8[8] = *(uint128_u *)&local_90[8];
            *(uint128_u *)&local_e8[24] = *(uint128_u *)&local_90[24];
            *(uint64_u *)&local_e8[40] = *(uint64_u *)&local_90[40];
            sub_1402d3fe0(local_b8, local_60);
            *(uint8_t *)local_a8 = *(uint8_t *)local_50;
            *(uint8_t *)&local_a8[1] = *(uint8_t *)&local_50[1];
            local_100 = 2;
            *(uint64_u *)&local_60[8] = 0;
            v9 = *(uint64_u *)local_60;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)local_60 = 0;
            }
            sub_1404695c0(this->f0x68_64 + 208, local_e8);
            local_100 = 0;
            v10 = *(uint64_u *)local_b8;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            v11 = *(ptr_u *)&g_1424f7c80;
            if (v11 == NULL) {
                *(uint64_u *)&g_1424f7c80 = sub_1405b6c80(u"Engine");
                sub_1405bad90();
                v11 = *(ptr_u *)&g_1424f7c80;
            }
            v12 = sub_1403378d0(v11, 0);
            sub_1402d3fe0(this->f0x68_64 + 192, v12 + 672);
            v13 = *(uint32_u *)(this->f0x68_64 + 200);
            if ((v13 == 0 ? 0 : v13 - 1) == 0) {
                v14 = (struct s_140c13ef0_33 *)this->f0x60_64;
                local_110 = 0;
                *(uint64_u *)local_108 = 0;
                local_118 = v7;
                v15 = *(uint64_u *)(v14->f0x0_64 + 536);
                ((fn_t)v15)(v14, sub_1403a9c70(v14, *(uint64_u *)&g_14250ae60, 0), &local_118, 0) /* likely */;
                v16 = *(uint32_u *)local_108;
                local_128 = 0;
                *(uint32_u *)local_120 = v16;
                *(uint32_u *)&local_120[4] = v16;
                if (v16 < 1) {
                    v17 = 0;
                } else {
                    v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                    local_128 = v17;
                }
                if (v16 != 0) {
                    memcpy(v17, local_110, (int64_t)v16 << 1) /* likely */;
                }
                local_100 = 4;
                *(uint64_u *)local_108 = 0;
                v18 = local_110;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    local_110 = 0;
                }
                sub_1402d3fe0(this->f0x68_64 + 192, &local_128);
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                }
            }
            v19 = (struct s_140c13ef0_32 *)this->f0x68_64;
            v20 = v19->f0xb8_32;
            if ((v20 & 2) != 0) {
                if (v19 == NULL) {
                    v3 = 0x80004005;
                } else if ((v20 & 1) == 0) {
                    v3 = 0x80004005;
                } else {
                    v21 = (uint32_t)sub_140c3e090(this);
                    if (v21 == 0) {
                        *(uint8_t *)(this->f0x68_64 + 288) = 1;
                        this->vt->vf100_DumpTempAllocsToFile(this) /* likely */;
                        v3 = v21;
                        goto L_b26;
                    }
                    v3 = v21;
                }
                v22 = (struct class_141d84100 *)this->f0x150_64;
                if (v22 != NULL) {
                    v22->vt->vf0_deleting_dtor(v22, 1) /* likely */;
                }
                this->f0x150_64 = 0;
                this->f0x68_64 = 0;
            } else {
                v3 = (uint32_t)this->vt->vf94(this, a2) /* likely */;
            }
        L_b26:
            if (v3 == 0 || v3 == 997) {
                *(uint8_t *)(this->f0x68_64 + 288) = 1;
                if (v3 == 997) {
                    if (v3 == 0 || v3 == 997) {
                        v23 = 1;
                    } else {
                        v23 = 0;
                    }
                    return v23;
                }
            }
        }
    }
    local_128 = a3;
    *(uint32_u *)local_120 = v3 == 0;
    sub_140c46840(this, sub_140467610(&local_100, (void *)this + 120), &local_128) /* likely */;
    if (v3 == 0 || v3 == 997) {
        v23 = 1;
    } else {
        v23 = 0;
    }
    return v23;
}
