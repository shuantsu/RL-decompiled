/* class_141cd3060::vf96 @ 0x140876050
 * name: class_141cd3060::vf96 (vtable); C name class_141cd3060__vf96
 * 1042 bytes, 64 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140876073 sub_14094d270
 *   0x140876087 sub_14094ce20
 *   0x1408760a7 sub_14094ce20
 *   0x1408760e2 sub_140324c10
 *   0x140876111 sub_1405b8080
 *   0x14087611d sub_1405bb9b0
 *   0x140876239 sub_1402d7bd0
 *   0x140876261 sub_140324c10
 *   0x140876311 sub_14043c8f0
 *   0x140876335 (indirect)
 *   0x14087636f sub_140824770
 *   0x1408763dc sub_1402d7bd0
 *   0x140876404 sub_140324c10
 *   0x140876420 sub_14043c8f0
 * structure: 41 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c90 g_1424f7c90 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd3060 (slot 96, overrides class_141cd2380::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141cd3060 vtable_141cd3060 [code]
 * interface:
 *   signature: i64@rax class_141cd3060__vf96(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd3060; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x108_32, f0x110_64, f0x118_32, f0x11c_32, f0x120_64, f0x128_32, f0x130_8 */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140876050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140876050_33 * */
    uint8_t _pad_0x58[280];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876050_32) == 380, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140876050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140876050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876050_33) == 136, "");

struct s_140876050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876050_34) == 249, "");

struct s_140876050_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876050_35) == 156, "");

