/* class_141d8aed0::vf82 @ 0x140c322a0
 * name: class_141d8aed0::vf82 (vtable); C name class_141d8aed0__vf82
 * 1604 bytes, 74 blocks, 420 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c322e3 (indirect)
 *   0x140c322fe ordinal_15 (import)
 *   0x140c32325 sub_140398300
 *   0x140c3234c sub_1403c4d50
 *   0x140c32378 sub_140396550
 *   0x140c3238d sub_140324820
 *   0x140c323a6 sub_140324820
 *   0x140c323cc sub_140bde6e0
 *   0x140c32476 sub_140324c10
 *   0x140c32493 memcpy (import)
 *   0x140c324d6 sub_1403c4d50
 *   0x140c32500 sub_140396550
 *   0x140c32517 sub_140324820
 *   0x140c32547 sub_1402d7bd0
 *   0x140c32568 sub_140324c10
 *   0x140c3258a memset (import)
 *   0x140c325a6 sub_140bde280
 *   0x140c325e6 sub_140c1cd70
 *   0x140c3260a sub_140c1eca0
 *   0x140c32659 sub_140c1f6a0
 *   0x140c32682 sub_1402d7bd0
 *   0x140c326a2 sub_140324c10
 *   0x140c326b9 sub_140bdb180
 *   0x140c326eb sub_140396550
 *   0x140c32737 sub_1402d7bd0
 *   0x140c32755 sub_140324c10
 *   0x140c32769 sub_140bdb180
 *   0x140c32777 (indirect)
 *   0x140c3279f sub_140c3b450
 *   0x140c327a7 sub_140c3b6a0
 *   0x140c327ca (indirect)
 *   0x140c327fc (indirect)
 *   0x140c3281c sub_140c3b450
 *   0x140c32840 sub_140324820
 *   0x140c3285a sub_140324820
 *   0x140c32874 sub_140c3b450
 *   0x140c32890 sub_140c3b450
 *   0x140c3289a sub_140bdc6c0
 *   0x140c328a9 sub_140324820
 *   0x140c328b7 sub_140324820
 *   0x140c328c4 __security_check_cookie
 * structure: 33 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d76c80 u"Beacon (%s) received reservation update request from (%s)"
 *   0x141d76d00 u"Beacon (%s) overflowed buffer trying to add reservation: Lea..."
 *   0x141d76da0 u"Skipping Player 0x%016I64X, Skill (%d), Mu (%f), Sigma (%f)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aff0 g_14250aff0 read 8
 *   0x14250b410 g_14250b410 read 8
 * class: class_141d8aed0 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: void class_141d8aed0__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8aed0::vf80 at 0x140c21151, through class_141d8aed0::vf82
 */
struct s_140c322a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_2) == 88, "");

struct s_140c322a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_1) == 28, "");

struct class_141d8aed0; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_64, f0xf8_8 */

struct s_140c322a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_32) == 8, "");

struct s_140c322a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c322a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_34) == 12, "");

struct s_140c322a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_35) == 76, "");

struct s_140bdb180_1; /* likely: accessed elsewhere (types.h) */

struct s_140c322a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_36) == 88, "");

struct s_140c322a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_37) == 88, "");

struct s_140c322a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_38) == 88, "");

struct s_140c322a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c322a0_39) == 88, "");

