/* class_141b915d0::vf88 @ 0x140bb4fe0
 * name: class_141b915d0::vf88 (vtable); C name class_141b915d0__vf88
 * 1781 bytes, 74 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb5039 (indirect)
 *   0x140bb50ef sub_1406b89e0
 *   0x140bb5122 sub_140324c10
 *   0x140bb5145 memcpy (import)
 *   0x140bb5164 class_141d66210::class_141d66210
 *   0x140bb5185 class_141b5ee58::vf1
 *   0x140bb5193 sub_14038f7b0
 *   0x140bb51ac (indirect)
 *   0x140bb51c0 sub_140324820
 *   0x140bb51d1 (indirect)
 *   0x140bb51dd (indirect)
 *   0x140bb51f6 sub_140324820
 *   0x140bb52d3 sub_1402d4070
 *   0x140bb539f sub_1402d3fe0
 *   0x140bb5417 sub_1402d3fe0
 *   0x140bb544a sub_1403a9c70
 *   0x140bb545c (indirect)
 *   0x140bb5474 sub_140324820
 *   0x140bb548f sub_140324820
 *   0x140bb5519 sub_14065a4c0
 *   0x140bb557f sub_1402d3fe0
 *   0x140bb55fb sub_1402d3fe0
 *   0x140bb5635 sub_1403a9c70
 *   0x140bb5647 (indirect)
 *   0x140bb5660 sub_140324820
 *   0x140bb5682 sub_140324820
 *   0x140bb56ad __security_check_cookie
 * structure: 41 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d628f0 u"Peer timeout"
 * globals:
 *   0x141d66400 g_141d66400 arg|stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb898 g_1424fb898 read 8
 *   0x1424fc4d8 g_1424fc4d8 read 8
 * class: class_141b915d0 (slot 88, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 88 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 88 of 0x141b92480 vtable_141b92480 [code]
 *   slot 88 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 88 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i64@rax class_141b915d0__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb4fe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[1335];
    uint64_t f0x630_64; /* pointer */
    uint32_t f0x638_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4fe0_1) == 1596, "");

struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xe8_32, f0x12c_32 */

struct s_140bb4fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140bb4fe0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4fe0_32) == 128, "");

