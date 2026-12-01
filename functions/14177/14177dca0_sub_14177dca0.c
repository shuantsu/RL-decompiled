/* sub_14177dca0 @ 0x14177dca0
 * 1758 bytes, 50 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177dee9 sub_141771df0
 *   0x14177def9 sub_141771df0
 *   0x14177df0c sub_141779e20
 *   0x14177df72 sub_141771df0
 *   0x14177dfe2 sub_141779e20
 *   0x14177e0c1 sub_141771df0
 *   0x14177e11d sub_141779e20
 *   0x14177e215 sub_14177bcf0
 *   0x14177e24a sub_141788780
 *   0x14177e259 sub_14177ace0
 *   0x14177e279 sub_14177ad10
 * structure: 31 ifs, 0 switches, 1 loops, 12 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14177dca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177dca0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_14177dca0_32 * */
            uint8_t _pad_0x20[12];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* struct s_14177dca0_33 * */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[24];
            uint32_t f0x9c_32;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[4];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177dca0_0) == 166, "");

struct s_14177dca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177dca0_32) == 40, "");

struct s_14177dca0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14177dca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177dca0_33) == 16, "");

struct s_14177dca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177dca0_34) == 8, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177dca0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177dca0_35) == 12, "");

struct s_14177dca0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177dca0_36) == 12, "");

