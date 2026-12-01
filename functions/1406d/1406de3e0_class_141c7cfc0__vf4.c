/* class_141c7cfc0::vf4 @ 0x1406de3e0
 * name: class_141c7cfc0::vf4 (vtable); C name class_141c7cfc0__vf4
 * 1063 bytes, 34 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406de564 (indirect)
 *   0x1406de6c4 sub_140453f80
 *   0x1406de6f9 sub_140324820
 *   0x1406de760 sub_140324c10
 *   0x1406de783 memcpy (import)
 *   0x1406de792 sub_1403ad960
 *   0x1406de7b8 sub_1403963c0
 *   0x1406de7cf sub_140324820
 *   0x1406de7df __security_check_cookie
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c769d0 u"FFracturedSkinnedMeshSceneProxy: invalid influence buffer fo..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141c7cfc0 (slot 4, overrides class_141b9cd78::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: void class_141c7cfc0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7cfc0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x60_32, f0x90_32, f0x98_64, f0xa0_32, f0x110_64, f0x154_8, f0x178_64, f0x188_64, f0x190_64, f0x198_64 */

struct s_1406de3e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de3e0_2) == 64, "");

struct s_1406de3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[600];
    uint64_t f0x2c0_64; /* struct s_1406de3e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de3e0_32) == 712, "");

struct s_1406de3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de3e0_33) == 420, "");

struct s_1406de3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de3e0_34) == 48, "");

struct s_1406de3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de3e0_35) == 16, "");

struct s_1406de3e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de3e0_36) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406de3e0 class_141c7cfc0__vf4 (1063 bytes)
// likely: that there is no result (heuristic)
void class_141c7cfc0__vf4(struct class_141c7cfc0 *this, void *a2, struct s_1406de3e0_2 *a3, uint32_t a4)
{
    uint32_t v1, v5, v10, v14, v17, v21, v27, v28, v33;
    uint64_t v2, v3, v4, v11, v13, v15, v16, v26, v30, v32, v35;
    void *v6, *v19, *v20, *v29;
    struct s_1406de3e0_32 *v7;
    struct s_1406de3e0_33 *v8;
    struct s_1406de3e0_34 *v9;
    int32_t v12, v18, v31, v34, v36;
    uint128_t v22, v23, v24, v25;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_11c[8];
    uint32_t local_114;
    uint32_t local_110;
    uint128_t local_108;
    uint64_t local_e8;
    uint8_t local_d8[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = this->f0x90_32;
    if ((v1 >> 9) & 1) {
        v2 = a3->f0x38_64;
        v3 = this->f0x98_64;
        v4 = v3 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        if (v3 >= v4) {
            v5 = v1 >> 11;
        } else {
            v6 = (void *)v3;
            while (*(uint64_u *)v6 != v2) {
                v6 = v6 + 8;
                if ((uint64_t)v6 >= v4) {
                    v5 = v1 >> 11;
                    goto L_b6;
                }
            }
            if ((uint32_t)(((uint64_t)v6 - v3) >> 3) == -1) {
                v5 = v1 >> 11;
            } else {
                v5 = v1 >> 14;
            }
        }
    } else {
        v5 = v1 >> 11;
    }
L_b6:
    if ((v5 & 7) != a4) {
        return;
    }
    v7 = (struct s_1406de3e0_32 *)this->f0x188_64;
    v8 = *(ptr_u *)v7->f0x60_64;
    local_1c8 = (uint64_t)v8;
    v9 = (struct s_1406de3e0_34 *)v7->f0x2c0_64;
    if (v9 == NULL || v9->f0x28_64 == 0) {
        if (v7 != NULL) {
            sub_1403ad960(v7, &local_1c8, 0);
            v10 = *(uint32_u *)local_1c0;
        } else {
            local_1c8 = 0;
            *(uint32_u *)local_1c0 = 5;
            *(uint32_u *)&local_1c0[4] = 5;
            v11 = sub_140324c10(v7, 10, 8) /* likely */;
            local_1c8 = v11;
            v12 = *(uint32_u *)local_1c0;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_1c0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FFracturedSkinnedMeshSceneProxy: invalid influence buffer for %s", v10 != 0 ? local_1c8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_1c0 = 0;
        v13 = local_1c8;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    } else {
        if ((int32_t)v8->f0x1a0_32 < 1) {
            return;
        }
        v14 = (a4 & 7) << 14;
        local_1b8 = v14;
        v15 = 0;
        v16 = 0;
        v17 = v14;
        v18 = 0;
        do {
            v19 = (void *)v8->f0x198_64;
            local_e8 = 0;
            local_c8 = 0;
            local_c0 = (local_c0 & 0xff83c008) | 0x20008;
            *(uint128_u *)local_b8 = 0;
            *(uint128_u *)local_98 = 0;
            *(uint128_u *)local_88 = 0;
            local_78 = 255;
            local_70 = 0;
            *(uint32_u *)local_d8 = 1;
            *(uint32_u *)&local_d8[4] = 1;
            *(uint64_u *)local_11c = 0;
            local_108 = 0;
            local_128 = this->f0x190_64 + 8;
            local_a8 = 0;
            v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)this->f0x110_64 + 8) + v15 + 8);
            v21 = this->f0x90_32;
            *(uint64_u *)local_88 = VCALL(v20, 97)(v20, (v21 >> 6) & 1, (v21 >> 7) & 1) /* likely */;
            *(uint64_u *)&local_b8[8] = *(uint64_u *)this->f0x110_64;
            v22 = *(uint128_u *)&g_1422b4bf0;
            local_1a8 = v22;
            v23 = *(uint128_u *)&g_1422b4c00;
            local_198 = v23;
            v24 = *(uint128_u *)&g_1422b4c10;
            local_188 = v24;
            v25 = *(uint128_u *)&g_1422b4c20;
            local_178 = v25;
            local_168 = v22;
            local_158 = v23;
            local_148 = v24;
            local_138 = v25;
            v26 = v16 + (uint64_t)v19;
            local_114 = *(uint32_u *)(v26 + 44);
            local_110 = *(uint32_u *)(v26 + 48);
            v27 = (0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (local_c0 & 0xfffffffc);
            local_c0 = v27;
            if ((this->f0x154_8 & 1) == 0 || *(uint32_u *)(v26 + 32) == 0) {
                v28 = 0;
            } else {
                v28 = 8;
            }
            local_c0 = (v27 & 0xffbe3817) | v28 | v17;
            *(uint64_u *)&local_88[8] = *(uint64_u *)(v26 + 72);
            v29 = (void *)this->f0x178_64;
            if (*(int32_u *)(v29 + v15 + 8) >= 1) {
                v30 = 0;
                v31 = 0;
                do {
                    v32 = *(uint64_u *)(v30 + *(uint64_u *)(v29 + v15));
                    local_120 = v32;
                    *(uint32_u *)local_11c = (uint32_t)(v32 >> 32);
                    if ((int32_t)(uint32_t)(v32 >> 32) >= 1) {
                        *(uint64_u *)&local_98[8] = (int64_t)v31 * 848 + *(uint64_u *)(this->f0x198_64 + 8);
                        local_68 = 0;
                        local_60 = 0;
                        v33 = (this->f0x90_32 >> 6) & 1;
                        local_1d0 = (uint64_t)&local_68;
                        local_1d8 = v33;
                        local_1e0 = this->f0x10_64;
                        local_1e8 = (uint64_t)this + 324;
                        sub_140453f80(a2);
                    }
                    v34 = v31 + 1;
                    v29 = (void *)this->f0x178_64;
                    v30 = v30 + 8;
                    v31 = v34;
                } while (v31 < *(int32_u *)(v29 + v15 + 8));
                v17 = local_1b8;
            }
            *(uint64_u *)local_d8 = 0;
            v35 = local_e8;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
            }
            v36 = v18 + 1;
            v8 = (struct s_1406de3e0_33 *)local_1c8;
            v15 = v15 + 16;
            v16 = v16 + 80;
            v18 = v36;
        } while (v18 < (int32_t)v8->f0x1a0_32);
    }
    return;
}