// 0x140876050 class_141cd3060__vf96 (1042 bytes)
// likely: the result (heuristic)
uint64_t class_141cd3060__vf96(struct class_141cd3060 *this, int32_t a2)
{
    struct s_14094d270_0 *v1;
    float v2, v3;
    uint64_t v4, v10, v11, v12, v17, v18, v19, v22, v23, v24, v32, v33;
    struct s_140876050_32 *v5;
    void *v6, *v13, *v25, *v27;
    struct s_140876050_33 *v7;
    struct s_140876050_35 *v8;
    uint32_t v9;
    int32_t v14, v15, v16, v20, v26, v28, v29, v30, v31, v34;
    struct s_140876050_34 *v21;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return a2 != 0 ? 0 : (uint64_t)&this->f0xe0_64;
    }
    if ((uint32_t)sub_14094d270(v1) == 0) {
        return a2 != 0 ? 0 : (uint64_t)&this->f0xe0_64;
    }
    v2 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98));
    v3 = this->f0x108_f32;
    if (!f32_unordered(v2, v3) && !f32_lessgreater(v2, v3)) {
        if (a2 < 0 || a2 >= (int32_t)this->f0x118_32) {
            return 0;
        }
        return this->f0x110_64 + ((int64_t)a2 << 3);
    }
    this->f0x108_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    this->f0x118_32 = 0;
    if (this->f0x11c_32 != 0) {
        this->f0x11c_32 = 0;
        v4 = this->f0x110_64;
        if (v4 != 0) {
            this->f0x110_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = (struct s_140876050_32 *)this->f0xe0_64;
    if (v5 == NULL) {
        if (a2 < 0 || a2 >= (int32_t)this->f0x118_32) {
            return 0;
        }
        return this->f0x110_64 + ((int64_t)a2 << 3);
    }
    v6 = *(ptr_u *)&g_1424f7c90;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424f7c90 = sub_1405b8080(u"Engine");
        sub_1405bb9b0();
        v6 = *(ptr_u *)&g_1424f7c90;
        if (v6 == NULL) goto L_b15;
    }
    v7 = (struct s_140876050_33 *)v5->f0x50_64;
    if (v7 == NULL) {
        if (a2 < 0 || a2 >= (int32_t)this->f0x118_32) {
            return 0;
        }
        return this->f0x110_64 + ((int64_t)a2 << 3);
    }
    while (v7 != v6) {
        v7 = (struct s_140876050_33 *)v7->f0x80_64;
        if (v7 == NULL) {
            if (a2 < 0 || a2 >= (int32_t)this->f0x118_32) {
                return 0;
            }
            return this->f0x110_64 + ((int64_t)a2 << 3);
        }
    }
L_b15:
    if ((this->f0x130_8 & 1) == 0) {
        local_58 = 0xffffffff;
        local_40 = (uint64_t)shadow_2;
        *(uint64_u *)local_54 = 0;
        local_38 = (uint64_t)shadow_2;
        local_4c = 0;
        local_48 = 0;
        sub_14043c8f0(&local_58);
        if (*(uint32_u *)&local_54[4] != 0) {
            if (a2 < 0 || a2 >= (int32_t)this->f0x118_32) {
                return 0;
            }
            return this->f0x110_64 + ((int64_t)a2 << 3);
        }
        do {
            v8 = (struct s_140876050_35 *)local_48;
            if (v8 == NULL) goto continue_b56;
            if ((uint32_t)VCALL(v8, 14)(v8) /* likely */ != 0) goto continue_b56;
            v9 = v8->f0x98_32;
            local_68 = v8->f0x90_64;
            local_78 = 0;
            local_70 = 0;
            local_60 = v9;
            if ((uint32_t)sub_140824770(v5, &local_68, &local_78) == 0) goto continue_b56;
            v10 = this->f0x120_64;
            v11 = v8->f0x50_64;
            v12 = v10 + ((int64_t)(int32_t)this->f0x128_32 << 3);
            v13 = (void *)v10;
            while ((uint64_t)v13 < v12) {
                if (*(uint64_u *)v13 == v11) {
                    if ((uint32_t)(((uint64_t)v13 - v10) >> 3) != -1) goto continue_b56;
                    break;
                }
                v13 = v13 + 8;
            }
            v14 = this->f0x118_32;
            v15 = this->f0x11c_32;
            v16 = v14 + 1;
            this->f0x118_32 = v16;
            if (v16 > v15) {
                v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
                this->f0x11c_32 = v17;
                v18 = this->f0x110_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    this->f0x110_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0x110_64 + ((int64_t)v14 << 3)) = v8;
        continue_b56:
            sub_14043c8f0(&local_58);
        } while (*(uint32_u *)&local_54[4] == 0);
    } else if ((int32_t)v5->f0x178_32 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v19 + v5->f0x170_64);
            if (v21 == NULL || (v21->f0xf8_8 & 0x10) != 0) goto continue_b34;
            v22 = this->f0x120_64;
            v23 = v21->f0x50_64;
            v24 = v22 + ((int64_t)(int32_t)this->f0x128_32 << 3);
            v25 = (void *)v22;
            while ((uint64_t)v25 < v24) {
                if (*(uint64_u *)v25 == v23) {
                    if ((uint32_t)(((uint64_t)v25 - v22) >> 3) != -1) goto continue_b34;
                    break;
                }
                v25 = v25 + 8;
            }
            v26 = this->f0x118_32;
            if (v26 >= 1) {
                v27 = (void *)this->f0x110_64;
                v28 = 0;
                do {
                    if (*(uint64_u *)v27 == (uint64_t)v21) goto continue_b34;
                    v29 = v28 + 1;
                    v27 = v27 + 8;
                    v28 = v29;
                } while (v28 < v26);
            }
            v30 = this->f0x11c_32;
            v31 = v26 + 1;
            this->f0x118_32 = v31;
            if (v31 > v30) {
                v32 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v30, 8);
                this->f0x11c_32 = v32;
                v33 = this->f0x110_64;
                if (v33 != 0 || (int32_t)v32 >= 1) {
                    this->f0x110_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0x110_64 + ((int64_t)v26 << 3)) = v21;
        continue_b34:
            v34 = v20 + 1;
            v19 = v19 + 8;
            v20 = v34;
        } while (v20 < (int32_t)v5->f0x178_32);
    }
    if (a2 < 0 || a2 >= (int32_t)this->f0x118_32) {
        return 0;
    }
    return this->f0x110_64 + ((int64_t)a2 << 3);
}
