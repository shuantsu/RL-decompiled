/* sub_1411302e0 @ 0x1411302e0
 * 2376 bytes, 59 blocks, 565 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411303c3 sub_141123460
 *   0x141130434 sub_141174600
 *   0x141130509 sub_14116b0e0
 *   0x141130529 sub_14116b0e0
 *   0x141130643 (indirect)
 *   0x141130668 sub_141171e00
 *   0x141130680 sub_141171e00
 *   0x141130715 sub_14116db40
 *   0x1411307ad sub_14116db40
 *   0x1411307e4 __security_check_cookie
 *   0x141130823 sub_14116e700
 *   0x1411308ae sub_14116d9c0
 *   0x141130978 sub_1411749e0
 *   0x141130a20 sub_14116d9c0
 *   0x141130a86 sub_1411207a0
 *   0x141130aa0 sub_141123260
 *   0x141130ac7 (indirect)
 *   0x141130ac9 sub_141123240
 *   0x141130b20 sub_141175260
 *   0x141130b4a (indirect)
 *   0x141130ba3 (indirect)
 *   0x141130c13 (indirect)
 * structure: 34 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f47a68 "OODLE ERROR : newLZ chunk needs too much scratch for decoder..."
 *   0x141f47aa8 "v:\\devel\\projects\\oodle2\\core\\newlz.cpp"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x1423985ec g_1423985ec read 4
 * interface:
 *   signature: i64@rax sub_1411302e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411302e0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_3) == 2, "");

struct s_1411302e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64; /* pointer */
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64; /* pointer */
            uint64_t f0x68_64;
            uint8_t _pad_0x70[8];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad1_0x38[24];
            uint64_t f0x50_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_32) == 136, "");

struct s_1411302e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_33) == 77, "");

struct s_1411302e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_34) == 144, "");

struct s_1411302e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_35) == 12, "");

struct s_1411302e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_36) == 12, "");

struct s_1411302e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_37) == 16, "");

struct s_1411302e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_38) == 80, "");

struct s_1411302e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_39) == 20, "");

struct s_1411302e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_40) == 24, "");

struct s_1411302e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_41) == 184, "");

struct s_1411302e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411302e0_42) == 28, "");

