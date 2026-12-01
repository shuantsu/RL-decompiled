/* sub_140aac5c0 @ 0x140aac5c0
 * 1868 bytes, 59 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aac6b8 sub_140a7e1e0
 *   0x140aac6e4 memset (import)
 *   0x140aac878 sub_14041d440
 *   0x140aac8f8 sub_14041d440
 *   0x140aac985 sub_14041d440
 *   0x140aac9f1 sub_14041d440
 *   0x140aaca50 sub_1402d7bd0
 *   0x140aaca69 sub_140a64600
 *   0x140aacbb6 sub_140aacd10
 *   0x140aacc21 memmove (import)
 *   0x140aacc36 sub_1402d7bd0
 *   0x140aacc55 sub_140a64600
 *   0x140aacca7 sub_140a9ecb0
 * structure: 28 ifs, 0 switches, 9 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_140aac5c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140aac5c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_3) == 12, "");

struct s_140aac5c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_2) == 12, "");

struct s_140aac5c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_1) == 12, "");

struct s_140aac5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aac5c0_33 * */
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_0) == 196, "");

struct s_140aac5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64;
    uint32_t f0x520_32;
    uint32_t f0x524_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_32) == 1320, "");

struct s_140aac5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24056];
    uint32_t f0x5df8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_33) == 24060, "");

struct s_140aac5c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
    uint32_t f0x608_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_34) == 1548, "");

struct s_140aac5c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint32_t f0x658_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_35) == 1628, "");

struct s_140aac5c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_36) == 136, "");

struct s_140aac5c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_37) == 12, "");

struct s_140aac5c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_38) == 136, "");

struct s_140aac5c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_39) == 136, "");

struct s_140aac5c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aac5c0_40) == 56, "");