struct s_140bb4fe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[180];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[147];
    union { uint32_t f0x214_32; float f0x214_f32; };
    uint8_t _pad_0x218[3760];
    uint64_t f0x10c8_64; /* struct s_140bb4fe0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4fe0_33) == 4304, "");

struct s_1406b89e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb4fe0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4fe0_34) == 105, "");

struct s_140bb4fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[40];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4fe0_35) == 386, "");

struct s_140bb4fe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[24];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4fe0_36) == 386, "");

// 0x140bb4fe0 class_141b915d0__vf88 (1781 bytes)
// likely: the result (heuristic)
uint64_t class_141b915d0__vf88(struct class_141b915d0 *this, struct s_140bb4fe0_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1, v2, v7, v11, v15, v16, v18, v21, v24, v28, v31, v32, v33, v35, v39, v40, v41;
    int32_t v3, v5, v6, v8, v12, v17, v19, v25, v30, v34, v36, v42;
    struct s_140bb4fe0_32 *v4;
    struct s_140bb4fe0_33 *v9;
    float v10;
    struct s_140bb4fe0_34 *v13, *v14;
    void *v20, *v22;
    uint32_t v23, v29, v38;
    struct s_140bb4fe0_35 *v26;
    uint8_t v27;
    struct s_140bb4fe0_36 *v37;
    uint8_t local_208[32];
    uint8_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint64_t local_188;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_b8;
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_60;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_208;
    if (this->f0x12c_32 == 0) {
        return v1;
    }
    if (a2 != NULL) {
        v1 = VCALL(a2, 14)(a2, a2, r8, 0) /* likely */;
        if ((uint32_t)v1 != 0 || (a2->f0xf8_8 & 0x10) != 0) {
            a2 = NULL;
        }
    }
    if ((int32_t)this->f0xc8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0xc0_64);
            if (v4 != NULL) {
                v4->f0x78_64 = (uint64_t)a2;
            }
            v5 = v3 + 1;
            v6 = this->f0xc8_32;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < v6);
        if (v6 < 1) {
            v1 = (uint32_t)v6;
        } else {
            v7 = 0;
            v8 = 0;
            do {
                v1 = this->f0xc0_64;
                v9 = *(ptr_u *)(v7 + v1);
                if (v9 == NULL || v9->f0xc8_32 != 2) goto continue_b26;
                v10 = this->f0xe8_f32 - v9->f0x214_f32;
                if (v10 > as_f32((uint32_t)sub_1406b89e0(*(uint64_u *)&g_1424fb810, v9->f0x180_8))) {
                    local_1e0 = 0;
                    *(uint32_u *)local_1d8 = 13;
                    *(uint32_u *)&local_1d8[4] = 13;
                    v11 = sub_140324c10(0, 26, 8) /* likely */;
                    local_1e0 = v11;
                    v12 = *(uint32_u *)local_1d8;
                    if (v12 != 0) {
                        memcpy(v11, u"Peer timeout", (int64_t)v12 << 1) /* likely */;
                    }
                    v13 = (struct s_140bb4fe0_34 *)v9->f0x10c8_64;
                    if (v13 != NULL && (v13->f0x68_8 & 2) == 0) {
                        class_141d66210__ctor((struct class_141d66210 *)&local_188, v13, 0);
                        local_188 = (uint64_t)&g_141d66400;
                        local_b8 = local_b8 | 8;
                        local_1e8 = 6;
                        class_141b5ee58__vf1((struct class_141b5ee58 *)&local_188, &local_1e8, 1);
                        sub_14038f7b0(&local_188, &local_1e0);
                        v14 = (struct s_140bb4fe0_34 *)v9->f0x10c8_64;
                        VCALL(v14, 85)(v14, &local_188, 1) /* likely */;
                        local_f0 = 0;
                        v15 = local_f8;
                        if (v15 != 0) {
                            sub_140324820(v15) /* likely */;
                        }
                    }
                    VCALL(v9, 85)(v9, 0, 0) /* likely */;
                    v1 = VCALL(v9, 94)(v9) /* likely */;
                    *(uint64_u *)local_1d8 = 0;
                    v16 = local_1e0;
                    if (v16 != 0) {
                        v1 = sub_140324820(v16) /* likely */;
                        local_1e0 = 0;
                    }
                }
            continue_b26:
                v17 = v8 + 1;
                v7 = v7 + 8;
                v8 = v17;
            } while (v8 < (int32_t)this->f0xc8_32);
        }
    }
    if (a2 == NULL) {
        return v1;
    }
    if ((int32_t)a2->f0x638_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            v20 = (void *)a2->f0x630_64;
            v21 = v18 + (uint64_t)v20;
            v22 = (void *)(v21 + 8);
            if (*(uint64_u *)v22 == 0) {
                v23 = *(uint32_u *)(v21 + 56);
                if ((v23 == 0 ? 0 : v23 - 1) == 0 && *(uint64_u *)v21 == 0) {
                    v1 = v23;
                    goto continue_b58;
                }
            }
            if ((int32_t)this->f0xc8_32 >= 1) {
                v24 = 0;
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(v24 + this->f0xc0_64);
                    if (v26 == NULL) goto continue_b52;
                    v27 = v26->f0x180_8;
                    if (v27 != *(uint8_t *)(v21 + 64) || v26->f0x181_8 != *(uint8_t *)(v21 + 65)) goto continue_b52;
                    if (v27 == 2 || v27 == 3) {
                        if (v26->f0x140_64 == 0 || *(uint64_u *)v21 == 0) {
                            v28 = v26->f0x148_64;
                            if (v28 == 0) {
                                v1 = *(uint64_u *)v21;
                                v29 = v26->f0x140_64 == v1;
                            } else {
                                v1 = *(uint64_u *)v22;
                                if (v1 == 0) {
                                    v1 = *(uint64_u *)v21;
                                    v29 = v26->f0x140_64 == v1;
                                } else if (v28 != v1) {
                                    v29 = 0;
                                } else {
                                    v1 = *(uint64_u *)(v21 + 16);
                                    if (v26->f0x150_64 != v1) {
                                        v29 = 0;
                                    } else {
                                        v29 = 1;
                                    }
                                }
                            }
                        } else {
                            v1 = *(uint64_u *)v21;
                            v29 = v26->f0x140_64 == v1;
                        }
                    } else if (v27 != 11) {
                        v1 = *(uint64_u *)v21;
                        v29 = v26->f0x140_64 == v1;
                    } else {
                        v1 = sub_1402d4070((void *)v26 + 368, v20 + 48 + v18);
                        v29 = v1;
                    }
                    if (v29 != 0) goto continue_b58;
                continue_b52:
                    v30 = v25 + 1;
                    v24 = v24 + 8;
                    v25 = v30;
                } while (v25 < (int32_t)this->f0xc8_32);
            }
            local_1e0 = (uint64_t)&local_1d0;
            local_1a0 = 0;
            *(uint128_u *)local_198 = 0;
            local_1d0 = *(uint64_u *)v21;
            local_1c8 = *(uint128_u *)v22;
            local_1b8 = *(uint128_u *)(v21 + 24);
            local_1a8 = *(uint64_u *)(v21 + 40);
            sub_1402d3fe0(&local_1a0, v20 + 48 + v18);
            *(uint8_t *)&local_198[8] = *(uint8_t *)(v21 + 64);
            *(uint8_t *)&local_198[9] = *(uint8_t *)(v21 + 65);
            local_1e0 = (uint64_t)&local_1d0;
            *(uint128_u *)local_a8 = 0;
            *(uint128_u *)&local_a8[16] = 0;
            *(uint128_u *)&local_a8[32] = 0;
            *(uint128_u *)local_78 = 0;
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)local_a8 = local_1d0;
            *(uint128_u *)&local_a8[8] = local_1c8;
            *(uint128_u *)&local_a8[24] = local_1b8;
            *(uint64_u *)&local_a8[40] = local_1a8;
            sub_1402d3fe0(local_78, &local_1a0);
            *(uint8_t *)local_68 = *(uint8_t *)&local_198[8];
            *(uint8_t *)&local_68[1] = *(uint8_t *)&local_198[9];
            v31 = *(uint64_u *)(a2->f0x0_64 + 536);
            v1 = ((fn_t)v31)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_1424fc4d8, 0), local_a8, 0) /* likely */;
            *(uint64_u *)&local_78[8] = 0;
            v32 = *(uint64_u *)local_78;
            if (v32 != 0) {
                v1 = sub_140324820(v32) /* likely */;
                *(uint64_u *)local_78 = 0;
            }
            *(uint64_u *)local_198 = 0;
            v33 = local_1a0;
            if (v33 == 0) {
                v19 = v19 - 1;
                v18 = v18 - 80;
            } else {
                v1 = sub_140324820(v33) /* likely */;
                v19 = v19 - 1;
                v18 = v18 - 80;
            }
        continue_b58:
            v34 = v19 + 1;
            v18 = v18 + 80;
            v19 = v34;
        } while (v19 < (int32_t)a2->f0x638_32);
    }
    if ((int32_t)this->f0xc8_32 < 1) {
        return v1;
    }
    v35 = 0;
    v36 = 0;
    do {
        v1 = this->f0xc0_64;
        v37 = *(ptr_u *)(v35 + v1);
        if (v37 == NULL) goto continue_b72;
        if (v37->f0x148_64 == 0) {
            v38 = v37->f0x178_32;
            if ((v38 == 0 ? 0 : v38 - 1) == 0 && v37->f0x140_64 == 0) {
                v1 = v38;
                goto continue_b72;
            }
        }
        v1 = sub_14065a4c0(a2, (void *)v37 + 320);
        if ((uint32_t)v1 == 0) {
            local_1e0 = (uint64_t)&local_1d0;
            local_1a0 = 0;
            *(uint128_u *)local_198 = 0;
            local_1d0 = v37->f0x140_64;
            local_1c8 = *(uint128_u *)&v37->f0x148_64;
            local_1b8 = *(uint128_u *)((void *)v37 + 344);
            local_1a8 = v37->f0x168_64;
            sub_1402d3fe0(&local_1a0, (void *)v37 + 368);
            *(uint8_t *)&local_198[8] = v37->f0x180_8;
            *(uint8_t *)&local_198[9] = v37->f0x181_8;
            local_1e0 = (uint64_t)&local_1d0;
            *(uint128_u *)local_a8 = 0;
            *(uint128_u *)&local_a8[16] = 0;
            *(uint128_u *)&local_a8[32] = 0;
            *(uint128_u *)local_78 = 0;
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)local_a8 = local_1d0;
            *(uint128_u *)&local_a8[8] = local_1c8;
            *(uint128_u *)&local_a8[24] = local_1b8;
            *(uint64_u *)&local_a8[40] = local_1a8;
            sub_1402d3fe0(local_78, &local_1a0);
            *(uint8_t *)local_68 = *(uint8_t *)&local_198[8];
            *(uint8_t *)&local_68[1] = *(uint8_t *)&local_198[9];
            local_60 = 1;
            v39 = *(uint64_u *)(a2->f0x0_64 + 536);
            v1 = ((fn_t)v39)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_1424fb898, 0), local_a8, 0) /* likely */;
            *(uint64_u *)&local_78[8] = 0;
            v40 = *(uint64_u *)local_78;
            if (v40 != 0) {
                v1 = sub_140324820(v40) /* likely */;
                *(uint64_u *)local_78 = 0;
            }
            *(uint64_u *)local_198 = 0;
            v41 = local_1a0;
            if (v41 != 0) {
                v1 = sub_140324820(v41) /* likely */;
            }
        }
    continue_b72:
        v42 = v36 + 1;
        v35 = v35 + 8;
        v36 = v42;
    } while (v36 < (int32_t)this->f0xc8_32);
    return v1;
}