// 0x1411302e0 sub_1411302e0 (2376 bytes)
// likely: the result (heuristic)
uint64_t sub_1411302e0(void *a1, uint64_t a2, void *a3, struct s_1411302e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1411302e0_32 *v1;
    void *v2, *v6, *v7, *v16, *v18, *v26, *v36, *v61, *v63, *v65, *v68, *v70, *v73, *v77;
    struct s_1411302e0_33 *v3;
    uint32_t v4, v12, v54, v55;
    float v5, v22, v53, v59, v88, v90, v93;
    uint64_t v8, v9, v10, v19, v21, v24, v27, v28, v37, v38, v56, v57, v62, v71, v76, v79, v83, v86, v92,
        v94;
    bool v11, v25, v46, v49;
    int64_t v13, v14, v17, v20, v23, v50, v60, v64, v69, v74, v75, v78, v80, v81, v82, v85, v89;
    uint8_t v15, v47, v48;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v51, v91;
    int32_t v52, v66, v72, v84;
    struct s_1411302e0_35 *v58;
    struct s_1411302e0_38 *v67;
    struct s_1411302e0_41 *v87;
    uint32_t local_938;
    uint32_t local_934;
    uint32_t local_930;
    uint32_t local_92c;
    uint32_t local_928;
    uint32_t local_924;
    uint32_t local_920;
    uint64_t local_918;
    uint64_t local_910;
    uint64_t local_908;
    uint64_t local_900;
    uint32_t local_8f8;
    uint64_t local_8f0;
    uint64_t local_8e8;
    uint64_t local_8e0;
    uint64_t local_8d8;
    uint64_t local_8d0;
    uint64_t local_8c8;
    uint64_t local_8c0;
    uint64_t local_8b8;
    uint64_t local_8b0;
    uint64_t local_8a8;
    uint64_t local_8a0;
    uint64_t local_898;
    uint8_t local_888[1024];
    uint8_t local_488[1024];

    v1 = (struct s_1411302e0_32 *)a8;
    v2 = (void *)a7;
    local_8a8 = (uint64_t)a4;
    v3 = (struct s_1411302e0_33 *)a6;
    v4 = v1->f0x78_32;
    local_8f0 = *(uint64_u *)v2;
    v5 = v3->f0x44_f32;
    local_930 = v3->f0x48_32;
    local_938 = v3->f0x4_32;
    local_910 = v3->f0x8_64;
    local_8c0 = (uint64_t)a3;
    local_8f8 = v4;
    v6 = (void *)v1->f0x80_64;
    local_8e8 = a2;
    v7 = (void *)a5;
    *(uint32_u *)a1 = 0x4e800000;
    v8 = v1->f0x28_64;
    v9 = v1->f0x20_64;
    local_898 = (uint64_t)a1;
    v10 = a10;
    local_8d0 = v8 - v9;
    local_918 = (uint64_t)v7;
    local_8d8 = (uint64_t)v3;
    local_908 = v10;
    if (v8 == v9 && *(int32_u *)&g_1423985ec < 6) {
        return (int32_t)local_8f8;
    }
    v11 = a3 == NULL;
    if (!v11) {
        sub_141123460(a3, 6148) /* likely */;
        v3 = (struct s_1411302e0_33 *)local_8d8;
        v7 = (void *)local_918;
    }
    v12 = a9 == 0 ? (uint32_t)8 : 0;
    local_8a0 = v12;
    if (v12 != 0) {
        v13 = 0;
        for (;;) {
            v14 = v13 + 1;
            a4->f0x0_8 = *(uint8_t *)(v6 + v13);
            if (v14 < (int64_t)(uint64_t)v12) {
                v13 = v14;
                a4 = (void *)a4 + 1;
            } else {
                a4 = (void *)a4 + 1;
                break;
            }
        }
    }
    v15 = v3->f0x4c_8 & 1;
    local_8b8 = 0;
    local_8e0 = 0;
    if (v15 != 0) {
        v16 = (void *)v1->f0x60_64;
        v17 = sub_141174600(a4, v7, v16, (int64_t)(v1->f0x68_64 - (uint64_t)v16) >> 2);
        local_8b8 = v17;
        if (v17 < 0) {
            return (int32_t)local_8f8;
        }
        v7 = (void *)(local_918 - v17);
        local_918 = (uint64_t)v7;
        if ((int64_t)((uint64_t)v7 - (uint64_t)a4) < 2) {
            return (int32_t)local_8f8;
        }
        if (v17 > 31) {
            local_8e0 = 2;
            a4->f0x0_8 = ((uint8_t)v17 & 0x1f) - 96;
            a4->f0x1_8 = (uint8_t)((uint64_t)(v17 - 32) >> 5);
            a4 = (void *)a4 + 2;
        } else {
            local_8e0 = 1;
            a4->f0x0_8 = (uint32_t)v17 + 128;
            a4 = (void *)a4 + 1;
        }
    }
    v18 = (void *)v1->f0x0_64;
    v19 = v1->f0x18_64;
    v20 = v1->f0x8_64 - (uint64_t)v18;
    v21 = v1->f0x10_64;
    local_8b0 = v20;
    local_8c8 = v19;
    local_900 = v21;
    local_934 = 0x4e800000;
    v22 = (float)v20 + 3.0f;
    if (v20 < 32 || (int32_t)local_938 < -3) {
        *(uint32_u *)local_8e8 = 1;
        v23 = sub_14116e700(a4, v7, v1->f0x0_64, v20);
        local_900 = v23;
        if (v23 < 0) {
            return (int32_t)local_8f8;
        }
        local_934 = as_u32(v22);
        v24 = local_910;
    } else {
        sub_14116b0e0(v18, v20, local_488, 256, 0);
        v25 = v19 == v21;
        if (!v25) {
            sub_14116b0e0(v1->f0x10_64, v20, local_888, 256, 0);
        }
        if (!v11) {
            v26 = a3;
            v27 = (uint64_t)local_488;
            v28 = 8;
            do {
                v29 = *(uint128_u *)(v27 + 16);
                *(uint128_u *)v26 = *(uint128_u *)v27;
                v30 = *(uint128_u *)(v27 + 32);
                *(uint128_u *)(v26 + 16) = v29;
                v31 = *(uint128_u *)(v27 + 48);
                *(uint128_u *)(v26 + 32) = v30;
                v32 = *(uint128_u *)(v27 + 64);
                *(uint128_u *)(v26 + 48) = v31;
                v33 = *(uint128_u *)(v27 + 80);
                *(uint128_u *)(v26 + 64) = v32;
                v34 = *(uint128_u *)(v27 + 96);
                *(uint128_u *)(v26 + 80) = v33;
                v35 = *(uint128_u *)(v27 + 112);
                *(uint128_u *)(v26 + 96) = v34;
                *(uint128_u *)(v26 + 112) = v35;
                v26 = v26 + 128;
                v27 = v27 + 128;
                v28 = v28 - 1;
            } while (v28 != 0);
            if (!v25) {
                v36 = a3 + 1024;
                v37 = (uint64_t)local_888;
                v38 = 8;
                do {
                    v39 = *(uint128_u *)(v37 + 16);
                    *(uint128_u *)v36 = *(uint128_u *)v37;
                    v40 = *(uint128_u *)(v37 + 32);
                    *(uint128_u *)(v36 + 16) = v39;
                    v41 = *(uint128_u *)(v37 + 48);
                    *(uint128_u *)(v36 + 32) = v40;
                    v42 = *(uint128_u *)(v37 + 64);
                    *(uint128_u *)(v36 + 48) = v41;
                    v43 = *(uint128_u *)(v37 + 80);
                    *(uint128_u *)(v36 + 64) = v42;
                    v44 = *(uint128_u *)(v37 + 96);
                    *(uint128_u *)(v36 + 80) = v43;
                    v45 = *(uint128_u *)(v37 + 112);
                    *(uint128_u *)(v36 + 96) = v44;
                    *(uint128_u *)(v36 + 112) = v45;
                    v36 = v36 + 128;
                    v37 = v37 + 128;
                    v38 = v38 - 1;
                } while (v38 != 0);
                v46 = (int32_t)local_938 > 5;
                v47 = v46;
                v48 = v46;
                goto L_b25;
            }
        }
        v49 = (int32_t)local_938 > 5;
        if (local_8c8 == local_900) {
            v50 = 0xffffffffffffffff;
            local_934 = 0x4e800000;
            goto L_b34;
        }
        v47 = v49;
        v48 = v49;
    L_b25:
        v51 = ((fn_t)*(uint64_u *)(local_910 + 136))(v20) /* likely */;
        v52 = local_938;
        v53 = as_f32((uint32_t)v51) * v5;
        if (v52 > 5) {
            v54 = v52;
        } else {
            v55 = (uint32_t)sub_141171e00(local_488, 256, (uint32_t)v20);
            v47 = as_f32((uint32_t)v_sitof32x4((uint128_t)v55)) * 0.125f > as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)sub_141171e00(local_888, 256, (uint32_t)v20))) * 0.125f + v53;
            v54 = local_938;
        }
        if (v47 == 0) {
            v50 = 0xffffffffffffffff;
            local_934 = 0x4e800000;
        } else {
            v56 = local_918;
            v57 = local_8f0;
            v58 = (struct s_1411302e0_35 *)local_908;
            *(uint32_u *)local_8e8 = 0;
            v50 = sub_14116db40(a4, v56, v1->f0x10_64, v20, local_888, local_930, v5, local_910, &local_934, v58->f0x8_32, v57, v54);
            local_900 = v50;
            v59 = v53 + as_f32(local_934);
            local_934 = as_u32(v59);
            if (v50 < 0) {
                local_934 = 0x4e800000;
            } else if (v50 >= v20) {
                local_934 = 0x4e800000;
            } else if (v59 > v22) {
                local_934 = 0x4e800000;
            } else if (v48 == 0) {
                v23 = v50;
                v24 = local_910;
                goto L_b42;
            }
        }
    L_b34:
        v24 = local_910;
        v23 = sub_14116db40(a4, local_918, v1->f0x0_64, v20, local_488, local_930, v5, v24, &local_934, *(uint32_u *)(local_908 + 8), local_8f0, local_938);
        local_900 = v23;
        if (v23 < 1) {
            local_900 = v50;
            if (v50 <= -1) {
                return (int32_t)local_8f8;
            }
            v23 = v50;
        } else {
            *(uint32_u *)local_8e8 = 1;
        }
    }