struct s_140a9ecb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140aac5c0 sub_140aac5c0 (1868 bytes)
// likely: that there is no result (heuristic)
void sub_140aac5c0(struct s_140aac5c0_0 *a1, struct s_140aac5c0_1 *a2, struct s_140aac5c0_2 *a3, struct s_140aac5c0_3 *a4)
{
    uint64_t v1, v8, v12, v20, v21, v23, v25, v27, v32, v36, v45, v48, v50, v53, v54, v55;
    int32_t v2, v6, v9, v28, v30, v33, v35, v37, v39, v40, v41, v42, v43, v44, v49, v52, v56, v57;
    struct s_140aac5c0_32 *v3;
    void *v4;
    uint32_t v5, v7, v18, v51;
    struct s_140aac5c0_33 *v10;
    struct s_140aac5c0_34 *v11;
    float v13, v14, v15, v16, v17, v22, v24, v26, v47;
    struct s_140aac5c0_35 *v19;
    struct s_140aac5c0_36 *v29;
    struct s_140aac5c0_37 *v31;
    struct s_140aac5c0_38 *v34;
    struct s_140aac5c0_39 *v38;
    struct s_140aac5c0_40 *v46;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint128_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    *(ptr_u *)shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    if (a2->f0x8_32 == 0 && (int32_t)a3->f0x8_32 <= 0 && a4->f0x8_32 == 0 && a1->f0xc0_32 == 0) {
        return;
    }
    if ((int32_t)a4->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a4->f0x0_64);
            v4 = (void *)v3 + 1288;
            v5 = *(uint32_u *)(a1->f0x0_64 + 0x5df8);
            v3->f0x520_32 = 0;
            v6 = (int32_t)(v5 + 31) / 32;
            v7 = v6 << 5;
            if (v3->f0x524_32 != v7) {
                v3->f0x524_32 = v7;
                sub_140a7e1e0(v4, 0);
            }
            if (v5 != 0) {
                v3->f0x520_32 = v5;
                v8 = v3->f0x518_64;
                memset((v8 == 0 ? (uint64_t)v4 : 0) | v8, 0, (int64_t)v6 << 2) /* likely */;
            }
            v9 = v2 + 1;
            a4 = (struct s_140aac5c0_3 *)shadow_3;
            a1 = (struct s_140aac5c0_0 *)shadow_0;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)a4->f0x8_32);
        a2 = *(ptr_u *)shadow_1;
    }
    v10 = (struct s_140aac5c0_33 *)a1->f0x0_64;
    v11 = (void *)v10 + 0x6870;
    *(ptr_u *)local_1f8 = v11;
    *(uint128_u *)local_1e8 = *(uint128_u *)((void *)v10 + 0x6ed0);
    local_1d8 = *(uint128_u *)((void *)v10 + 0x6ee0);
    *(uint128_u *)local_1c8 = *(uint128_u *)((void *)v10 + 0x6ef0);
    local_1b8 = 0;
    *(uint64_u *)local_1b0 = 0;
    v12 = *(uint32_u *)shadow_1;
    do {
        *(ptr_u *)shadow_1 = v11;
        v12 = (uint32_t)v12 & 0xfffffff0;
        v13 = *(float_u *)&local_1c8[4];
        v14 = *(float_u *)&local_1e8[8];
        v15 = *(float_u *)&local_1e8[4];
        v16 = *(float_u *)local_1e8;
        v17 = *(float_u *)local_1c8;
        do {
            v18 = (uint32_t)v12 & 7;
            local_148 = v18;
            v19 = *(ptr_u *)((void *)v11 + ((uint64_t)v18 << 3) + 1560);
            if (v19 != NULL && (v19->f0x658_32 & 0x7fffffff) != 0) {
                v20 = (uint32_t)v12;
                v21 = (uint32_t)(v20 >> 2) & 1;
                local_130 = v21;
                v22 = v13 * *(float_u *)(g_1422f60a0 + (v21 << 2)) + v14;
                v23 = (uint32_t)(v20 >> 1) & 1;
                local_138 = v23;
                v24 = v13 * *(float_u *)(g_1422f60a0 + (v23 << 2)) + v15;
                v25 = (uint32_t)v12 & 1;
                local_140 = v25;
                v26 = v13 * *(float_u *)(g_1422f60a0 + (v25 << 2)) + v16;
                if ((int32_t)a2->f0x8_32 >= 1) {
                    v27 = 0;
                    v28 = 0;
                    do {
                        v29 = *(ptr_u *)(v27 + a2->f0x0_64);
                        local_1a8 = as_u32(v17);
                        local_1a4 = as_u32(v17);
                        local_1a0 = as_u32(v17);
                        local_19c = as_u32(v26 + v29->f0x7c_f32);
                        local_198 = as_u32(v24 + v29->f0x80_f32);
                        local_194 = as_u32(v22 + v29->f0x84_f32);
                        if ((uint32_t)sub_14041d440((void *)v29 + 640, &local_19c, &local_1a8) != 0) goto L_b36;
                        v30 = v28 + 1;
                        v27 = v27 + 8;
                        v28 = v30;
                    } while (v28 < (int32_t)a2->f0x8_32);
                }
                v31 = (struct s_140aac5c0_37 *)shadow_2;
                if ((int32_t)v31->f0x8_32 >= 1) {
                    v32 = 0;
                    v33 = 0;
                    do {
                        v34 = *(ptr_u *)(v32 + v31->f0x0_64);
                        local_190 = as_u32(v17);
                        local_18c = as_u32(v17);
                        local_188 = as_u32(v17);
                        local_184 = as_u32(v26 + v34->f0x7c_f32);
                        local_180 = as_u32(v24 + v34->f0x80_f32);
                        local_17c = as_u32(v22 + v34->f0x84_f32);
                        if ((uint32_t)sub_14041d440((void *)v34 + 928, &local_184, &local_190) != 0) goto L_b36;
                        v35 = v33 + 1;
                        v31 = (struct s_140aac5c0_37 *)shadow_2;
                        v32 = v32 + 8;
                        v33 = v35;
                    } while (v33 < (int32_t)v31->f0x8_32);
                }
                if ((int32_t)a4->f0x8_32 >= 1) {
                    v36 = 0;
                    v37 = 0;
                    do {
                        v38 = *(ptr_u *)(v36 + a4->f0x0_64);
                        local_178 = as_u32(v17);
                        local_174 = as_u32(v17);
                        local_170 = as_u32(v17);
                        local_16c = as_u32(v26 + v38->f0x7c_f32);
                        local_168 = as_u32(v24 + v38->f0x80_f32);
                        local_164 = as_u32(v22 + v38->f0x84_f32);
                        if ((uint32_t)sub_14041d440((void *)v38 + 352, &local_16c, &local_178) != 0) goto L_b36;
                        v39 = v37 + 1;
                        v36 = v36 + 8;
                        v37 = v39;
                    } while (v37 < (int32_t)a4->f0x8_32);
                }
                if ((int32_t)a1->f0xc0_32 >= 1) {
                    v40 = 0;
                    do {
                        local_160 = as_u32(v17);
                        local_15c = as_u32(v17);
                        local_158 = as_u32(v17);
                        local_154 = as_u32(v26);
                        local_150 = as_u32(v24);
                        local_14c = as_u32(v22);
                        if ((uint32_t)sub_14041d440((int64_t)v40 * 320 + (a1->f0xb8_64 + 16), &local_154, &local_160) != 0) goto L_b36;
                        v41 = v40 + 1;
                        v40 = v41;
                    } while (v40 < (int32_t)a1->f0xc0_32);
                }
                goto L_b33;
            L_b36:
                v42 = *(uint32_u *)local_1b0;
                v43 = v42 + 1;
                *(uint32_u *)local_1b0 = v43;
                v44 = *(uint32_u *)&local_1b0[4];
                if (v43 > v44) {
                    v45 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 64);
                    *(uint32_u *)&local_1b0[4] = v45;
                    sub_140a64600(&local_1b8, (uint32_t)v42, (uint32_t)v45, 64);
                    v13 = *(float_u *)&local_1c8[4];
                    v16 = *(float_u *)local_1e8;
                    v15 = *(float_u *)&local_1e8[4];
                    v14 = *(float_u *)&local_1e8[8];
                    v17 = *(float_u *)local_1c8;
                }
                v46 = (struct s_140aac5c0_40 *)(((int64_t)v42 << 6) + local_1b8);
                if (v46 != NULL) {
                    v46->f0x0_64 = 0;
                    *(uint64_u *)&v46->f0x10_32 = 0;
                    v46->f0x18_32 = 0;
                    *(uint64_u *)&v46->f0x1c_32 = 0x3f800000;
                    *(uint64_u *)&v46->f0x24_32 = 0;
                    v46->f0x2c_32 = 0x3f800000;
                }
                v46->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_1f8 + (local_148 << 3) + 1560);
                v46->f0x10_f32 = v13 * *(float_u *)(g_1422f60a0 + (local_140 << 2)) + v16;
                v46->f0x14_f32 = v13 * *(float_u *)(g_1422f60a0 + (local_138 << 2)) + v15;
                v46->f0x18_f32 = v13 * *(float_u *)(g_1422f60a0 + (local_130 << 2)) + v14;
                v46->f0x1c_32 = 0;
                v46->f0x20_f32 = v17;
                v46->f0x24_f32 = v17;
                v46->f0x28_f32 = v17;
                v46->f0x2c_32 = 0;
                v47 = v17 * 0.5f * 1.0625f;
                v46->f0x30_f32 = v47;
                v46->f0x34_f32 = v17 - v47;
            L_b33:
                v11 = *(ptr_u *)shadow_1;
            }
            if ((uint8_t)v18 > 6) {
                v12 = (uint32_t)v12 | 8;
            } else {
                v12 = (uint32_t)v12 ^ (((uint32_t)(v12 + 1) ^ (uint32_t)v12) & 7);
            }
        } while (((uint8_t)v12 & 8) == 0);
        v48 = shadow_2;
        v49 = 0;
        for (;;) {
            if (v49 < 0 || v49 >= (int32_t)v11->f0x608_32) break;
            v50 = v11->f0x600_64;
            sub_140aacd10(a1, ((v50 == 0 ? (uint64_t)v11 : 0) | v50) + (int64_t)v49 * 96, __noarg, a2, v48, a4);
            v49 = v49 + 1;
            v11 = *(ptr_u *)shadow_1;
        }
        v51 = *(uint32_u *)local_1b0;
        if (v51 == 0) {
            *(uint64_u *)local_128 = 0;
            *(uint128_u *)local_1f8 = *(uint128_u *)local_128;
            *(uint64_u *)local_1e8 = 0;
            *(uint64_u *)&local_1e8[8] = 0x3f80000000000000;
            local_1d8 = u128(0x3f80000000000000, 0x0);
            *(uint128_u *)local_1c8 = local_f8;
        } else {
            v52 = v51 - 1;
            v53 = ((int64_t)v52 << 6) + local_1b8;
            *(uint128_u *)local_1f8 = *(uint128_u *)v53;
            *(uint128_u *)local_1e8 = *(uint128_u *)(v53 + 16);
            local_1d8 = *(uint128_u *)(v53 + 32);
            *(uint128_u *)local_1c8 = *(uint128_u *)(v53 + 48);
            *(uint32_u *)local_1b0 = v52;
            v54 = sub_1402d7bd0((uint32_t)v52, *(uint32_u *)&local_1b0[4], 64);
            if ((uint32_t)v54 != *(uint32_u *)&local_1b0[4]) {
                *(uint32_u *)&local_1b0[4] = v54;
                sub_140a64600(&local_1b8, (uint32_t)v52, (uint32_t)v54, 64);
            }
        }
        v11 = *(ptr_u *)local_1f8;
    } while (v11 != NULL);
    if ((int32_t)a2->f0x8_32 >= 1) {
        v55 = 0;
        v56 = 0;
        do {
            sub_140a9ecb0(*(uint64_u *)(v55 + a2->f0x0_64));
            v57 = v56 + 1;
            v55 = v55 + 8;
            v56 = v57;
        } while (v56 < (int32_t)a2->f0x8_32);
    }
    return;
}
