/* sub_141042c90 @ 0x141042c90
 * 1857 bytes, 52 blocks, 443 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141042d42 __chkstk
 *   0x141042d78 __chkstk
 *   0x141042dab __chkstk
 *   0x141042dcc __chkstk
 *   0x141042f0b sub_141048570
 *   0x141042f21 tanf (import)
 *   0x141043042 sub_141048570
 *   0x141043058 tanf (import)
 *   0x141043146 memcpy (import)
 *   0x141043170 void AkMixer::MixChannel(float*, float*, float, float, unsigned int)
 *   0x1410431c5 sub_141048390
 *   0x141043206 void AkMixer::MixChannel(float*, float*, float, float, unsigned int)
 *   0x141043256 sub_141048390
 *   0x1410432ca void AkMixer::MixOneInNChannels(unsigned int*, float&, class AkAudioBuffer*, struct AkChannelConfig, struct AkRamp&, float const*, struct AkRamp&, float, unsigned int)
 * structure: 27 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe80 g_14238fe80 read 2
 *   0x14238fe84 g_14238fe84 read 4
 * interface:
 *   signature: void sub_141042c90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141042c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042c90_0) == 12, "");

struct s_141042c90_32 { /* likely: the fields this function accesses */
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
            uint64_t f0x20_64; /* struct s_141042c90_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042c90_32) == 40, "");

struct s_141042c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042c90_33) == 9, "");

struct s_141042c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042c90_34) == 56, "");

struct s_141042c90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042c90_35) == 18, "");

struct s_141042c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042c90_36) == 12, "");

// 0x141042c90 sub_141042c90 (1857 bytes)
// likely: that there is no result (heuristic)
void sub_141042c90(struct s_141042c90_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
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
    uint32_t v2, v22, v23, v41, v42, v54, v55, v62, v64, v65, v68, v69, v75, v78, v79, v82, v85, v86,
        v95, v96, v99;
    bool v3, v7, v16;
    uint64_t v4, v5, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v21, v24, v25, v38, v39, v40,
        v51, v52, v53, v63, v66, v67, v70, v73, v74, v81, v91, v92, v94, v97, v98;
    float v6, v27, v28, v32, v33, v44, v45, v46, v47, v48, v57, v58, v59, v60, v61, v76, v83;
    uint16_t v11;
    struct s_141042c90_32 *v26;
    uint8_t v29, v30, v31, v36, v49, v90;
    struct s_141042c90_33 *v34;
    struct s_141042c90_34 *v35;
    uint128_t v43, v56;
    struct s_141042c90_35 *v71;
    void *v72, *v77, *v80, *v84, *v87, *v88, *v93;
    struct s_141042c90_36 *v89;
    uint8_t local_158[64];
    uint8_t local_118;
    uint8_t local_117;
    uint8_t local_116;
    uint8_t local_115;
    uint8_t local_114;
    uint8_t local_113;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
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
    v10 = v9 + 64;
    local_c0 = v10;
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
    local_110 = v11;
    local_b8 = v11;
    v13 = (uint64_t)v11 * 20;
    v14 = v12 + 64;
    v15 = v13 + 15;
    v16 = v15 > v13;
    if (v16) {
        v17 = v15;
    } else {
        v17 = 0xffffffffffffff0;
    }
    __chkstk();
    v18 = v12 - (v17 & 0xfffffffffffffff0);
    v19 = v18 + 64;
    local_d0 = v19;
    if (!v16) {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v20 = v18 - (v15 & 0xfffffffffffffff0);
    local_fc = 0;
    v21 = v20 + 64;
    local_f0 = v21;
    if (v3) {
        return;
    }
    v22 = 0;
    v23 = v11;
    do {
        v24 = *(uint16_u *)(a1->f0x0_64 + ((uint64_t)v22 << 1));
        local_c8 = v24;
        v25 = v24 << 3;
        v26 = *(ptr_u *)(a2 + v25);
        local_b0 = (uint64_t)v26;
        v27 = v26->f0x4_f32;
        v28 = v26->f0x8_f32;
        v29 = v26->f0xd_8;
        v30 = v26->f0x19_8;
        local_114 = v29;
        local_116 = v30;
        if (!f32_lessgreater(v27, v28)) {
            v31 = 0;
        } else {
            v31 = 1;
        }
        v32 = v26->f0x10_f32;
        v33 = v26->f0x14_f32;
        local_117 = v31;
        local_118 = 1;
        if (!f32_lessgreater(v32, v33)) {
            local_118 = 0;
        }
        v34 = *(ptr_u *)(a4 + v25);
        v35 = (struct s_141042c90_34 *)v26->f0x20_64;
        local_f8 = (uint64_t)v35;
        local_100 = v34->f0x8_8;
        v36 = v29 & 4;
        local_115 = v36;
        if (v36 == 0) {
            if (v31 != 0) {
                if (v23 != 0) {
                    v37 = 0;
                    v38 = v19 + 8;
                    v39 = local_b8;
                    do {
                        v40 = v26->f0x4_64;
                        v41 = *(uint32_u *)&g_14238fe74;
                        v42 = a3 - (uint32_t)v37;
                        local_e8 = v40;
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
                    v35 = (struct s_141042c90_34 *)local_f8;
                    v21 = local_f0;
                    v23 = local_110;
                }
            } else {
                *(uint128_u *)v19 = *(uint128_u *)v35;
                *(uint32_u *)(v19 + 16) = v35->f0x10_32;
            }
        }
        v49 = local_116 & 4;
        local_113 = v49;
        if (v49 == 0) {
            if (local_118 != 0) {
                if (v23 != 0) {
                    v50 = 0;
                    v51 = v21 + 8;
                    v52 = v23;
                    do {
                        v53 = v26->f0x10_64;
                        v54 = *(uint32_u *)&g_14238fe74;
                        v55 = a3 - (uint32_t)v50;
                        local_e8 = v53;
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
                    v35 = (struct s_141042c90_34 *)local_f8;
                }
            } else {
                *(uint128_u *)v21 = *(uint128_u *)((void *)v35 + 20);
                *(uint32_u *)(v21 + 16) = v35->f0x24_32;
            }
        }
        v62 = local_100;
        local_10c = 0;
        if (v62 != 0) {
            v63 = local_c8;
            v64 = a3 - 2;
            local_108 = v64;
            v65 = a3 - 1;
            local_d8 = 0;
            local_104 = v65;
            local_e8 = 0;
            v66 = 0;
            v67 = 0;
            v68 = v64;
            v69 = v65;
            do {
                v70 = v63 << 3;
                v71 = *(ptr_u *)(shadow_3 + v70);
                v72 = (void *)(v35->f0x28_64 + v67);
                v73 = v71->f0x0_64 + ((v71->f0x10_16 * v66) << 2);
                if (local_115 == 0) {
                    v74 = local_d0;
                    v75 = local_117 != 0 ? local_110 : 1;
                    *(uint32_u *)(v20 + 40) = v75;
                    *(uint32_u *)(v20 + 32) = a3;
                    sub_141048390(v73, v14, v74, v72, a3, v75) /* likely */;
                    v68 = local_108;
                    v69 = local_104;
                } else {
                    memcpy(v14, v73, a3 << 2) /* likely */;
                    if ((local_114 & 8) == 0) {
                        v76 = *(float_u *)(v72 + 4) - *(float_u *)(v72 + 12);
                        v77 = (void *)local_c0;
                        *(uint32_u *)(v20 + 32) = a3;
                        AkMixer__MixChannel(v77, v14, v76, (uint128_t)as_u32(v76 * v6) ^ 0x80000000, a3);
                        v68 = v64;
                        v69 = v65;
                    }
                    v35 = (struct s_141042c90_34 *)local_f8;
                    v78 = *(uint32_u *)(v14 + ((uint64_t)v68 << 2));
                    *(uint32_u *)(v72 + 8) = v78;
                    *(uint32_u *)v72 = v78;
                    v79 = *(uint32_u *)(v14 + ((uint64_t)v69 << 2));
                    *(uint32_u *)(v72 + 12) = v79;
                    *(uint32_u *)(v72 + 4) = v79;
                }
                v80 = (void *)(local_d8 + v35->f0x30_64);
                if (local_113 == 0) {
                    v81 = local_f0;
                    v82 = local_118 != 0 ? local_110 : 1;
                    *(uint32_u *)(v20 + 40) = v82;
                    *(uint32_u *)(v20 + 32) = a3;
                    sub_141048390(v14, v14, v81, v80, a3, v82) /* likely */;
                    v68 = v64;
                    v69 = v65;
                } else {
                    if ((local_116 & 8) == 0) {
                        v83 = *(float_u *)(v80 + 4) - *(float_u *)(v80 + 12);
                        v84 = (void *)local_c0;
                        *(uint32_u *)(v20 + 32) = a3;
                        AkMixer__MixChannel(v84, v14, v83, insert128(0x3f800000, as_u32(v6 * v83), 0, 32) ^ 0x80000000, a3);
                    }
                    v35 = (struct s_141042c90_34 *)local_f8;
                    v85 = *(uint32_u *)(v14 + ((uint64_t)v68 << 2));
                    *(uint32_u *)(v80 + 8) = v85;
                    *(uint32_u *)v80 = v85;
                    v86 = *(uint32_u *)(v14 + ((uint64_t)v69 << 2));
                    *(uint32_u *)(v80 + 12) = v86;
                    *(uint32_u *)(v80 + 4) = v86;
                }
                v87 = (void *)a6;
                *(uint32_u *)(v20 + 56) = a3;
                *(float_u *)(v20 + 48) = v6;
                v88 = (void *)a5;
                local_c8 = *(uint64_u *)(v87 + v70);
                v89 = *(ptr_u *)v88;
                v90 = v89->f0x8_32;
                v91 = (uint64_t)((((uint32_t)v90 + 7) & 0xfffffff8) * local_10c) << 2;
                v92 = *(uint64_u *)(a8 + v70) + v91;
                v93 = (void *)a7;
                *(uint64_u *)(v20 + 40) = v92;
                v94 = *(uint64_u *)(v93 + v70) + v91;
                *(uint64_u *)(v20 + 32) = v94;
                AkMixer__MixOneInNChannels(v14, v89, v90, &local_c8, v94, v92, v6, a3);
                v95 = local_10c + 1;
                v67 = local_d8 + 16;
                v66 = local_e8 + 1;
                local_10c = v95;
                local_e8 = v66;
                local_d8 = v67;
                local_108 = v68;
                local_104 = v69;
            } while (v95 < local_100);
            v26 = (struct s_141042c90_32 *)local_b0;
        }
        v96 = local_110;
        v19 = local_d0;
        if (local_117 != 0) {
            v97 = v19 + (uint64_t)(v96 - 1) * 20;
            *(uint128_u *)v35 = *(uint128_u *)v97;
            v35->f0x10_32 = *(uint32_u *)(v97 + 16);
        }
        v21 = local_f0;
        if (local_118 != 0) {
            v98 = v21 + (uint64_t)(v96 - 1) * 20;
            *(uint128_u *)((void *)v35 + 20) = *(uint128_u *)v98;
            v35->f0x24_32 = *(uint32_u *)(v98 + 16);
        }
        a1 = (struct s_141042c90_0 *)shadow_0;
        v99 = local_fc + 1;
        v26->f0xd_8 = v26->f0xd_8 | 8;
        v26->f0x19_8 = v26->f0x19_8 | 8;
        a4 = (void *)shadow_3;
        a2 = (void *)shadow_1;
        local_fc = v99;
        v22 = v99;
        v23 = v96;
    } while (v22 < a1->f0x8_32);
    return;
}