L_b42:
    v60 = local_8d0;
    v61 = (void *)a4 + v23;
    v62 = local_918;
    v63 = (void *)v1->f0x20_64;
    local_920 = 0x4e800000;
    v64 = sub_14116d9c0(v61, v62, v63, v60, local_930, v5, v24, &local_920, *(uint32_u *)(local_908 + 12), local_8f0, local_938, v11 ? 0 : (uint64_t)a3 + 2048);
    local_8e8 = v64;
    if (v64 < 0) {
        return (int32_t)local_8f8;
    }
    v65 = v61 + v64;
    v66 = v1->f0x38_32 - v1->f0x30_32;
    v67 = (struct s_1411302e0_38 *)local_8d8;
    v68 = (void *)v1->f0x40_64;
    local_92c = 0;
    local_924 = 0x4e800000;
    v69 = sub_1411749e0(v65, v62, v1->f0x30_64, v68, v66, local_930, v5, v24, &local_924, *(uint32_u *)(local_908 + 16), 8, v67->f0x4c_32 & 4, &local_92c, local_8f0, local_938, v11 ? 0 : (uint64_t)a3 + 4100, v11 ? 0 : (uint64_t)a3 + 5124);
    local_8c8 = v69;
    if (v69 <= -1) {
        return 0xffffffffffffffff;
    }
    v70 = v65 + v69;
    if (!v11) {
        *(uint32_u *)(a3 + 4096) = local_92c;
    }
    v71 = local_8c0;
    v72 = v1->f0x58_32 - v1->f0x50_32;
    v73 = (void *)v1->f0x50_64;
    local_928 = 0x4e800000;
    v74 = sub_14116d9c0(v70, v62, v73, (int64_t)v72, local_930, v5, v24, &local_928, *(uint32_u *)(local_908 + 20), local_8f0, local_938, v71 == 0 ? 0 : v71 + 3072);
    v75 = (int32_t)local_8f8;
    local_8c0 = v74;
    if (v74 < 0) {
        return v75;
    }
    v76 = local_8b0;
    v77 = v70 + v74;
    v78 = v76 << 1;
    v79 = local_8d0;
    v80 = v66 * 6 + (v72 * 5 + v76 + (v66 > v72 ? v66 : v72)) + v79;
    v81 = v76 + (v79 << 1);
    v82 = v80 > v78 ? v80 : v78;
    if ((v82 > v81 ? v82 : v81) + 53280 <= (int64_t)sub_1411207a0(*(uint32_u *)local_8d8, v75)) {
        v83 = v1->f0x60_64;
        v84 = (uint32_t)((v1->f0x68_64 - v83) >> 2);
        v85 = sub_141175260(v77, local_918, v1->f0x30_64, v1->f0x40_64, v66, local_92c, v83, v84, local_8e0, local_8b8);
        if (v85 < 0) {
            return v75;
        }
        v86 = v85 - local_8a8 + (uint64_t)v77;
        if ((int64_t)v86 >= v75) {
            return v75;
        }
        v87 = (struct s_1411302e0_41 *)local_910;
        v88 = as_f32((uint32_t)((fn_t)v87->f0x80_64)(v75, local_8d0, (int64_t)v72) /* likely */);
        if (!(v88 > *(float_u *)(local_908 + 24))) {
            v89 = local_8e0 + v85 + local_8a0;
            v90 = as_f32(local_920) + as_f32(local_934) + as_f32(local_924) + as_f32(local_928) + (v88 * v5 + (float)v89);
            v91 = ((fn_t)v87->f0x30_64)((int64_t)v72, (int64_t)v84) /* likely */;
            v92 = v87->f0xb0_64;
            if (v92 == 0) {
                v93 = v90 + as_f32((uint32_t)v91) * v5;
            } else {
                v93 = as_f32((uint32_t)((fn_t)v92)(v86, v5, local_900, local_934, local_8e8, local_920, local_8c8, local_924, local_8c0, local_928, v89, v88) /* likely */);
            }
            *(float_u *)local_898 = v93;
            return v86;
        }
    } else {
        sub_141123260();
        v94 = *(uint64_u *)&g_142398538;
        if (v94 != 0) {
            ((fn_t)v94)(0, "v:\\devel\\projects\\oodle2\\core\\newlz.cpp", 1597, "OODLE ERROR : newLZ chunk needs too much scratch for decoder!\n") /* likely */;
        }
        sub_141123240();
    }
    return v75;
}
