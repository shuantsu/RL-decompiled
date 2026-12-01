/* class_141d8aed0::vf81 @ 0x140c31ab0
 * name: class_141d8aed0::vf81 (vtable); C name class_141d8aed0__vf81
 * 1403 bytes, 59 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c31aee (indirect)
 *   0x140c31b09 ordinal_15 (import)
 *   0x140c31b30 sub_140398300
 *   0x140c31b57 sub_1403c4d50
 *   0x140c31b83 sub_140396550
 *   0x140c31b9b sub_140324820
 *   0x140c31bb4 sub_140324820
 *   0x140c31bdc sub_140bde6e0
 *   0x140c31c88 sub_140324c10
 *   0x140c31cab memcpy (import)
 *   0x140c31cf8 sub_1403c4d50
 *   0x140c31d29 sub_140396550
 *   0x140c31d40 sub_140324820
 *   0x140c31d62 sub_1402d7bd0
 *   0x140c31d83 sub_140324c10
 *   0x140c31da5 memset (import)
 *   0x140c31dca sub_140bde280
 *   0x140c31e24 sub_140c1cd70
 *   0x140c31e5d (indirect)
 *   0x140c31e91 (indirect)
 *   0x140c31eaf (indirect)
 *   0x140c31ec0 sub_1403c4d50
 *   0x140c31ef6 sub_140396550
 *   0x140c31f0b sub_140324820
 *   0x140c31f26 sub_140c0b470
 *   0x140c31f5c sub_1402d3fe0
 *   0x140c31f74 sub_140c10910
 *   0x140c31f85 sub_140c3b450
 *   0x140c31f8d sub_140c3b6a0
 *   0x140c31f95 sub_140c4a8f0
 *   0x140c31fad sub_140c4a920
 *   0x140c31fce sub_140c3b450
 *   0x140c31fd8 sub_140bdc6c0
 *   0x140c31fec sub_140324820
 *   0x140c31ffe sub_140324820
 *   0x140c3200b __security_check_cookie
 * structure: 26 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d75fb0 u"Beacon (%s) received reservation request from (%s)"
 *   0x141d760a0 u"Beacon (%s) overflowed buffer trying to add reservation: Lea..."
 *   0x141d76330 u"Beacon (%s) added reservation: Leader 0x%016I64X, Team (%d)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8aed0 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: void class_141d8aed0__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8aed0::vf80 at 0x140c2116b, through class_141d8aed0::vf81
 */
struct s_140c31ab0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[14];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31ab0_2) == 88, "");

struct s_140c31ab0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c31ab0_1) == 28, "");

struct class_141d8aed0; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_32, f0xcc_32, f0xf8_8 */

struct s_140c31ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31ab0_32) == 8, "");

struct s_140c31ab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31ab0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c31ab0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31ab0_34) == 12, "");

struct s_140c31ab0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31ab0_35) == 12, "");

