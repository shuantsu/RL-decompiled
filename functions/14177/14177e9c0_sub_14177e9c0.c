/* sub_14177e9c0 @ 0x14177e9c0
 * 1622 bytes, 52 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177ec16 sub_141771df0
 *   0x14177ec26 sub_141771df0
 *   0x14177ec39 sub_141779e20
 *   0x14177ec9d sub_141771df0
 *   0x14177ed0d sub_141779e20
 *   0x14177edeb sub_141771df0
 *   0x14177ee47 sub_141779e20
 *   0x14177ef38 sub_14177bcf0
 * structure: 33 ifs, 0 switches, 1 loops, 17 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_14177e9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177e9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_14177e9c0_32 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[24];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_14177e9c0_33 * */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177e9c0_0) == 166, "");

struct s_14177e9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177e9c0_32) == 40, "");

struct s_14177e9c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14177e9c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177e9c0_33) == 16, "");

struct s_14177e9c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177e9c0_34) == 8, "");

// 0x14177e9c0 sub_14177e9c0 (1622 bytes)
// likely: that there is no result (heuristic)
void sub_14177e9c0(struct s_14177e9c0_0 *a1, void *a2, uint64_t a3)
{
    float v1, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v25, v26, v27, v28, v29, v30, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    void *v2, *v5, *v7, *v17, *v20, *v23;
    uint32_t v3, v31;
    int32_t v18;
    struct s_14177e9c0_32 *v19;
    uint64_t v21, v22, v24;
    struct s_14177e9c0_33 *v46;
    struct s_14177e9c0_34 *v47;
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
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint64_t)a2 >= a3) {
        return;
    }
    shadow_2 = a3;
    do {
        a1->f0x78_32 = a1->f0x78_32 + 1;
        v1 = a1->f0x20_f32 - *(float_u *)a2;
        shadow_1 = as_u32(v1);
        v2 = a2 + 12;
        if ((shadow_1 & 0x7fffffff) > *(uint32_u *)v2) {
            if (v1 * a1->f0x2c_f32 >= 0.0f) {
                v3 = 0;
                goto L_b15;
            }
        }
        v4 = a1->f0x24_f32 - *(float_u *)(a2 + 4);
        shadow_1 = as_u32(v4);
        v5 = a2 + 16;
        if ((shadow_1 & 0x7fffffff) > *(uint32_u *)v5) {
            if (v4 * a1->f0x30_f32 >= 0.0f) {
                v3 = 0;
                goto L_b15;
            }
        }
        v6 = a1->f0x28_f32 - *(float_u *)(a2 + 8);
        shadow_1 = as_u32(v6);
        v7 = a2 + 20;
        if ((shadow_1 & 0x7fffffff) > *(uint32_u *)v7) {
            if (v6 * a1->f0x34_f32 >= 0.0f) {
                v3 = 0;
                goto L_b15;
            }
        }
        v8 = a1->f0x30_f32;
        v9 = a1->f0x34_f32;
        v10 = a1->f0x40_f32;
        v11 = a1->f0x3c_f32;
        v12 = *(float_u *)v5;
        v13 = *(float_u *)v7;
        if (as_f32(as_u32(v8 * v6 - v9 * v4) & 0x7fffffff) > v11 * v13 + v10 * v12) {
            v3 = 0;
        } else {
            v14 = a1->f0x2c_f32;
            v15 = a1->f0x38_f32;
            v16 = *(float_u *)v2;
            if (as_f32(as_u32(v9 * v1 - v14 * v6) & 0x7fffffff) > v15 * v13 + v16 * v10) {
                v3 = 0;
            } else {
                v3 = !(as_f32(as_u32(v14 * v4 - v8 * v1) & 0x7fffffff) > v16 * v11 + v15 * v12);
            }
        }
    L_b15:
        v17 = a2 + 24;
        v18 = *(uint32_u *)v17;
        if (v18 <= -1) {
            if (v3 == 0) goto L_b46;
            v19 = (struct s_14177e9c0_32 *)a1->f0x18_64;
            v20 = (void *)v19->f0x20_64;
            v21 = v19->f0x18_64 + (uint64_t)((uint32_t)v18 & 0x3fffffff) * 12;
            v22 = *(uint32_u *)(v21 + 4);
            v23 = v20 + (uint64_t)*(uint32_u *)v21 * 12;
            v24 = *(uint32_u *)(v21 + 8);
            a1->f0x7c_32 = a1->f0x7c_32 + 1;
            sub_141771df0(v20 + v22 * 12, &local_138, v23);
            sub_141771df0(v20 + v24 * 12, &local_148, v23);
            sub_141779e20((void *)a1 + 44, &local_108, &local_148);
            v25 = as_f32(local_108);
            v26 = as_f32(local_104);
            v27 = as_f32(local_100);
            v28 = as_f32(local_138) * v25 + as_f32(local_134) * v26 + v27 * as_f32(local_130);
            if (a1->f0xa5_8 == 0) {
                if (v28 > -1e-6f && !(v28 >= 1e-6f)) goto L_b43;
                v29 = 1.0f / v28;
                sub_141771df0((void *)a1 + 32, &local_118, v23);
                v30 = (as_f32(local_118) * v25 + as_f32(local_114) * v26 + as_f32(local_110) * v27) * v29;
                a1->f0x64_32 = as_u32(v30);
                v31 = a1->f0x64_32;
                if ((int32_t)v31 < 0 || v31 > 0x3f800000) goto L_b42;
                sub_141779e20(&local_118, &local_e8, &local_138);
                v32 = as_f32(local_e4);
                v33 = as_f32(local_e8);
                v34 = as_f32(local_e0);
                v35 = (v32 * a1->f0x30_f32 + v33 * a1->f0x2c_f32 + v34 * a1->f0x34_f32) * v29;
                a1->f0x68_32 = as_u32(v35);
                if ((int32_t)a1->f0x68_32 < 0) goto L_b42;
                if (v35 + v30 > 1.0f) goto L_b42;
                a1->f0x60_32 = as_u32((v33 * as_f32(local_148) + v32 * as_f32(local_144) + v34 * as_f32(local_140)) * v29);
                if ((int32_t)a1->f0x60_32 < 0) goto L_b42;
            } else {
                if (!(v28 >= 1e-6f)) goto L_b43;
                sub_141771df0((void *)a1 + 32, &local_128, v23);
                v36 = a1->f0xa0_f32;
                v37 = as_f32(local_128) * v25 + as_f32(local_124) * v26 + as_f32(local_120) * v27;
                v38 = as_f32(as_u32(v36) ^ 0x80000000);
                a1->f0x64_32 = as_u32(v37);
                if (!(v37 >= v38)) goto L_b42;
                v39 = v36 + v28;
                if (v37 > v39) goto L_b42;
                sub_141779e20(&local_128, &local_f8, &local_138);
                v40 = as_f32(local_f4);
                v41 = as_f32(local_f8);
                v42 = as_f32(local_f0);
                v43 = v40 * a1->f0x30_f32 + v41 * a1->f0x2c_f32 + v42 * a1->f0x34_f32;
                a1->f0x68_32 = as_u32(v43);
                if (!(v43 >= v38)) goto L_b42;
                if (v43 + v37 > v39) goto L_b42;
                v44 = as_f32(local_148) * v41 + as_f32(local_144) * v40 + as_f32(local_140) * v42;
                a1->f0x60_32 = as_u32(v44);
                if ((int32_t)a1->f0x60_32 < 0) goto L_b42;
                v45 = 1.0f / v28;
                a1->f0x60_32 = as_u32(v44 * v45);
                a1->f0x64_32 = as_u32(v37 * v45);
                a1->f0x68_32 = as_u32(v45 * v43);
            }
            a1->f0x80_32 = a1->f0x80_32 + 1;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v46 = (struct s_14177e9c0_33 *)a1->f0x70_64;
            a1->f0x5c_32 = *(uint32_u *)v17 & 0x3fffffff;
            if (v46 != NULL) {
                if (a1->f0xa4_8 == 0 || v46->f0x4_32 < 4) {
                    if ((uint64_t)a1 != 0xffffffffffffffa4) {
                        if (v46->f0x4_32 + 4 > v46->f0x0_32) {
                            sub_14177bcf0(v46, 4);
                        }
                        *(uint128_u *)(v46->f0x8_64 + ((uint64_t)v46->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                        v46->f0x4_32 = v46->f0x4_32 + 4;
                    }
                } else {
                    v47 = (struct s_14177e9c0_34 *)v46->f0x8_64;
                    if (v47 != NULL) {
                        if (!(v47->f0x4_f32 > as_f32(a1->f0x60_32))) goto L_b43;
                        *(uint128_u *)v47 = *(uint128_u *)&a1->f0x5c_32;
                        goto L_b43;
                    }
                }
            }
        L_b42:
        L_b43:
            if ((uint8_t)(a1->f0x8_32 & 5) == 5) break;
            a3 = shadow_2;
        }
        if (v3 != 0) goto continue_b48;
    L_b46:
        if (v18 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b48:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