// 0x14177dca0 sub_14177dca0 (1758 bytes)
// likely: that there is no result (heuristic)
void sub_14177dca0(struct s_14177dca0_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint32_t v4, v28, v45, v48, v49, v50, v51;
    void *v14, *v17, *v19, *v20, *v21;
    int32_t v15;
    struct s_14177dca0_32 *v16;
    uint64_t v18;
    struct s_14177dca0_33 *v43;
    struct s_14177dca0_34 *v44;
    struct s_14177dca0_35 *v46;
    struct s_14177dca0_36 *v47;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[24];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint64_t)a2 >= a3) {
        return;
    }
    shadow_2 = a3;
    do {
        a1->f0x78_32 = a1->f0x78_32 + 1;
        v1 = a1->f0x50_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        v3 = a1->f0x38_f32;
        if (as_f32(as_u32(v1) & 0x7fffffff) > v2 + v3) {
            v4 = 0;
        } else {
            v5 = a1->f0x54_f32 - *(float_u *)(a2 + 4);
            v6 = a1->f0x3c_f32;
            v7 = *(float_u *)(a2 + 16);
            if (as_f32(as_u32(v5) & 0x7fffffff) > v6 + v7) {
                v4 = 0;
            } else {
                v8 = a1->f0x58_f32 - *(float_u *)(a2 + 8);
                v9 = a1->f0x40_f32;
                v10 = *(float_u *)(a2 + 20);
                if (as_f32(as_u32(v8) & 0x7fffffff) > v9 + v10) {
                    v4 = 0;
                } else {
                    v11 = a1->f0x48_f32;
                    v12 = a1->f0x4c_f32;
                    if (as_f32(as_u32(v11 * v8 - v12 * v5) & 0x7fffffff) > v10 * v6 + v9 * v7) {
                        v4 = 0;
                    } else {
                        v13 = a1->f0x44_f32;
                        if (as_f32(as_u32(v12 * v1 - v13 * v8) & 0x7fffffff) > v9 * v2 + v10 * v3) {
                            v4 = 0;
                        } else {
                            v4 = !(as_f32(as_u32(v13 * v5 - v11 * v1) & 0x7fffffff) > v6 * v2 + v7 * v3);
                        }
                    }
                }
            }
        }
        v14 = a2 + 24;
        v15 = *(uint32_u *)v14;
        if (v15 <= -1) {
            if (v4 == 0) goto L_b44;
            v16 = (struct s_14177dca0_32 *)a1->f0x18_64;
            v17 = (void *)v16->f0x20_64;
            v18 = v16->f0x18_64 + (uint64_t)((uint32_t)v15 & 0x3fffffff) * 12;
            v19 = v17 + (uint64_t)*(uint32_u *)v18 * 12;
            v20 = v17 + (uint64_t)*(uint32_u *)(v18 + 4) * 12;
            v21 = v17 + (uint64_t)*(uint32_u *)(v18 + 8) * 12;
            if (v19 != NULL && v20 != NULL && v21 != NULL) {
                a1->f0x7c_32 = a1->f0x7c_32 + 1;
                sub_141771df0(v20, &local_158, v19);
                sub_141771df0(v21, &local_168, v19);
                sub_141779e20((void *)a1 + 44, &local_128, &local_168);
                v22 = as_f32(local_128);
                v23 = as_f32(local_124);
                v24 = as_f32(local_120);
                v25 = as_f32(local_158) * v22 + as_f32(local_154) * v23 + as_f32(local_150) * v24;
                if (a1->f0xa5_8 == 0) {
                    if (v25 > -1e-6f && !(v25 >= 1e-6f)) goto L_b41;
                    v26 = 1.0f / v25;
                    sub_141771df0((void *)a1 + 32, &local_138, v19);
                    v27 = (as_f32(local_138) * v22 + as_f32(local_134) * v23 + as_f32(local_130) * v24) * v26;
                    a1->f0x64_32 = as_u32(v27);
                    v28 = a1->f0x64_32;
                    if ((int32_t)v28 < 0 || v28 > 0x3f800000) goto L_b41;
                    sub_141779e20(&local_138, &local_108, &local_158);
                    v29 = as_f32(local_104);
                    v30 = as_f32(local_108);
                    v31 = as_f32(local_100);
                    v32 = (v29 * a1->f0x30_f32 + v30 * a1->f0x2c_f32 + v31 * a1->f0x34_f32) * v26;
                    a1->f0x68_32 = as_u32(v32);
                    if ((int32_t)a1->f0x68_32 < 0) goto L_b41;
                    if (v32 + v27 > 1.0f) goto L_b41;
                    a1->f0x60_32 = as_u32((v30 * as_f32(local_168) + v29 * as_f32(local_164) + v31 * as_f32(local_160)) * v26);
                    if ((int32_t)a1->f0x60_32 < 0) goto L_b41;
                } else {
                    if (!(v25 >= 1e-6f)) goto L_b41;
                    sub_141771df0((void *)a1 + 32, &local_148, v19);
                    v33 = a1->f0xa0_f32;
                    v34 = as_f32(local_148) * v22 + as_f32(local_144) * v23 + as_f32(local_140) * v24;
                    v35 = as_f32(as_u32(v33) ^ 0x80000000);
                    a1->f0x64_32 = as_u32(v34);
                    if (!(v34 >= v35)) goto L_b41;
                    v36 = v33 + v25;
                    if (v34 > v36) goto L_b41;
                    sub_141779e20(&local_148, &local_118, &local_158);
                    v37 = as_f32(local_114);
                    v38 = as_f32(local_118);
                    v39 = as_f32(local_110);
                    v40 = v37 * a1->f0x30_f32 + v38 * a1->f0x2c_f32 + v39 * a1->f0x34_f32;
                    a1->f0x68_32 = as_u32(v40);
                    if (!(v40 >= v35)) goto L_b41;
                    if (v40 + v34 > v36) goto L_b41;
                    v41 = as_f32(local_168) * v38 + as_f32(local_164) * v37 + as_f32(local_160) * v39;
                    a1->f0x60_32 = as_u32(v41);
                    if ((int32_t)a1->f0x60_32 < 0) goto L_b41;
                    v42 = 1.0f / v25;
                    a1->f0x60_32 = as_u32(v41 * v42);
                    a1->f0x64_32 = as_u32(v34 * v42);
                    a1->f0x68_32 = as_u32(v42 * v40);
                }
                if (a1->f0x60_32 < a1->f0x9c_32) {
                    a1->f0x80_32 = a1->f0x80_32 + 1;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v43 = (struct s_14177dca0_33 *)a1->f0x70_64;
                    a1->f0x5c_32 = *(uint32_u *)v14 & 0x3fffffff;
                    if (v43 != NULL) {
                        if (a1->f0xa4_8 == 0 || v43->f0x4_32 < 4) {
                            if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                if (v43->f0x4_32 + 4 > v43->f0x0_32) {
                                    sub_14177bcf0(v43, 4);
                                }
                                *(uint128_u *)(v43->f0x8_64 + ((uint64_t)v43->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                v43->f0x4_32 = v43->f0x4_32 + 4;
                            }
                        } else {
                            v44 = (struct s_14177dca0_34 *)v43->f0x8_64;
                            if (v44 != NULL && v44->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                *(uint128_u *)v44 = *(uint128_u *)&a1->f0x5c_32;
                            }
                        }
                    }
                    v45 = a1->f0x60_32;
                    a1->f0x9c_32 = v45;
                    v46 = (struct s_14177dca0_35 *)sub_14177ace0(sub_141788780(local_f8, 0.5f, (void *)a1 + 44), local_ec, v45);
                    a1->f0x44_64 = v46->f0x0_64;
                    a1->f0x4c_32 = v46->f0x8_32;
                    v47 = (struct s_14177dca0_36 *)sub_14177ad10((void *)a1 + 32, local_e0, (void *)a1 + 68);
                    v48 = a1->f0x48_32;
                    a1->f0x50_64 = v47->f0x0_64;
                    v49 = v47->f0x8_32;
                    v50 = a1->f0x44_32;
                    a1->f0x3c_32 = v48 & 0x7fffffff;
                    a1->f0x38_32 = v50 & 0x7fffffff;
                    v51 = (uint128_t)a1->f0x4c_32 & 0x7fffffff;
                    a1->f0x58_32 = v49;
                    a1->f0x40_32 = v51;
                }
            }
        L_b41:
            if ((uint8_t)(a1->f0x8_32 & 5) == 5) break;
            a3 = shadow_2;
        }
        if (v4 != 0) goto continue_b46;
    L_b44:
        if (v15 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b46:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