// 0x140c31ab0 class_141d8aed0__vf81 (1403 bytes)
// likely: that there is no result (heuristic)
void class_141d8aed0__vf81(struct class_141d8aed0 *this, struct s_140c31ab0_1 *a2, struct s_140c31ab0_2 *a3)
{
    void *v1, *v9;
    struct s_140c31ab0_32 *v2;
    uint8_t v3, v4, v5, v6;
    uint32_t v7, v26;
    uint64_t v8, v11, v12, v13, v14, v16, v17, v18, v19, v20, v25, v28, v30, v31, v34, v35, v36, v40,
        v41, v42, v43, v44;
    struct s_140c31ab0_33 *v10;
    int64_t v15;
    int32_t v21, v22, v23, v24, v27, v29, v32, v37, v38;
    struct s_140c31ab0_34 *v33;
    struct s_140c31ab0_35 *v39;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_108[48];
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (void *)a3->f0x50_64;
    v2 = (struct s_140c31ab0_32 *)VCALL(v1, 17)(v1, local_58) /* likely */;
    v3 = v2->f0x4_8;
    v4 = v2->f0x5_8;
    v5 = v2->f0x6_8;
    v6 = v2->f0x7_8;
    v7 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v2->f0x2_16) /* likely */;
    sub_140398300(&local_120, u"%i.%i.%i.%i:%i", v3, v4, v5, v6, v7) /* likely */;
    v8 = *(uint32_u *)local_118 != 0 ? local_120 : (uint64_t)&g_141a682c0;
    v9 = (void *)this + 132;
    v10 = (struct s_140c31ab0_33 *)sub_1403c4d50(v9, &local_130);
    if (v10->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = v10->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) received reservation request from (%s)", v11, v8) /* likely */;
    local_128 = 0;
    v12 = local_130;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_130 = 0;
    }
    *(uint64_u *)local_118 = 0;
    v13 = local_120;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    *(uint128_u *)local_108 = 0;
    *(uint128_u *)&local_108[16] = 0;
    *(uint128_u *)&local_108[32] = 0;
    *(uint128_u *)local_d8 = 0;
    *(uint64_u *)local_c8 = 0;
    sub_140bde6e0(a2, local_108);
    v14 = a2->f0x10_64;
    v15 = v14 + 4;
    if (v15 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v16 = 0;
    } else {
        v17 = v14 + a2->f0x0_64;
        v16 = ((((((uint32_t)*(uint8_t *)v17 << 8) | *(uint8_t *)(v17 + 1)) << 8) | *(uint8_t *)(v17 + 2)) << 8) | *(uint8_t *)(v17 + 3);
        a2->f0x10_64 = v15;
    }
    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)&local_b8[8] = *(uint64_u *)local_108;
    local_a8 = *(uint128_u *)&local_108[8];
    local_98 = *(uint128_u *)&local_108[24];
    *(uint64_u *)local_88 = *(uint64_u *)&local_108[40];
    v18 = *(uint64_u *)&local_d8[8];
    *(uint32_u *)&local_78[4] = v18;
    *(uint32_u *)local_78 = v18;
    v19 = *(uint64_u *)&local_88[8];
    if (v19 != 0 || (int32_t)v18 >= 1) {
        v20 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
        *(uint64_u *)&local_88[8] = v20;
        v21 = *(uint32_u *)local_78;
    } else {
        v21 = v18;
        v20 = 0;
    }
    if (v21 != 0) {
        memcpy(v20, (uint32_t)v18 != 0 ? *(uint64_u *)local_d8 : (uint64_t)&g_141a682c0, (int64_t)v21 << 1) /* likely */;
    }
    *(uint8_t *)&local_78[8] = *(uint8_t *)local_c8;
    *(uint8_t *)&local_78[9] = *(uint8_t *)&local_c8[1];
    v22 = a2->f0x8_32 - a2->f0x10_32;
    v23 = v22 < 1 ? 0 : v22;
    v24 = (uint32_t)v16 * 100;
    local_138 = v24;
    if (v23 >= v24) {
        v25 = *(int32_u *)&local_68[8];
        v26 = v16 + v25;
        *(uint32_u *)&local_68[8] = v26;
        v27 = *(uint32_u *)&local_68[12];
        if ((int32_t)v26 <= v27) {
            v28 = *(uint64_u *)local_68;
        } else {
            v29 = (uint32_t)sub_1402d7bd0(v26, (uint32_t)v27, 104);
            *(uint32_u *)&local_68[12] = v29;
            v28 = *(uint64_u *)local_68;
            if (v28 != 0 || v29 >= 1) {
                v28 = sub_140324c10(v28, (uint32_t)(v29 * 104), 8) /* likely */;
                *(uint64_u *)local_68 = v28;
            }
        }
        memset(v25 * 104 + v28, 0, (int64_t)(int32_t)v16 * 104, v28) /* likely */;
        if ((int32_t)v16 >= 1) {
            v30 = 0;
            v31 = (uint32_t)v16;
            do {
                sub_140bde280(a2, *(uint64_u *)local_68 + v30);
                v30 = v30 + 104;
                v31 = v31 - 1;
            } while (v31 != 0);
        }
        v32 = local_138;
    } else {
        a2->f0x18_32 = 1;
        v33 = (struct s_140c31ab0_34 *)sub_1403c4d50(v9, &local_130);
        if (v33->f0x8_32 == 0) {
            v34 = (uint64_t)&g_141a682c0;
        } else {
            v34 = v33->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) overflowed buffer trying to add reservation: Leader 0x%016I64X", v34, *(uint64_u *)local_108) /* likely */;
        local_128 = 0;
        v35 = local_130;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
        v32 = v24;
    }
    if (this->f0xf8_8 != 1) {
        if ((int32_t)this->f0xcc_32 >= (int32_t)this->f0xc8_32 || v23 < v32) {
            v36 = 1;
        } else if ((uint32_t)sub_140c1cd70(this, local_108) != -1) {
            v36 = 4;
        } else {
            if ((int32_t)v16 <= (int32_t)this->f0xc4_32 && (int32_t)(this->f0xcc_32 + (uint32_t)v16) <= (int32_t)this->f0xc8_32) {
                if ((uint32_t)this->vt->vf84(this, (uint32_t)v16) /* likely */ != 0) {
                    if (*(int32_u *)&local_68[8] >= 1) {
                        v37 = 0;
                        do {
                            this->vt->vf87(this, (int64_t)v37 * 104 + *(uint64_u *)local_68) /* likely */;
                            v38 = v37 + 1;
                            v37 = v38;
                        } while (v37 < *(int32_u *)&local_68[8]);
                    }
                    *(uint32_u *)local_b8 = 0xffffffff;
                    *(uint32_u *)local_b8 = (uint32_t)this->vt->vf85(this, local_b8) /* likely */;
                    v39 = (struct s_140c31ab0_35 *)sub_1403c4d50(v9, &local_130);
                    if (v39->f0x8_32 == 0) {
                        v40 = (uint64_t)&g_141a682c0;
                    } else {
                        v40 = v39->f0x0_64;
                    }
                    v41 = *(uint64_u *)local_108;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) added reservation: Leader 0x%016I64X, Team (%d)", v40, v41, *(uint32_u *)local_b8) /* likely */;
                    local_128 = 0;
                    v42 = local_130;
                    if (v42 != 0) {
                        sub_140324820(v42) /* likely */;
                    }
                    if (*(uint32_u *)local_b8 != -1) {
                        sub_140c0b470((void *)this + 208, local_b8);
                        this->f0xcc_32 = this->f0xcc_32 + (uint32_t)v16;
                        a3->f0x0_64 = v41;
                        *(uint128_u *)((void *)a3 + 8) = *(uint128_u *)&local_108[8];
                        *(uint128_u *)((void *)a3 + 24) = *(uint128_u *)&local_108[24];
                        a3->f0x28_64 = *(uint64_u *)&local_108[40];
                        sub_1402d3fe0((void *)a3 + 48, local_d8);
                        a3->f0x40_8 = *(uint8_t *)local_c8;
                        a3->f0x41_8 = *(uint8_t *)&local_c8[1];
                        sub_140c10910(this);
                        sub_140c3b450(this, 6, a3->f0x50_64);
                        sub_140c3b6a0(this);
                        sub_140c4a8f0(this);
                        if (this->f0xcc_32 != this->f0xc8_32) goto L_b53;
                        sub_140c4a920(this);
                        goto L_b53;
                    }
                }
            }
            v36 = 2;
        }
    } else {
        v36 = 7;
    }
    sub_140c3b450(this, v36, a3->f0x50_64);
L_b53:
    sub_140bdc6c0(local_68);
    *(uint64_u *)local_78 = 0;
    v43 = *(uint64_u *)&local_88[8];
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
        *(uint64_u *)&local_88[8] = 0;
    }
    v44 = *(uint64_u *)local_d8;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    return;
}