// 0x140c322a0 class_141d8aed0__vf82 (1604 bytes)
// likely: that there is no result (heuristic)
void class_141d8aed0__vf82(struct class_141d8aed0 *this, struct s_140c322a0_1 *a2, struct s_140c322a0_2 *a3)
{
    void *v1, *v9, *v36, *v52, *v55, *v58, *v60;
    struct s_140c322a0_32 *v2;
    uint8_t v3, v4, v5, v6;
    uint32_t v7, v25, v41, v44;
    uint64_t v8, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24, v32, v33, v34, v37, v40,
        v45, v48, v49, v51, v59, v61, v62, v63, v64;
    struct s_140c322a0_33 *v10;
    int64_t v15;
    int32_t v23, v26, v28, v30, v35, v38, v39, v42, v46, v47, v53, v54, v56, v57;
    struct s_140c322a0_35 *v27, *v29;
    struct s_140c322a0_34 *v31;
    struct s_140bdb180_1 *v43, *v50;
    uint128_t local_150;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_58[16];

    local_128 = (uint64_t)a3;
    v1 = (void *)a3->f0x50_64;
    v2 = (struct s_140c322a0_32 *)VCALL(v1, 17)(v1, local_58) /* likely */;
    v3 = v2->f0x4_8;
    v4 = v2->f0x5_8;
    v5 = v2->f0x6_8;
    v6 = v2->f0x7_8;
    v7 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v2->f0x2_16) /* likely */;
    sub_140398300(&local_118, u"%i.%i.%i.%i:%i", v3, v4, v5, v6, v7) /* likely */;
    v8 = *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0;
    v9 = (void *)this + 132;
    v10 = (struct s_140c322a0_33 *)sub_1403c4d50(v9, &local_138);
    if (v10->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = v10->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) received reservation update request from (%s)", v11, v8) /* likely */;
    *(uint64_u *)local_130 = 0;
    v12 = local_138;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_138 = 0;
    }
    *(uint64_u *)local_110 = 0;
    v13 = local_118;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint128_u *)&local_a8[32] = 0;
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)local_68 = 0;
    sub_140bde6e0(a2, local_a8);
    v14 = a2->f0x10_64;
    v15 = v14 + 4;
    if (v15 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v16 = 0;
    } else {
        v17 = a2->f0x0_64 + v14;
        v16 = ((((*(uint8_t *)(v17 + 1) | ((uint32_t)*(uint8_t *)v17 << 8)) << 8) | *(uint8_t *)(v17 + 2)) << 8) | *(uint8_t *)(v17 + 3);
        a2->f0x10_64 = v15;
    }
    *(uint128_u *)local_108 = 0;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)local_c8 = 0;
    *(uint128_u *)local_b8 = 0;
    v18 = *(uint64_u *)local_a8;
    *(uint64_u *)&local_108[8] = v18;
    local_f8 = *(uint128_u *)&local_a8[8];
    local_e8 = *(uint128_u *)&local_a8[24];
    *(uint64_u *)local_d8 = *(uint64_u *)&local_a8[40];
    v19 = *(uint64_u *)&local_78[8];
    *(uint32_u *)&local_c8[4] = v19;
    *(uint32_u *)local_c8 = v19;
    v20 = *(uint64_u *)&local_d8[8];
    if (v20 != 0 || (int32_t)v19 >= 1) {
        v21 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
        *(uint64_u *)&local_d8[8] = v21;
    } else {
        v21 = 0;
    }
    v22 = *(uint64_u *)local_78;
    if ((uint32_t)v19 != 0) {
        memcpy(v21, v22, (int64_t)(int32_t)v19 << 1) /* likely */;
    }
    *(uint8_t *)&local_c8[8] = *(uint8_t *)local_68;
    *(uint8_t *)&local_c8[9] = *(uint8_t *)&local_68[1];
    v23 = a2->f0x8_32 - a2->f0x10_32;
    if ((v23 < 1 ? 0 : v23) >= (int32_t)((uint32_t)v16 * 100)) {
        v24 = *(int32_u *)&local_b8[8];
        v25 = v24 + v16;
        *(uint32_u *)&local_b8[8] = v25;
        v26 = *(uint32_u *)&local_b8[12];
        if ((int32_t)v25 <= v26) {
            v27 = *(ptr_u *)local_b8;
        } else {
            v28 = (uint32_t)sub_1402d7bd0(v25, (uint32_t)v26, 104);
            *(uint32_u *)&local_b8[12] = v28;
            v27 = *(ptr_u *)local_b8;
            if (v27 != NULL || v28 >= 1) {
                v27 = (struct s_140c322a0_35 *)sub_140324c10(v27, (uint32_t)(v28 * 104), 8) /* likely */;
                *(ptr_u *)local_b8 = v27;
            }
        }
        memset((void *)v27 + v24 * 104, 0, (int64_t)(int32_t)v16 * 104) /* likely */;
        if ((int32_t)v16 >= 1) {
            v29 = v27;
            do {
                sub_140bde280(a2, v29);
                v29 = (void *)v29 + 104;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        v30 = v25;
    } else {
        a2->f0x18_32 = 1;
        v31 = (struct s_140c322a0_34 *)sub_1403c4d50(v9, &local_138);
        if (v31->f0x8_32 == 0) {
            v32 = (uint64_t)&g_141a682c0;
        } else {
            v32 = v31->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) overflowed buffer trying to add reservation: Leader 0x%016I64X", v32, v18) /* likely */;
        *(uint64_u *)local_130 = 0;
        v33 = local_138;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
        v30 = *(uint32_u *)&local_b8[8];
        v27 = *(ptr_u *)local_b8;
    }
    if (this->f0xf8_8 != 1) {
        if ((int32_t)this->f0xcc_32 >= (int32_t)this->f0xc8_32) {
            v34 = 1;
            sub_140c3b450(this, v34, *(uint64_u *)(local_128 + 80));
        } else {
            v35 = (uint32_t)sub_140c1cd70(this, local_a8);
            if (v35 == -1) {
                sub_140c3b450(this, 5, *(uint64_u *)(local_128 + 80));
                v22 = *(uint64_u *)local_78;
            } else {
                v36 = (void *)((int64_t)v35 * 96 + this->f0xd0_64);
                v37 = sub_140c1eca0(this, *(uint32_u *)v36);
                v38 = this->f0xc4_32 - (uint32_t)v37;
                v39 = v38 < 1 ? 0 : v38;
                local_120 = v39;
                local_138 = 0;
                *(uint64_u *)local_130 = 0;
                v40 = v30;
                local_118 = v40;
                if (v30 < 1) {
                    v41 = 0;
                    v42 = v39;
                    v43 = NULL;
                } else {
                    v41 = 0;
                    v44 = 0;
                    v43 = NULL;
                    do {
                        if ((uint32_t)sub_140c1f6a0(this, v36, v27) != -1) {
                            local_150 = *(uint128_u *)((void *)v27 + 80);
                            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Skipping Player 0x%016I64X, Skill (%d), Mu (%f), Sigma (%f)", v27->f0x0_64, v27->f0x48_32) /* likely */;
                            v45 = v40;
                        } else {
                            v46 = v41 + 1;
                            *(uint32_u *)local_130 = v46;
                            if (v46 > (int32_t)v44) {
                                v47 = (uint32_t)sub_1402d7bd0((uint32_t)v46, v44, 104);
                                *(uint32_u *)&local_130[4] = v47;
                                if (v43 != NULL || v47 >= 1) {
                                    v43 = (struct s_140bdb180_1 *)sub_140324c10(v43, (uint32_t)(v47 * 104), 8) /* likely */;
                                    local_138 = (uint64_t)v43;
                                    v44 = v47;
                                } else {
                                    v44 = v47;
                                }
                            }
                            sub_140bdb180((void *)v43 + (int64_t)(int32_t)v41 * 104, v27);
                            v45 = local_118;
                            v41 = v46;
                        }
                        v40 = v45 - 1;
                        local_118 = v40;
                        v27 = (void *)v27 + 104;
                    } while (v45 != 1);
                    v42 = local_120;
                }
                if ((int32_t)v41 > v42) {
                    v48 = 2;
                    sub_140c3b450(this, v48, *(uint64_u *)(local_128 + 80));
                } else if ((int32_t)v41 < 1) {
                    v49 = 4;
                    sub_140c3b450(this, v49, *(uint64_u *)(local_128 + 80));
                } else {
                    v50 = v43;
                    v51 = v41;
                    do {
                        v52 = v36 + 88;
                        v53 = *(uint32_u *)v52;
                        v54 = v53 + 1;
                        *(uint32_u *)v52 = v54;
                        v55 = v36 + 92;
                        v56 = *(uint32_u *)v55;
                        if (v54 <= v56) goto continue_140c3275e;
                        v57 = (uint32_t)sub_1402d7bd0((uint32_t)v54, (uint32_t)v56, 104);
                        *(uint32_u *)v55 = v57;
                        v58 = v36 + 80;
                        v59 = *(uint64_u *)v58;
                        if (v59 != 0 || v57 >= 1) {
                            *(uint64_u *)v58 = sub_140324c10(v59, (uint32_t)(v57 * 104), 8) /* likely */;
                        }
                    continue_140c3275e:
                        sub_140bdb180((int64_t)v53 * 104 + *(uint64_u *)(v36 + 80), v50);
                        this->vt->vf87(this, v50) /* likely */;
                        v50 = (void *)v50 + 104;
                        v51 = v51 - 1;
                    } while (v51 != 0);
                    this->f0xcc_32 = this->f0xcc_32 + v41;
                    sub_140c3b450(this, 6, *(uint64_u *)(local_128 + 80));
                    sub_140c3b6a0(this);
                    this->vt->vf69(this, *(uint64_u *)&g_14250aff0, (void *)this + 256, 0, 0) /* likely */;
                    if (this->f0xcc_32 == this->f0xc8_32) {
                        this->vt->vf69(this, *(uint64_u *)&g_14250b410, (void *)this + 288, 0, 0) /* likely */;
                    }
                }
                if ((int32_t)v41 >= 1) {
                    v60 = (void *)v43 + 48;
                    v61 = (int32_t)v41;
                    do {
                        *(uint64_u *)(v60 + 8) = 0;
                        v62 = *(uint64_u *)v60;
                        if (v62 != 0) {
                            sub_140324820(v62) /* likely */;
                            *(uint64_u *)v60 = 0;
                        }
                        v60 = v60 + 104;
                        v61 = v61 - 1;
                    } while (v61 != 0);
                }
                if (v43 != NULL) {
                    sub_140324820(v43) /* likely */;
                }
                v22 = *(uint64_u *)local_78;
            }
        }
    } else {
        v63 = 7;
        sub_140c3b450(this, v63, *(uint64_u *)(local_128 + 80));
    }
    sub_140bdc6c0(local_b8);
    v64 = *(uint64_u *)&local_d8[8];
    if (v64 != 0) {
        sub_140324820(v64) /* likely */;
    }
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
