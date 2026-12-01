/* sub_1407d9720 @ 0x1407d9720
 * 1216 bytes, 28 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d9935 sub_140785470
 *   0x1407d9b5f sub_1407d9bf0
 *   0x1407d9ba6 sub_140324820
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407d9720(i16 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d9720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9720_2) == 12, "");

struct s_1407d9720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9720_1) == 860, "");

struct s_1407d9720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d9720_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9720_32) == 28, "");

struct s_1407d9720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9720_33) == 860, "");

// 0x1407d9720 sub_1407d9720 (1216 bytes)
// likely: the result (heuristic)
int32_t sub_1407d9720(uint16_t a1, struct s_1407d9720_1 *a2, struct s_1407d9720_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v12, v13, v16, v20, v21, v24, v25, v30, v36, v40, v44;
    void *v2, *v4, *v6, *v22, *v28, *v29;
    float v5, v7, v8, v9, v10, v11, v32, v33, v34, v37, v38, v39;
    uint32_t v14, v41;
    int32_t v15, v17, v18, v23, v26, v35, v42, v43;
    struct s_1407d9720_32 *v19;
    struct s_1407d9720_33 *v27;
    bool v31;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = (uint64_t)a1 * 56;
    v2 = (void *)a2->f0x60_64;
    if (a2->f0x2bc_32 != 0) {
        v3 = v1 + (uint64_t)v2;
        v4 = (void *)(v3 + 8);
        v5 = *(float_u *)v4;
        v6 = (void *)(v3 + 4);
        v7 = *(float_u *)v6;
        v8 = *(float_u *)v3;
        *(float_u *)local_68 = v7 * a2->f0x330_f32 + v8 * a2->f0x320_f32 + v5 * a2->f0x340_f32 + a2->f0x350_f32;
        *(float_u *)&local_68[4] = v8 * a2->f0x324_f32 + v7 * a2->f0x334_f32 + v5 * a2->f0x344_f32 + a2->f0x354_f32;
        local_60 = as_u32(v8 * a2->f0x328_f32 + v7 * a2->f0x338_f32 + v5 * a2->f0x348_f32 + a2->f0x358_f32);
        *(uint32_u *)local_88 = 0x40a00000;
        *(uint32_u *)&local_88[4] = 0x40a00000;
        local_80 = 0x40a00000;
        v9 = *(float_u *)v4;
        v10 = *(float_u *)v6;
        v11 = *(float_u *)v3;
        *(float_u *)local_78 = v10 * a2->f0x330_f32 + v11 * a2->f0x320_f32 + v9 * a2->f0x340_f32 + a2->f0x350_f32;
        *(float_u *)&local_78[4] = v11 * a2->f0x324_f32 + v10 * a2->f0x334_f32 + v9 * a2->f0x344_f32 + a2->f0x354_f32;
        local_70 = as_u32(v11 * a2->f0x328_f32 + v10 * a2->f0x338_f32 + v9 * a2->f0x348_f32 + a2->f0x358_f32);
    } else {
        v12 = v1 + (uint64_t)v2;
        v13 = *(uint64_u *)v12;
        *(uint64_u *)local_68 = v13;
        v14 = *(uint32_u *)(v12 + 8);
        local_60 = v14;
        *(uint32_u *)local_88 = 0x40a00000;
        *(uint32_u *)&local_88[4] = 0x40a00000;
        local_80 = 0x40a00000;
        *(uint64_u *)local_78 = v13;
        local_70 = v14;
    }
    sub_140785470(local_78, local_88, &local_58, 1, 0, 0, 0);
    v15 = *(uint32_u *)local_50;
    if (v15 >= 1) {
        v16 = 0;
        v17 = 0;
        v18 = v15;
        do {
            v19 = *(ptr_u *)(local_58 + v16);
            v20 = a3->f0x0_64;
            v21 = v20 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
            v22 = (void *)v20;
            while ((uint64_t)v22 < v21) {
                if (*(uint64_u *)v22 == (uint64_t)v19) {
                    if ((uint32_t)(((uint64_t)v22 - v20) >> 3) != -1) goto continue_b21;
                    break;
                }
                v22 = v22 + 8;
            }
            v23 = v19->f0x18_32;
            if (v23 < 1) goto continue_b21;
            v24 = 0;
            v25 = 0;
            v26 = v23;
            do {
                v27 = (struct s_1407d9720_33 *)v19->f0x0_64;
                v28 = (void *)v19->f0x10_64;
                v29 = (void *)v27->f0x60_64;
                v30 = (uint64_t)*(uint16_u *)(v28 + v24) * 56 + (uint64_t)v29;
                v31 = v27->f0x2bc_32 != 0;
                if (v31) {
                    v32 = *(float_u *)(v30 + 8);
                    v33 = *(float_u *)(v30 + 4);
                    v34 = *(float_u *)v30;
                    *(float_u *)local_88 = v33 * v27->f0x330_f32 + v34 * v27->f0x320_f32 + v32 * v27->f0x340_f32 + v27->f0x350_f32;
                    *(float_u *)&local_88[4] = v34 * v27->f0x324_f32 + v33 * v27->f0x334_f32 + v32 * v27->f0x344_f32 + v27->f0x354_f32;
                    local_80 = as_u32(v34 * v27->f0x328_f32 + v33 * v27->f0x338_f32 + v32 * v27->f0x348_f32 + v27->f0x358_f32);
                } else {
                    *(uint64_u *)local_88 = *(uint64_u *)v30;
                    local_80 = *(uint32_u *)(v30 + 8);
                }
                v35 = v25 + 1;
                v36 = (uint64_t)*(uint16_u *)(v28 + ((int64_t)(v35 % v26) << 1)) * 56 + (uint64_t)v29;
                if (v31) {
                    v37 = *(float_u *)(v36 + 8);
                    v38 = *(float_u *)(v36 + 4);
                    v39 = *(float_u *)v36;
                    *(float_u *)local_78 = v38 * v27->f0x330_f32 + v39 * v27->f0x320_f32 + v37 * v27->f0x340_f32 + v27->f0x350_f32;
                    *(float_u *)&local_78[4] = v39 * v27->f0x324_f32 + v38 * v27->f0x334_f32 + v37 * v27->f0x344_f32 + v27->f0x354_f32;
                    local_70 = as_u32(v39 * v27->f0x328_f32 + v38 * v27->f0x338_f32 + v37 * v27->f0x348_f32 + v27->f0x358_f32);
                } else {
                    *(uint64_u *)local_78 = *(uint64_u *)v36;
                    local_70 = *(uint32_u *)(v36 + 8);
                }
                sub_1407d9bf0(local_68, local_88, local_78, a4, 0xbf800000, /*out rax*/ &v40);
                if ((uint32_t)v40 != 0) {
                    v41 = 1;
                    goto L_b23;
                }
                v42 = v19->f0x18_32;
                v24 = v24 + 2;
                v25 = (uint32_t)v35;
                v26 = v42;
            } while (v35 < v26);
            v18 = *(uint32_u *)local_50;
            a3 = (struct s_1407d9720_2 *)shadow_2;
        continue_b21:
            v43 = v17 + 1;
            v16 = v16 + 8;
            v17 = v43;
        } while (v17 < v18);
    }
    v41 = 0;
L_b23:
    *(uint64_u *)local_50 = 0;
    v44 = local_58;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    return v41;
}
