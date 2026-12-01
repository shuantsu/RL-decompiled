/* sub_1410433e0 @ 0x1410433e0
 * 1769 bytes, 52 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141043496 __chkstk
 *   0x1410434cd __chkstk
 *   0x141043500 __chkstk
 *   0x141043521 __chkstk
 *   0x14104365a sub_141048570
 *   0x141043670 tanf (import)
 *   0x141043792 sub_141048570
 *   0x1410437a8 tanf (import)
 *   0x141043894 memcpy (import)
 *   0x1410438bf void AkMixer::MixChannel(float*, float*, float, float, unsigned int)
 *   0x141043914 sub_141048390
 *   0x141043953 void AkMixer::MixChannel(float*, float*, float, float, unsigned int)
 *   0x1410439a3 sub_141048390
 *   0x1410439d9 memcpy (import)
 * structure: 27 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe80 g_14238fe80 read 2
 *   0x14238fe84 g_14238fe84 read 4
 * interface:
 *   signature: void sub_1410433e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410433e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410433e0_0) == 12, "");

struct s_1410433e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[1];
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[1];
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64; /* struct s_1410433e0_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410433e0_32) == 40, "");

struct s_1410433e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410433e0_33) == 9, "");

struct s_1410433e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410433e0_34) == 56, "");

struct s_1410433e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410433e0_35) == 18, "");

struct s_1410433e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410433e0_36) == 18, "");

// 0x1410433e0 sub_1410433e0 (1769 bytes)
// likely: that there is no result (heuristic)
void sub_1410433e0(struct s_1410433e0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    int64_t v1, v37, v50;
    uint32_t v2, v22, v23, v41, v42, v54, v55, v62, v63, v64, v68, v69, v74, v77, v78, v81, v84, v85,
        v89, v92;
    bool v3, v7, v16;
    uint64_t v4, v5, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v21, v24, v25, v38, v39, v40,
        v51, v52, v53, v65, v66, v67, v72, v73, v80, v86, v88, v90, v91;
    float v6, v27, v28, v32, v33, v44, v45, v46, v47, v48, v57, v58, v59, v60, v61, v75, v82;
    uint16_t v11;
    struct s_1410433e0_32 *v26;
    uint8_t v29, v30, v31, v36, v49;
    struct s_1410433e0_33 *v34;
    struct s_1410433e0_34 *v35;
    uint128_t v43, v56;
    struct s_1410433e0_35 *v70;
    void *v71, *v76, *v79, *v83;
    struct s_1410433e0_36 *v87;
    uint8_t local_158[48];
    uint8_t local_128;
    uint8_t local_127;
    uint8_t local_126;
    uint8_t local_125;
    uint8_t local_124;
    uint8_t local_123;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_2 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    v1 = a3;
    v2 = a1->f0x8_32;
    local_98 = xmm11;
    local_a8 = xmm12;
    v3 = v2 == 0;
    if (v3) {
        return;
    }
    v4 = v1 << 2;
    v5 = v4 + 15;
    v6 = 1.0f / (float)v1;
    v7 = v5 > v4;
    if (v7) {
        v8 = v5;
    } else {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_158 - (v8 & 0xfffffffffffffff0);
    v10 = v9 + 48;
    local_e0 = v10;
    if (a3 != 0) {
        while (v1 != 0) {
            *(uint32_u *)v10 = 0x3f800000;
            v1 = v1 - 1;
            v10 = v10 + 4;
        }
    }
    if (!v7) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = *(uint16_u *)&g_14238fe80;
    v12 = v9 - (v5 & 0xfffffffffffffff0);
    local_120 = v11;
    local_c0 = v11;
    v13 = (uint64_t)v11 * 20;
    v14 = v12 + 48;
    v15 = v13 + 15;
    v16 = v15 > v13;
    if (v16) {
        v17 = v15;
    } else {
        v17 = 0xffffffffffffff0;
    }
    __chkstk();
    v18 = v12 - (v17 & 0xfffffffffffffff0);
    v19 = v18 + 48;
    local_e8 = v19;
    if (!v16) {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v20 = v18 - (v15 & 0xfffffffffffffff0);
    local_114 = 0;
    v21 = v20 + 48;
    local_108 = v21;
    if (v3) {
        return;
    }
    v22 = 0;
    v23 = v11;
    do {
        v24 = *(uint16_u *)(a1->f0x0_64 + ((uint64_t)v22 << 1));
        local_d8 = v24;
        v25 = v24 << 3;
        v26 = *(ptr_u *)(a2 + v25);
        local_b8 = (uint64_t)v26;
        v27 = v26->f0x4_f32;
        v28 = v26->f0x8_f32;
        v29 = v26->f0xd_8;
        v30 = v26->f0x19_8;
        local_124 = v29;
        local_126 = v30;
        if (!f32_lessgreater(v27, v28)) {
            v31 = 0;
        } else {
            v31 = 1;
        }
        v32 = v26->f0x10_f32;
        v33 = v26->f0x14_f32;
        local_127 = v31;
        local_128 = 1;
        if (!f32_lessgreater(v32, v33)) {
            local_128 = 0;
        }
        v34 = *(ptr_u *)(a4 + v25);
        v35 = (struct s_1410433e0_34 *)v26->f0x20_64;
        local_110 = (uint64_t)v35;
        local_11c = v34->f0x8_8;
        v36 = v29 & 4;
        local_125 = v36;
        if (v36 == 0) {
            if (v31 != 0) {
                if (v23 != 0) {
                    v37 = 0;
                    v38 = v19 + 8;
                    v39 = local_c0;
                    do {
                        v40 = v26->f0x4_64;
                        v41 = *(uint32_u *)&g_14238fe74;
                        v42 = a3 - (uint32_t)v37;
                        local_f8 = v40;
                        v37 = (uint32_t)v37 + (*(uint32_u *)&g_14238fe84 < v42 ? *(uint32_u *)&g_14238fe84 : v42);
                        v43 = sub_141048570((float)v37 * v6 * (as_f32((uint32_t)(v40 >> 32)) - as_f32((uint32_t)v40)) + as_f32((uint32_t)v40), v41);
                        v44 = 1.0f / as_f32((uint32_t)tanf(insert128(v43, as_u32(as_f32((uint32_t)v43) / (float)(int64_t)(uint64_t)v41 * 3.1415927f), 0, 32), v41) /* likely */);
                        v45 = v44 * v44;
                        v46 = v44 * 1.4142135f;
                        v47 = 1.0f - v45;
                        v48 = 1.0f / (v46 + 1.0f + v45);
                        *(float_u *)(v38 - 8) = v48;
                        *(float_u *)(v38 - 4) = v48 + v48;
                        *(float_u *)v38 = v48;
                        *(float_u *)(v38 + 4) = (v47 + v47) * v48;
                        *(float_u *)(v38 + 8) = (1.0f - v46 + v45) * v48;
                        v38 = v38 + 20;
                        v39 = v39 - 1;
                    } while (v39 != 0);
                    v35 = (struct s_1410433e0_34 *)local_110;
                    v21 = local_108;
                    v23 = local_120;
                }
            } else {
                *(uint128_u *)v19 = *(uint128_u *)v35;
                *(uint32_u *)(v19 + 16) = v35->f0x10_32;
            }
        }
        v49 = local_126 & 4;
        local_123 = v49;
        if (v49 == 0) {
            if (local_128 != 0) {
                if (v23 != 0) {
                    v50 = 0;
                    v51 = v21 + 8;
                    v52 = v23;
                    do {
                        v53 = v26->f0x10_64;
                        v54 = *(uint32_u *)&g_14238fe74;
                        v55 = a3 - (uint32_t)v50;
                        local_f8 = v53;
                        v50 = (uint32_t)v50 + (*(uint32_u *)&g_14238fe84 < v55 ? *(uint32_u *)&g_14238fe84 : v55);
                        v56 = sub_141048570(100.0f - ((float)v50 * v6 * (as_f32((uint32_t)(v53 >> 32)) - as_f32((uint32_t)v53)) + as_f32((uint32_t)v53)), v54);
                        v57 = as_f32((uint32_t)tanf(insert128(v56, as_u32(as_f32((uint32_t)v56) / (float)(int64_t)(uint64_t)v54 * 3.1415927f), 0, 32), v54) /* likely */);
                        v58 = v57 * v57;
                        v59 = v57 * 1.4142135f;
                        v60 = v58 + 1.0f;
                        v61 = 1.0f / (v60 + v59);
                        *(float_u *)(v51 - 8) = v61;
                        *(float_u *)(v51 - 4) = v61 * -2.0f;
                        *(float_u *)v51 = v61;
                        *(float_u *)(v51 + 4) = (1.0f - v58) * v61 * -2.0f;
                        *(float_u *)(v51 + 8) = (v60 - v59) * v61;
                        v51 = v51 + 20;
                        v52 = v52 - 1;
                    } while (v52 != 0);
                    v35 = (struct s_1410433e0_34 *)local_110;
                }
            } else {
                *(uint128_u *)v21 = *(uint128_u *)((void *)v35 + 20);
                *(uint32_u *)(v21 + 16) = v35->f0x24_32;
            }
        }
        v62 = local_11c;
        if (v62 != 0) {
            v63 = a3 - 2;
            local_c8 = v62;
            v64 = a3 - 1;
            local_118 = v63;
            local_11c = v64;
            v65 = a3 << 2;
            local_d0 = 0;
            local_f8 = v65;
            v66 = 0;
            v67 = 0;
            v68 = v63;
            v69 = v64;
            do {
                v70 = *(ptr_u *)(shadow_3 + (local_d8 << 3));
                v71 = (void *)(v35->f0x28_64 + v67);
                v72 = v70->f0x0_64 + ((v70->f0x10_16 * v66) << 2);
                if (local_125 == 0) {
                    v73 = local_e8;
                    v74 = local_127 != 0 ? local_120 : 1;
                    *(uint32_u *)(v20 + 40) = v74;
                    *(uint32_u *)(v20 + 32) = a3;
                    sub_141048390(v72, v14, v73, v71, a3, v74) /* likely */;
                    v68 = local_118;
                    v69 = local_11c;
                } else {
                    memcpy(v14, v72, v65) /* likely */;
                    if ((local_124 & 8) == 0) {
                        v75 = *(float_u *)(v71 + 4) - *(float_u *)(v71 + 12);
                        v76 = (void *)local_e0;
                        *(uint32_u *)(v20 + 32) = a3;
                        AkMixer__MixChannel(v76, v14, v75, (uint128_t)as_u32(v75 * v6) ^ 0x80000000, a3);
                        v68 = v63;
                        v69 = v64;
                    }
                    v35 = (struct s_1410433e0_34 *)local_110;
                    v77 = *(uint32_u *)(v14 + ((uint64_t)v68 << 2));
                    *(uint32_u *)(v71 + 8) = v77;
                    *(uint32_u *)v71 = v77;
                    v78 = *(uint32_u *)(v14 + ((uint64_t)v69 << 2));
                    *(uint32_u *)(v71 + 12) = v78;
                    *(uint32_u *)(v71 + 4) = v78;
                }
                v79 = (void *)(v35->f0x30_64 + v67);
                if (local_123 == 0) {
                    v80 = local_108;
                    v81 = local_128 != 0 ? local_120 : 1;
                    *(uint32_u *)(v20 + 40) = v81;
                    *(uint32_u *)(v20 + 32) = a3;
                    sub_141048390(v14, v14, v80, v79, a3, v81) /* likely */;
                    v68 = v63;
                    v69 = v64;
                } else {
                    if ((local_126 & 8) == 0) {
                        v82 = *(float_u *)(v79 + 4) - *(float_u *)(v79 + 12);
                        v83 = (void *)local_e0;
                        *(uint32_u *)(v20 + 32) = a3;
                        AkMixer__MixChannel(v83, v14, v82, insert128(0x3f800000, as_u32(v6 * v82), 0, 32) ^ 0x80000000, a3);
                    }
                    v35 = (struct s_1410433e0_34 *)local_110;
                    v84 = *(uint32_u *)(v14 + ((uint64_t)v68 << 2));
                    *(uint32_u *)(v79 + 8) = v84;
                    *(uint32_u *)v79 = v84;
                    v85 = *(uint32_u *)(v14 + ((uint64_t)v69 << 2));
                    *(uint32_u *)(v79 + 12) = v85;
                    *(uint32_u *)(v79 + 4) = v85;
                }
                v86 = local_d0;
                v87 = *(ptr_u *)(a5 + (local_d8 << 3));
                memcpy(v87->f0x0_64 + ((v87->f0x10_16 * v86) << 2), v14, local_f8) /* likely */;
                v65 = local_f8;
                v66 = v86 + 1;
                local_d0 = v66;
                v88 = local_c8;
                local_c8 = v88 - 1;
                local_118 = v68;
                local_11c = v69;
                v67 = v67 + 16;
            } while (v88 != 1);
            v26 = (struct s_1410433e0_32 *)local_b8;
        }
        v89 = local_120;
        v19 = local_e8;
        if (local_127 != 0) {
            v90 = v19 + (uint64_t)(v89 - 1) * 20;
            *(uint128_u *)v35 = *(uint128_u *)v90;
            v35->f0x10_32 = *(uint32_u *)(v90 + 16);
        }
        v21 = local_108;
        if (local_128 != 0) {
            v91 = v21 + (uint64_t)(v89 - 1) * 20;
            *(uint128_u *)((void *)v35 + 20) = *(uint128_u *)v91;
            v35->f0x24_32 = *(uint32_u *)(v91 + 16);
        }
        v26->f0xd_8 = v26->f0xd_8 | 8;
        v26->f0x19_8 = v26->f0x19_8 | 8;
        a1 = (struct s_1410433e0_0 *)shadow_0;
        v92 = local_114 + 1;
        a4 = (void *)shadow_3;
        a2 = (void *)shadow_1;
        local_114 = v92;
        v22 = v92;
        v23 = v89;
    } while (v22 < a1->f0x8_32);
    return;
}
