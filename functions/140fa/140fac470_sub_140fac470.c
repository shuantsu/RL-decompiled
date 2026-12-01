/* sub_140fac470 @ 0x140fac470
 * 1232 bytes, 50 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fac4d6 __chkstk
 *   0x140fac502 __chkstk
 *   0x140fac52b __chkstk
 *   0x140fac54c __chkstk
 *   0x140fac56d __chkstk
 *   0x140fac752 sub_140fc69a0
 *   0x140fac91a sub_140fc69a0
 * structure: 26 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fac470(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fac470_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac470_3) == 276, "");

struct s_140fac470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac470_32) == 112, "");

struct s_140fac470_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[55];
            uint64_t f0xf0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac470_33) == 248, "");

// 0x140fac470 sub_140fac470 (1232 bytes)
// likely: that there is no result (heuristic)
void sub_140fac470(uint32_t a1, uint64_t a2, uint64_t a3, struct s_140fac470_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v24, v26, v27, v28, v30, v32, v35, v36, v37, v38, v47, v52, v53, v61, v62, v63, v69, v71, v72,
        v82;
    bool v11;
    uint32_t v20, v23, v34, v46, v50, v56, v60, v65, v70, v73;
    void *v25, *v29, *v31, *v33, *v40, *v42, *v48, *v49, *v51, *v55, *v64, *v66, *v67, *v68, *v74, *v75,
        *v76, *v79, *v81;
    float v39, v41, v43, v44, v45, v58, v77, v78, v80;
    struct s_140fac470_33 *v54;
    uint8_t v57;
    uint128_t v59;
    uint8_t local_f8[48];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    v2 = v1 << 3;
    v3 = v2 + 15;
    local_b0 = v1;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_f8 - (v3 & 0xfffffffffffffff0);
    v5 = v1 * 12;
    v6 = v4 + 48;
    v7 = v5 + 15;
    local_a8 = v6;
    if (v7 <= v5) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = v4 - (v7 & 0xfffffffffffffff0);
    v9 = v1 << 2;
    v10 = v9 + 15;
    local_c8 = v8 + 48;
    v11 = v10 > v9;
    if (v11) {
        v12 = v10;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v8 - (v12 & 0xfffffffffffffff0);
    v14 = v13 + 48;
    local_b8 = v14;
    if (v11) {
        v15 = v10;
    } else {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v13 - (v15 & 0xfffffffffffffff0);
    v17 = v16 + 48;
    local_88 = v17;
    if (!v11) {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v18 = v16 - (v10 & 0xfffffffffffffff0);
    v19 = v18 + 48;
    local_90 = v19;
    if (a4->f0x110_32 == 0) {
        return;
    }
    v20 = 0;
    v21 = v1;
    do {
        v22 = (uint64_t)v20 * 264 + a4->f0x108_64;
        if (*(uint8_t *)(v22 + 108) == 0) {
            v23 = v20 + 1;
            r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v23 < a4->f0x110_32);
            v20 = v23;
        } else {
            v24 = *(uint64_u *)v22;
            if ((uint32_t)v1 == 0) {
                *(uint64_u *)(v18 + 32) = v19;
                sub_140fc69a0((uint32_t)v1, local_c8, v14, v17, v19);
                return;
            }
            v25 = (void *)local_c8;
            v26 = v19 - v14;
            v27 = shadow_1 - v6;
            v28 = shadow_2 - v14;
            local_98 = v26;
            local_a0 = v28;
            local_c0 = v21;
            v29 = v25 + 8;
            v30 = v14;
            r12 = (r12 & 0xffffffffffffff00) | 0;
            do {
                v31 = v29 - 8;
                *(uint64_u *)v31 = 0;
                *(uint32_u *)v29 = 0;
                *(uint32_u *)v30 = 0x3dcccccd;
                v32 = v30 + (v17 - v14);
                *(uint32_u *)v32 = 0x3dcccccd;
                *(uint32_u *)(v26 + v30) = 0x3f800000;
                *(uint64_u *)v6 = 0;
                v33 = (void *)a4->f0x108_64;
                v34 = 0;
                for (;;) {
                    v35 = v34;
                    v36 = v35 * 264 + (uint64_t)v33;
                    v37 = *(uint64_u *)v36;
                    if (v37 == v24 && *(uint32_u *)(v36 + 16) == *(uint32_u *)(*(uint64_u *)(v27 + v6) + 108)) {
                        v38 = local_a0;
                        a4 = (struct s_140fac470_3 *)shadow_3;
                        *(uint64_u *)v6 = v36;
                        *(float_u *)v30 = f32_max_x86(*(float_u *)(v36 + 76), 0.1f);
                        *(float_u *)v32 = f32_max_x86(*(float_u *)(v38 + v30), 0.1f);
                        v39 = *(float_u *)(v36 + 64);
                        v40 = (void *)(v36 + 68);
                        v41 = *(float_u *)v40;
                        v42 = (void *)(v36 + 72);
                        v43 = *(float_u *)v42;
                        v44 = v41 * v41 + v39 * v39 + v43 * v43;
                        if (!(v44 > 0.0f)) break;
                        v45 = 1.0f / f32_sqrt(v44);
                        *(float_u *)v31 = v45 * v39;
                        *(float_u *)(v29 - 4) = v45 * *(float_u *)v40;
                        *(float_u *)v29 = v45 * *(float_u *)v42;
                        break;
                    }
                    if ((uint8_t)r12 == 0 && v37 != v24 && v34 > v20) {
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                        v20 = v35;
                    }
                    a4 = (struct s_140fac470_3 *)shadow_3;
                    v46 = v34 + 1;
                    if (v46 >= a4->f0x110_32) break;
                    v34 = v46;
                }
                v26 = local_98;
                v47 = local_c0;
                local_c0 = v47 - 1;
                v29 = v29 + 12;
                v30 = v30 + 4;
                v6 = v6 + 8;
            } while (v47 != 1);
            v17 = local_88;
            v19 = local_90;
            v48 = (void *)local_b8;
            v49 = (void *)local_c8;
            v50 = shadow_0;
            *(uint64_u *)(v18 + 32) = v19;
            sub_140fc69a0(v50, v49, v48, v17, v19);
            v51 = (void *)local_a8;
            v52 = v19;
            v53 = local_b0;
            do {
                v54 = *(ptr_u *)v51;
                if (v54 == NULL) goto continue_b43;
                v55 = (void *)v54->f0xf0_64;
                if (v55 == NULL) goto continue_b43;
                v56 = v54->f0xb0_32;
                if ((v56 & 0xf00) != 768) {
                    v57 = v56;
                } else {
                    v57 = v54->f0xb8_32;
                }
                v58 = *(float_u *)v52;
                v59 = ((uint128_t)as_u32(v58) << 96) | (((uint128_t)as_u32(v58) << 64) | (((uint64_t)as_u32(v58) << 32) | as_u32(v58)));
                v60 = (((uint32_t)v57 + 7) & 0xfffffff8) * v54->f0xb8_8;
                if (v60 == 0) goto continue_b43;
                if (v60 < 16) {
                    v61 = 0;
                } else {
                    v62 = 0;
                    v63 = 8;
                    do {
                        v64 = v55 + (v62 << 2);
                        *(uint128_u *)v64 = v_fmul32x4(*(uint128_u *)v64, v59);
                        v65 = (uint32_t)v62 + 16;
                        v66 = v55 + ((uint64_t)(uint32_t)(v63 - 4) << 2);
                        *(uint128_u *)v66 = v_fmul32x4(*(uint128_u *)v66, v59);
                        v67 = v55 + ((uint64_t)(uint32_t)v63 << 2);
                        *(uint128_u *)v67 = v_fmul32x4(*(uint128_u *)v67, v59);
                        v68 = v55 + ((uint64_t)(uint32_t)(v63 + 4) << 2);
                        *(uint128_u *)v68 = v_fmul32x4(*(uint128_u *)v68, v59);
                        v62 = v65;
                        v63 = (uint32_t)v63 + 16;
                    } while (v65 < (v60 & 0xfffffff0));
                    v61 = v65;
                }
                if ((uint32_t)v61 >= v60) goto continue_b43;
                v69 = (uint32_t)v61;
                v70 = v60 - (uint32_t)v61;
                if (v70 >= 4) {
                    v71 = ((v70 - 4) >> 2) + 1;
                    v72 = v71 << 2;
                    v73 = v61 + v72;
                    v74 = v55 + ((v61 + 2) << 2);
                    do {
                        v75 = v74 - 8;
                        v76 = v74 - 4;
                        v77 = v58 * *(float_u *)v76;
                        *(float_u *)v75 = v58 * *(float_u *)v75;
                        v78 = v58 * *(float_u *)v74;
                        *(float_u *)v76 = v77;
                        v79 = v74 + 4;
                        v80 = v58 * *(float_u *)v79;
                        *(float_u *)v74 = v78;
                        *(float_u *)v79 = v80;
                        v74 = v74 + 16;
                        v71 = v71 - 1;
                    } while (v71 != 0);
                    if (v73 >= v60) goto continue_b43;
                    v61 = v73;
                    v69 = v69 + v72;
                }
                v81 = v55 + (v69 << 2);
                v82 = v60 - (uint32_t)v61;
                do {
                    *(float_u *)v81 = v58 * *(float_u *)v81;
                    v81 = v81 + 4;
                    v82 = v82 - 1;
                } while (v82 != 0);
            continue_b43:
                v51 = v51 + 8;
                v52 = v52 + 4;
                v53 = v53 - 1;
            } while (v53 != 0);
            a4 = (struct s_140fac470_3 *)shadow_3;
            v1 = shadow_0;
            v14 = local_b8;
            v6 = local_a8;
            v21 = local_b0;
        }
    } while ((uint8_t)r12 != 0);
    return;
}
